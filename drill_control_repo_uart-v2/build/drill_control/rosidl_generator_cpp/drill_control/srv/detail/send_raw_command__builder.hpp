// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from drill_control:srv/SendRawCommand.idl
// generated code does not contain a copyright notice

#ifndef DRILL_CONTROL__SRV__DETAIL__SEND_RAW_COMMAND__BUILDER_HPP_
#define DRILL_CONTROL__SRV__DETAIL__SEND_RAW_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "drill_control/srv/detail/send_raw_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace drill_control
{

namespace srv
{

namespace builder
{

class Init_SendRawCommand_Request_command
{
public:
  Init_SendRawCommand_Request_command()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::drill_control::srv::SendRawCommand_Request command(::drill_control::srv::SendRawCommand_Request::_command_type arg)
  {
    msg_.command = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drill_control::srv::SendRawCommand_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::drill_control::srv::SendRawCommand_Request>()
{
  return drill_control::srv::builder::Init_SendRawCommand_Request_command();
}

}  // namespace drill_control


namespace drill_control
{

namespace srv
{

namespace builder
{

class Init_SendRawCommand_Response_response
{
public:
  explicit Init_SendRawCommand_Response_response(::drill_control::srv::SendRawCommand_Response & msg)
  : msg_(msg)
  {}
  ::drill_control::srv::SendRawCommand_Response response(::drill_control::srv::SendRawCommand_Response::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drill_control::srv::SendRawCommand_Response msg_;
};

class Init_SendRawCommand_Response_success
{
public:
  Init_SendRawCommand_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SendRawCommand_Response_response success(::drill_control::srv::SendRawCommand_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SendRawCommand_Response_response(msg_);
  }

private:
  ::drill_control::srv::SendRawCommand_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::drill_control::srv::SendRawCommand_Response>()
{
  return drill_control::srv::builder::Init_SendRawCommand_Response_success();
}

}  // namespace drill_control

#endif  // DRILL_CONTROL__SRV__DETAIL__SEND_RAW_COMMAND__BUILDER_HPP_
