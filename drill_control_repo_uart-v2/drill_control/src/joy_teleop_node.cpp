#include <cmath>
#include <memory>
#include <string>
#include <vector>

#include "rclcpp/rclcpp.hpp"
#include "rclcpp_action/rclcpp_action.hpp"
#include "sensor_msgs/msg/joy.hpp"
#include "std_msgs/msg/string.hpp"
#include "std_srvs/srv/trigger.hpp"

#include "drill_control/action/drill_cycle.hpp"

namespace drill_control
{

class JoyTeleopNode : public rclcpp::Node
{
public:
  using DrillCycle = drill_control::action::DrillCycle;

  JoyTeleopNode()
  : Node("joy_teleop_node"),
    prev_deadman_(false),
    prev_estop_(false),
    prev_stop_all_(false),
    prev_bts_start_(false),
    prev_bts_stop_(false),
    prev_bts_fwd_(false),
    prev_bts_rev_(false),
    prev_auto_cycle_(false),
    last_axis1_cmd_("AXIS1 STOP"),
    last_axis2_cmd_("AXIS2 STOP")
  {
    this->declare_parameter<int>("deadman_button", 4);
    this->declare_parameter<int>("estop_button", 1);
    this->declare_parameter<int>("stop_all_button", 2);
    this->declare_parameter<int>("bts_start_button", 7);
    this->declare_parameter<int>("bts_stop_button", 6);
    this->declare_parameter<int>("bts_forward_button", 0);
    this->declare_parameter<int>("bts_reverse_button", 3);
    this->declare_parameter<int>("auto_cycle_button", 5);
    this->declare_parameter<int>("axis1_vertical_axis", 1);
    this->declare_parameter<int>("axis2_vertical_axis", 4);
    this->declare_parameter<double>("axis_deadzone", 0.35);
    this->declare_parameter<double>("default_feed_sec", 3.0);
    this->declare_parameter<double>("default_retract_sec", 3.0);

    deadman_btn_ = this->get_parameter("deadman_button").as_int();
    estop_btn_ = this->get_parameter("estop_button").as_int();
    stop_all_btn_ = this->get_parameter("stop_all_button").as_int();
    bts_start_btn_ = this->get_parameter("bts_start_button").as_int();
    bts_stop_btn_ = this->get_parameter("bts_stop_button").as_int();
    bts_fwd_btn_ = this->get_parameter("bts_forward_button").as_int();
    bts_rev_btn_ = this->get_parameter("bts_reverse_button").as_int();
    auto_cycle_btn_ = this->get_parameter("auto_cycle_button").as_int();
    axis1_idx_ = this->get_parameter("axis1_vertical_axis").as_int();
    axis2_idx_ = this->get_parameter("axis2_vertical_axis").as_int();
    deadzone_ = this->get_parameter("axis_deadzone").as_double();
    default_feed_sec_ = static_cast<float>(this->get_parameter("default_feed_sec").as_double());
    default_retract_sec_ = static_cast<float>(this->get_parameter("default_retract_sec").as_double());

    cmd_pub_ = this->create_publisher<std_msgs::msg::String>("/drill/cmd_ascii", 20);
    cycle_client_ = rclcpp_action::create_client<DrillCycle>(this, "/drill/execute_cycle");

    joy_sub_ = this->create_subscription<sensor_msgs::msg::Joy>(
      "/joy", 10,
      std::bind(&JoyTeleopNode::onJoy, this, std::placeholders::_1));

    RCLCPP_INFO(this->get_logger(), "JoyTeleopNode ready (ICD_DRILL v1.0 ASCII UART mapping).");
  }

private:
  void sendAscii(const std::string & cmd)
  {
    std_msgs::msg::String msg;
    msg.data = cmd;
    cmd_pub_->publish(msg);
  }

  static bool getButton(const sensor_msgs::msg::Joy::SharedPtr & msg, int idx)
  {
    if (idx < 0 || static_cast<size_t>(idx) >= msg->buttons.size()) {
      return false;
    }
    return msg->buttons[idx] != 0;
  }

  static double getAxis(const sensor_msgs::msg::Joy::SharedPtr & msg, int idx)
  {
    if (idx < 0 || static_cast<size_t>(idx) >= msg->axes.size()) {
      return 0.0;
    }
    return static_cast<double>(msg->axes[idx]);
  }

  void triggerAutoCycle()
  {
    if (!cycle_client_->wait_for_action_server(std::chrono::milliseconds(100))) {
      RCLCPP_WARN(this->get_logger(), "DrillCycle action server unavailable.");
      return;
    }
    auto goal = DrillCycle::Goal();
    goal.feed_duration_sec = default_feed_sec_;
    goal.retract_duration_sec = default_retract_sec_;
    goal.use_axis2 = false;
    cycle_client_->async_send_goal(goal);
    RCLCPP_INFO(this->get_logger(), "Triggered automated DrillCycle via gamepad.");
  }

