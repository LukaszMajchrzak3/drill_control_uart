// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from drill_control:action/DrillCycle.idl
// generated code does not contain a copyright notice

#ifndef DRILL_CONTROL__ACTION__DETAIL__DRILL_CYCLE__BUILDER_HPP_
#define DRILL_CONTROL__ACTION__DETAIL__DRILL_CYCLE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "drill_control/action/detail/drill_cycle__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace drill_control
{

namespace action
{

namespace builder
{

class Init_DrillCycle_Goal_use_axis2
{
public:
  explicit Init_DrillCycle_Goal_use_axis2(::drill_control::action::DrillCycle_Goal & msg)
  : msg_(msg)
  {}
  ::drill_control::action::DrillCycle_Goal use_axis2(::drill_control::action::DrillCycle_Goal::_use_axis2_type arg)
  {
    msg_.use_axis2 = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drill_control::action::DrillCycle_Goal msg_;
};

class Init_DrillCycle_Goal_retract_duration_sec
{
public:
  explicit Init_DrillCycle_Goal_retract_duration_sec(::drill_control::action::DrillCycle_Goal & msg)
  : msg_(msg)
  {}
  Init_DrillCycle_Goal_use_axis2 retract_duration_sec(::drill_control::action::DrillCycle_Goal::_retract_duration_sec_type arg)
  {
    msg_.retract_duration_sec = std::move(arg);
    return Init_DrillCycle_Goal_use_axis2(msg_);
  }

private:
  ::drill_control::action::DrillCycle_Goal msg_;
};

class Init_DrillCycle_Goal_feed_duration_sec
{
public:
  Init_DrillCycle_Goal_feed_duration_sec()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DrillCycle_Goal_retract_duration_sec feed_duration_sec(::drill_control::action::DrillCycle_Goal::_feed_duration_sec_type arg)
  {
    msg_.feed_duration_sec = std::move(arg);
    return Init_DrillCycle_Goal_retract_duration_sec(msg_);
  }

private:
  ::drill_control::action::DrillCycle_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::drill_control::action::DrillCycle_Goal>()
{
  return drill_control::action::builder::Init_DrillCycle_Goal_feed_duration_sec();
}

}  // namespace drill_control


namespace drill_control
{

namespace action
{

namespace builder
{

class Init_DrillCycle_Result_message
{
public:
  explicit Init_DrillCycle_Result_message(::drill_control::action::DrillCycle_Result & msg)
  : msg_(msg)
  {}
  ::drill_control::action::DrillCycle_Result message(::drill_control::action::DrillCycle_Result::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drill_control::action::DrillCycle_Result msg_;
};

class Init_DrillCycle_Result_success
{
public:
  Init_DrillCycle_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DrillCycle_Result_message success(::drill_control::action::DrillCycle_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_DrillCycle_Result_message(msg_);
  }

private:
  ::drill_control::action::DrillCycle_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::drill_control::action::DrillCycle_Result>()
{
  return drill_control::action::builder::Init_DrillCycle_Result_success();
}

}  // namespace drill_control


namespace drill_control
{

namespace action
{

namespace builder
{

class Init_DrillCycle_Feedback_elapsed_sec
{
public:
  explicit Init_DrillCycle_Feedback_elapsed_sec(::drill_control::action::DrillCycle_Feedback & msg)
  : msg_(msg)
  {}
  ::drill_control::action::DrillCycle_Feedback elapsed_sec(::drill_control::action::DrillCycle_Feedback::_elapsed_sec_type arg)
  {
    msg_.elapsed_sec = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drill_control::action::DrillCycle_Feedback msg_;
};

class Init_DrillCycle_Feedback_current_phase
{
public:
  Init_DrillCycle_Feedback_current_phase()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DrillCycle_Feedback_elapsed_sec current_phase(::drill_control::action::DrillCycle_Feedback::_current_phase_type arg)
  {
    msg_.current_phase = std::move(arg);
    return Init_DrillCycle_Feedback_elapsed_sec(msg_);
  }

private:
  ::drill_control::action::DrillCycle_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::drill_control::action::DrillCycle_Feedback>()
{
  return drill_control::action::builder::Init_DrillCycle_Feedback_current_phase();
}

}  // namespace drill_control


namespace drill_control
{

namespace action
{

namespace builder
{

class Init_DrillCycle_SendGoal_Request_goal
{
public:
  explicit Init_DrillCycle_SendGoal_Request_goal(::drill_control::action::DrillCycle_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::drill_control::action::DrillCycle_SendGoal_Request goal(::drill_control::action::DrillCycle_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drill_control::action::DrillCycle_SendGoal_Request msg_;
};

class Init_DrillCycle_SendGoal_Request_goal_id
{
public:
  Init_DrillCycle_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DrillCycle_SendGoal_Request_goal goal_id(::drill_control::action::DrillCycle_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_DrillCycle_SendGoal_Request_goal(msg_);
  }

private:
  ::drill_control::action::DrillCycle_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::drill_control::action::DrillCycle_SendGoal_Request>()
{
  return drill_control::action::builder::Init_DrillCycle_SendGoal_Request_goal_id();
}

}  // namespace drill_control


namespace drill_control
{

namespace action
{

namespace builder
{

class Init_DrillCycle_SendGoal_Response_stamp
{
public:
  explicit Init_DrillCycle_SendGoal_Response_stamp(::drill_control::action::DrillCycle_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::drill_control::action::DrillCycle_SendGoal_Response stamp(::drill_control::action::DrillCycle_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drill_control::action::DrillCycle_SendGoal_Response msg_;
};

class Init_DrillCycle_SendGoal_Response_accepted
{
public:
  Init_DrillCycle_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DrillCycle_SendGoal_Response_stamp accepted(::drill_control::action::DrillCycle_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_DrillCycle_SendGoal_Response_stamp(msg_);
  }

private:
  ::drill_control::action::DrillCycle_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::drill_control::action::DrillCycle_SendGoal_Response>()
{
  return drill_control::action::builder::Init_DrillCycle_SendGoal_Response_accepted();
}

}  // namespace drill_control


namespace drill_control
{

namespace action
{

namespace builder
{

class Init_DrillCycle_GetResult_Request_goal_id
{
public:
  Init_DrillCycle_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::drill_control::action::DrillCycle_GetResult_Request goal_id(::drill_control::action::DrillCycle_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drill_control::action::DrillCycle_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::drill_control::action::DrillCycle_GetResult_Request>()
{
  return drill_control::action::builder::Init_DrillCycle_GetResult_Request_goal_id();
}

}  // namespace drill_control


namespace drill_control
{

namespace action
{

namespace builder
{

class Init_DrillCycle_GetResult_Response_result
{
public:
  explicit Init_DrillCycle_GetResult_Response_result(::drill_control::action::DrillCycle_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::drill_control::action::DrillCycle_GetResult_Response result(::drill_control::action::DrillCycle_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drill_control::action::DrillCycle_GetResult_Response msg_;
};

class Init_DrillCycle_GetResult_Response_status
{
public:
  Init_DrillCycle_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DrillCycle_GetResult_Response_result status(::drill_control::action::DrillCycle_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_DrillCycle_GetResult_Response_result(msg_);
  }

private:
  ::drill_control::action::DrillCycle_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::drill_control::action::DrillCycle_GetResult_Response>()
{
  return drill_control::action::builder::Init_DrillCycle_GetResult_Response_status();
}

}  // namespace drill_control


namespace drill_control
{

namespace action
{

namespace builder
{

class Init_DrillCycle_FeedbackMessage_feedback
{
public:
  explicit Init_DrillCycle_FeedbackMessage_feedback(::drill_control::action::DrillCycle_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::drill_control::action::DrillCycle_FeedbackMessage feedback(::drill_control::action::DrillCycle_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drill_control::action::DrillCycle_FeedbackMessage msg_;
};

class Init_DrillCycle_FeedbackMessage_goal_id
{
public:
  Init_DrillCycle_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DrillCycle_FeedbackMessage_feedback goal_id(::drill_control::action::DrillCycle_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_DrillCycle_FeedbackMessage_feedback(msg_);
  }

private:
  ::drill_control::action::DrillCycle_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::drill_control::action::DrillCycle_FeedbackMessage>()
{
  return drill_control::action::builder::Init_DrillCycle_FeedbackMessage_goal_id();
}

}  // namespace drill_control

#endif  // DRILL_CONTROL__ACTION__DETAIL__DRILL_CYCLE__BUILDER_HPP_
