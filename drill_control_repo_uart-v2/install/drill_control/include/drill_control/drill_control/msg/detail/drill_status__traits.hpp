// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from drill_control:msg/DrillStatus.idl
// generated code does not contain a copyright notice

#ifndef DRILL_CONTROL__MSG__DETAIL__DRILL_STATUS__TRAITS_HPP_
#define DRILL_CONTROL__MSG__DETAIL__DRILL_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "drill_control/msg/detail/drill_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace drill_control
{

namespace msg
{

inline void to_flow_style_yaml(
  const DrillStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: connected
  {
    out << "connected: ";
    rosidl_generator_traits::value_to_yaml(msg.connected, out);
    out << ", ";
  }

  // member: estop_active
  {
    out << "estop_active: ";
    rosidl_generator_traits::value_to_yaml(msg.estop_active, out);
    out << ", ";
  }

  // member: watchdog_enabled
  {
    out << "watchdog_enabled: ";
    rosidl_generator_traits::value_to_yaml(msg.watchdog_enabled, out);
    out << ", ";
  }

  // member: drill_state
  {
    out << "drill_state: ";
    rosidl_generator_traits::value_to_yaml(msg.drill_state, out);
    out << ", ";
  }

  // member: axis1_state
  {
    out << "axis1_state: ";
    rosidl_generator_traits::value_to_yaml(msg.axis1_state, out);
    out << ", ";
  }

  // member: axis2_state
  {
    out << "axis2_state: ";
    rosidl_generator_traits::value_to_yaml(msg.axis2_state, out);
    out << ", ";
  }

  // member: axis1_limit_top
  {
    out << "axis1_limit_top: ";
    rosidl_generator_traits::value_to_yaml(msg.axis1_limit_top, out);
    out << ", ";
  }

  // member: axis1_limit_bottom
  {
    out << "axis1_limit_bottom: ";
    rosidl_generator_traits::value_to_yaml(msg.axis1_limit_bottom, out);
    out << ", ";
  }

  // member: axis2_limit_top
  {
    out << "axis2_limit_top: ";
    rosidl_generator_traits::value_to_yaml(msg.axis2_limit_top, out);
    out << ", ";
  }

  // member: axis2_limit_bottom
  {
    out << "axis2_limit_bottom: ";
    rosidl_generator_traits::value_to_yaml(msg.axis2_limit_bottom, out);
    out << ", ";
  }

  // member: last_response
  {
    out << "last_response: ";
    rosidl_generator_traits::value_to_yaml(msg.last_response, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const DrillStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: connected
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "connected: ";
    rosidl_generator_traits::value_to_yaml(msg.connected, out);
    out << "\n";
  }

  // member: estop_active
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "estop_active: ";
    rosidl_generator_traits::value_to_yaml(msg.estop_active, out);
    out << "\n";
  }

  // member: watchdog_enabled
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "watchdog_enabled: ";
    rosidl_generator_traits::value_to_yaml(msg.watchdog_enabled, out);
    out << "\n";
  }

  // member: drill_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "drill_state: ";
    rosidl_generator_traits::value_to_yaml(msg.drill_state, out);
    out << "\n";
  }

  // member: axis1_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "axis1_state: ";
    rosidl_generator_traits::value_to_yaml(msg.axis1_state, out);
    out << "\n";
  }

  // member: axis2_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "axis2_state: ";
    rosidl_generator_traits::value_to_yaml(msg.axis2_state, out);
    out << "\n";
  }

  // member: axis1_limit_top
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "axis1_limit_top: ";
    rosidl_generator_traits::value_to_yaml(msg.axis1_limit_top, out);
    out << "\n";
  }

  // member: axis1_limit_bottom
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "axis1_limit_bottom: ";
    rosidl_generator_traits::value_to_yaml(msg.axis1_limit_bottom, out);
    out << "\n";
  }

  // member: axis2_limit_top
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "axis2_limit_top: ";
    rosidl_generator_traits::value_to_yaml(msg.axis2_limit_top, out);
    out << "\n";
  }

  // member: axis2_limit_bottom
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "axis2_limit_bottom: ";
    rosidl_generator_traits::value_to_yaml(msg.axis2_limit_bottom, out);
    out << "\n";
  }

  // member: last_response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "last_response: ";
    rosidl_generator_traits::value_to_yaml(msg.last_response, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const DrillStatus & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace drill_control

namespace rosidl_generator_traits
{

[[deprecated("use drill_control::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const drill_control::msg::DrillStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  drill_control::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use drill_control::msg::to_yaml() instead")]]
inline std::string to_yaml(const drill_control::msg::DrillStatus & msg)
{
  return drill_control::msg::to_yaml(msg);
}

template<>
inline const char * data_type<drill_control::msg::DrillStatus>()
{
  return "drill_control::msg::DrillStatus";
}

template<>
inline const char * name<drill_control::msg::DrillStatus>()
{
  return "drill_control/msg/DrillStatus";
}

template<>
struct has_fixed_size<drill_control::msg::DrillStatus>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<drill_control::msg::DrillStatus>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<drill_control::msg::DrillStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // DRILL_CONTROL__MSG__DETAIL__DRILL_STATUS__TRAITS_HPP_