  void onJoy(const sensor_msgs::msg::Joy::SharedPtr msg)
  {
    const bool estop = getButton(msg, estop_btn_);
    const bool stop_all = getButton(msg, stop_all_btn_);
    const bool deadman = getButton(msg, deadman_btn_);

    // ESTOP works unconditionally without deadman
    if (estop && !prev_estop_) {
      sendAscii("ESTOP");
      last_axis1_cmd_ = "AXIS1 STOP";
      last_axis2_cmd_ = "AXIS2 STOP";
    }
    prev_estop_ = estop;

    if (stop_all && !prev_stop_all_) {
      sendAscii("STOP");
      last_axis1_cmd_ = "AXIS1 STOP";
      last_axis2_cmd_ = "AXIS2 STOP";
    }
    prev_stop_all_ = stop_all;

    // Deadman release -> failsafe STOP
    if (!deadman && prev_deadman_) {
      sendAscii("STOP");
      last_axis1_cmd_ = "AXIS1 STOP";
      last_axis2_cmd_ = "AXIS2 STOP";
    }
    prev_deadman_ = deadman;

    if (!deadman) {
      prev_bts_start_ = getButton(msg, bts_start_btn_);
      prev_bts_stop_ = getButton(msg, bts_stop_btn_);
      prev_bts_fwd_ = getButton(msg, bts_fwd_btn_);
      prev_bts_rev_ = getButton(msg, bts_rev_btn_);
      prev_auto_cycle_ = getButton(msg, auto_cycle_btn_);
      return;
    }

    const bool bts_start = getButton(msg, bts_start_btn_);
    const bool bts_stop = getButton(msg, bts_stop_btn_);
    const bool bts_fwd = getButton(msg, bts_fwd_btn_);
    const bool bts_rev = getButton(msg, bts_rev_btn_);
    const bool auto_cycle = getButton(msg, auto_cycle_btn_);

    if (bts_start && !prev_bts_start_) sendAscii("BTS START");
    if (bts_stop && !prev_bts_stop_) sendAscii("BTS STOP");
    if (bts_fwd && !prev_bts_fwd_) sendAscii("BTS FORWARD");
    if (bts_rev && !prev_bts_rev_) sendAscii("BTS REVERSE");
    if (auto_cycle && !prev_auto_cycle_) triggerAutoCycle();

    prev_bts_start_ = bts_start;
    prev_bts_stop_ = bts_stop;
    prev_bts_fwd_ = bts_fwd;
    prev_bts_rev_ = bts_rev;
    prev_auto_cycle_ = auto_cycle;

    // Axis 1 control (edge-triggered state transitions)
    const double a1 = getAxis(msg, axis1_idx_);
    std::string desired_a1 = "AXIS1 STOP";
    if (a1 > deadzone_) desired_a1 = "AXIS1 UP";
    else if (a1 < -deadzone_) desired_a1 = "AXIS1 DOWN";

    if (desired_a1 != last_axis1_cmd_) {
      sendAscii(desired_a1);
      last_axis1_cmd_ = desired_a1;
    }

    // Axis 2 control (edge-triggered state transitions)
    const double a2 = getAxis(msg, axis2_idx_);
    std::string desired_a2 = "AXIS2 STOP";
    if (a2 > deadzone_) desired_a2 = "AXIS2 UP";
    else if (a2 < -deadzone_) desired_a2 = "AXIS2 DOWN";

    if (desired_a2 != last_axis2_cmd_) {
      sendAscii(desired_a2);
      last_axis2_cmd_ = desired_a2;
    }
  }

  int deadman_btn_;
  int estop_btn_;
  int stop_all_btn_;
  int bts_start_btn_;
  int bts_stop_btn_;
  int bts_fwd_btn_;
  int bts_rev_btn_;
  int auto_cycle_btn_;
  int axis1_idx_;
  int axis2_idx_;
  double deadzone_;
  float default_feed_sec_;
  float default_retract_sec_;

  bool prev_deadman_;
  bool prev_estop_;
  bool prev_stop_all_;
  bool prev_bts_start_;
  bool prev_bts_stop_;
  bool prev_bts_fwd_;
  bool prev_bts_rev_;
  bool prev_auto_cycle_;

  std::string last_axis1_cmd_;
  std::string last_axis2_cmd_;

  rclcpp::Publisher<std_msgs::msg::String>::SharedPtr cmd_pub_;
  rclcpp::Subscription<sensor_msgs::msg::Joy>::SharedPtr joy_sub_;
  rclcpp_action::Client<DrillCycle>::SharedPtr cycle_client_;
};

}  // namespace drill_control

int main(int argc, char ** argv)
{
  rclcpp::init(argc, argv);
  auto node = std::make_shared<drill_control::JoyTeleopNode>();
  rclcpp::spin(node);
  rclcpp::shutdown();
  return 0;
}
