// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from drill_control:srv/SendRawCommand.idl
// generated code does not contain a copyright notice

#ifndef DRILL_CONTROL__SRV__DETAIL__SEND_RAW_COMMAND__TRAITS_HPP_
#define DRILL_CONTROL__SRV__DETAIL__SEND_RAW_COMMAND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "drill_control/srv/detail/send_raw_command__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace drill_control
{

namespace srv
{

inline void to_flow_style_yaml(
  const SendRawCommand_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: command
  {
    out << "command: ";
    rosidl_generator_traits::value_to_yaml(msg.command, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SendRawCommand_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: command
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "command: ";
    rosidl_generator_traits::value_to_yaml(msg.command, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SendRawCommand_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace drill_control

namespace rosidl_generator_traits
{

[[deprecated("use drill_control::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const drill_control::srv::SendRawCommand_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  drill_control::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use drill_control::srv::to_yaml() instead")]]
inline std::string to_yaml(const drill_control::srv::SendRawCommand_Request & msg)
{
  return drill_control::srv::to_yaml(msg);
}

template<>
inline const char * data_type<drill_control::srv::SendRawCommand_Request>()
{
  return "drill_control::srv::SendRawCommand_Request";
}

template<>
inline const char * name<drill_control::srv::SendRawCommand_Request>()
{
  return "drill_control/srv/SendRawCommand_Request";
}

template<>
struct has_fixed_size<drill_control::srv::SendRawCommand_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<drill_control::srv::SendRawCommand_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<drill_control::srv::SendRawCommand_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace drill_control
{

namespace srv
{

inline void to_flow_style_yaml(
  const SendRawCommand_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: response
  {
    out << "response: ";
    rosidl_generator_traits::value_to_yaml(msg.response, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SendRawCommand_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "response: ";
    rosidl_generator_traits::value_to_yaml(msg.response, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SendRawCommand_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace drill_control

namespace rosidl_generator_traits
{

[[deprecated("use drill_control::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const drill_control::srv::SendRawCommand_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  drill_control::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use drill_control::srv::to_yaml() instead")]]
inline std::string to_yaml(const drill_control::srv::SendRawCommand_Response & msg)
{
  return drill_control::srv::to_yaml(msg);
}

template<>
inline const char * data_type<drill_control::srv::SendRawCommand_Response>()
{
  return "drill_control::srv::SendRawCommand_Response";
}

template<>
inline const char * name<drill_control::srv::SendRawCommand_Response>()
{
  return "drill_control/srv/SendRawCommand_Response";
}

template<>
struct has_fixed_size<drill_control::srv::SendRawCommand_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<drill_control::srv::SendRawCommand_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<drill_control::srv::SendRawCommand_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<drill_control::srv::SendRawCommand>()
{
  return "drill_control::srv::SendRawCommand";
}

template<>
inline const char * name<drill_control::srv::SendRawCommand>()
{
  return "drill_control/srv/SendRawCommand";
}

template<>
struct has_fixed_size<drill_control::srv::SendRawCommand>
  : std::integral_constant<
    bool,
    has_fixed_size<drill_control::srv::SendRawCommand_Request>::value &&
    has_fixed_size<drill_control::srv::SendRawCommand_Response>::value
  >
{
};

template<>
struct has_bounded_size<drill_control::srv::SendRawCommand>
  : std::integral_constant<
    bool,
    has_bounded_size<drill_control::srv::SendRawCommand_Request>::value &&
    has_bounded_size<drill_control::srv::SendRawCommand_Response>::value
  >
{
};

template<>
struct is_service<drill_control::srv::SendRawCommand>
  : std::true_type
{
};

template<>
struct is_service_request<drill_control::srv::SendRawCommand_Request>
  : std::true_type
{
};

template<>
struct is_service_response<drill_control::srv::SendRawCommand_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // DRILL_CONTROL__SRV__DETAIL__SEND_RAW_COMMAND__TRAITS_HPP_
