// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from drill_control:msg/DrillStatus.idl
// generated code does not contain a copyright notice

#ifndef DRILL_CONTROL__MSG__DETAIL__DRILL_STATUS__BUILDER_HPP_
#define DRILL_CONTROL__MSG__DETAIL__DRILL_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "drill_control/msg/detail/drill_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace drill_control
{

namespace msg
{

namespace builder
{

class Init_DrillStatus_last_response
{
public:
  explicit Init_DrillStatus_last_response(::drill_control::msg::DrillStatus & msg)
  : msg_(msg)
  {}
  ::drill_control::msg::DrillStatus last_response(::drill_control::msg::DrillStatus::_last_response_type arg)
  {
    msg_.last_response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drill_control::msg::DrillStatus msg_;
};

class Init_DrillStatus_axis2_limit_bottom
{
public:
  explicit Init_DrillStatus_axis2_limit_bottom(::drill_control::msg::DrillStatus & msg)
  : msg_(msg)
  {}
  Init_DrillStatus_last_response axis2_limit_bottom(::drill_control::msg::DrillStatus::_axis2_limit_bottom_type arg)
  {
    msg_.axis2_limit_bottom = std::move(arg);
    return Init_DrillStatus_last_response(msg_);
  }

private:
  ::drill_control::msg::DrillStatus msg_;
};

class Init_DrillStatus_axis2_limit_top
{
public:
  explicit Init_DrillStatus_axis2_limit_top(::drill_control::msg::DrillStatus & msg)
  : msg_(msg)
  {}
  Init_DrillStatus_axis2_limit_bottom axis2_limit_top(::drill_control::msg::DrillStatus::_axis2_limit_top_type arg)
  {
    msg_.axis2_limit_top = std::move(arg);
    return Init_DrillStatus_axis2_limit_bottom(msg_);
  }

private:
  ::drill_control::msg::DrillStatus msg_;
};

class Init_DrillStatus_axis1_limit_bottom
{
public:
  explicit Init_DrillStatus_axis1_limit_bottom(::drill_control::msg::DrillStatus & msg)
  : msg_(msg)
  {}
  Init_DrillStatus_axis2_limit_top axis1_limit_bottom(::drill_control::msg::DrillStatus::_axis1_limit_bottom_type arg)
  {
    msg_.axis1_limit_bottom = std::move(arg);
    return Init_DrillStatus_axis2_limit_top(msg_);
  }

private:
  ::drill_control::msg::DrillStatus msg_;
};

class Init_DrillStatus_axis1_limit_top
{
public:
  explicit Init_DrillStatus_axis1_limit_top(::drill_control::msg::DrillStatus & msg)
  : msg_(msg)
  {}
  Init_DrillStatus_axis1_limit_bottom axis1_limit_top(::drill_control::msg::DrillStatus::_axis1_limit_top_type arg)
  {
    msg_.axis1_limit_top = std::move(arg);
    return Init_DrillStatus_axis1_limit_bottom(msg_);
  }

private:
  ::drill_control::msg::DrillStatus msg_;
};

class Init_DrillStatus_axis2_state
{
public:
  explicit Init_DrillStatus_axis2_state(::drill_control::msg::DrillStatus & msg)
  : msg_(msg)
  {}
  Init_DrillStatus_axis1_limit_top axis2_state(::drill_control::msg::DrillStatus::_axis2_state_type arg)
  {
    msg_.axis2_state = std::move(arg);
    return Init_DrillStatus_axis1_limit_top(msg_);
  }

private:
  ::drill_control::msg::DrillStatus msg_;
};

class Init_DrillStatus_axis1_state
{
public:
  explicit Init_DrillStatus_axis1_state(::drill_control::msg::DrillStatus & msg)
  : msg_(msg)
  {}
  Init_DrillStatus_axis2_state axis1_state(::drill_control::msg::DrillStatus::_axis1_state_type arg)
  {
    msg_.axis1_state = std::move(arg);
    return Init_DrillStatus_axis2_state(msg_);
  }

private:
  ::drill_control::msg::DrillStatus msg_;
};

class Init_DrillStatus_drill_state
{
public:
  explicit Init_DrillStatus_drill_state(::drill_control::msg::DrillStatus & msg)
  : msg_(msg)
  {}
  Init_DrillStatus_axis1_state drill_state(::drill_control::msg::DrillStatus::_drill_state_type arg)
  {
    msg_.drill_state = std::move(arg);
    return Init_DrillStatus_axis1_state(msg_);
  }

private:
  ::drill_control::msg::DrillStatus msg_;
};

class Init_DrillStatus_watchdog_enabled
{
public:
  explicit Init_DrillStatus_watchdog_enabled(::drill_control::msg::DrillStatus & msg)
  : msg_(msg)
  {}
  Init_DrillStatus_drill_state watchdog_enabled(::drill_control::msg::DrillStatus::_watchdog_enabled_type arg)
  {
    msg_.watchdog_enabled = std::move(arg);
    return Init_DrillStatus_drill_state(msg_);
  }

private:
  ::drill_control::msg::DrillStatus msg_;
};

class Init_DrillStatus_estop_active
{
public:
  explicit Init_DrillStatus_estop_active(::drill_control::msg::DrillStatus & msg)
  : msg_(msg)
  {}
  Init_DrillStatus_watchdog_enabled estop_active(::drill_control::msg::DrillStatus::_estop_active_type arg)
  {
    msg_.estop_active = std::move(arg);
    return Init_DrillStatus_watchdog_enabled(msg_);
  }

private:
  ::drill_control::msg::DrillStatus msg_;
};

class Init_DrillStatus_connected
{
public:
  explicit Init_DrillStatus_connected(::drill_control::msg::DrillStatus & msg)
  : msg_(msg)
  {}
  Init_DrillStatus_estop_active connected(::drill_control::msg::DrillStatus::_connected_type arg)
  {
    msg_.connected = std::move(arg);
    return Init_DrillStatus_estop_active(msg_);
  }

private:
  ::drill_control::msg::DrillStatus msg_;
};

class Init_DrillStatus_header
{
public:
  Init_DrillStatus_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DrillStatus_connected header(::drill_control::msg::DrillStatus::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_DrillStatus_connected(msg_);
  }

private:
  ::drill_control::msg::DrillStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::drill_control::msg::DrillStatus>()
{
  return drill_control::msg::builder::Init_DrillStatus_header();
}

}  // namespace drill_control

#endif  // DRILL_CONTROL__MSG__DETAIL__DRILL_STATUS__BUILDER_HPP_
