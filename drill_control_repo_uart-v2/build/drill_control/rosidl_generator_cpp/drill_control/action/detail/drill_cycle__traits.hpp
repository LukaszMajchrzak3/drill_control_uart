// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from drill_control:action/DrillCycle.idl
// generated code does not contain a copyright notice

#ifndef DRILL_CONTROL__ACTION__DETAIL__DRILL_CYCLE__TRAITS_HPP_
#define DRILL_CONTROL__ACTION__DETAIL__DRILL_CYCLE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "drill_control/action/detail/drill_cycle__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace drill_control
{

namespace action
{

inline void to_flow_style_yaml(
  const DrillCycle_Goal & msg,
  std::ostream & out)
{
  out << "{";
  // member: feed_duration_sec
  {
    out << "feed_duration_sec: ";
    rosidl_generator_traits::value_to_yaml(msg.feed_duration_sec, out);
    out << ", ";
  }

  // member: retract_duration_sec
  {
    out << "retract_duration_sec: ";
    rosidl_generator_traits::value_to_yaml(msg.retract_duration_sec, out);
    out << ", ";
  }

  // member: use_axis2
  {
    out << "use_axis2: ";
    rosidl_generator_traits::value_to_yaml(msg.use_axis2, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const DrillCycle_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: feed_duration_sec
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "feed_duration_sec: ";
    rosidl_generator_traits::value_to_yaml(msg.feed_duration_sec, out);
    out << "\n";
  }

  // member: retract_duration_sec
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "retract_duration_sec: ";
    rosidl_generator_traits::value_to_yaml(msg.retract_duration_sec, out);
    out << "\n";
  }

  // member: use_axis2
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "use_axis2: ";
    rosidl_generator_traits::value_to_yaml(msg.use_axis2, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const DrillCycle_Goal & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace drill_control

namespace rosidl_generator_traits
{

[[deprecated("use drill_control::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const drill_control::action::DrillCycle_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  drill_control::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use drill_control::action::to_yaml() instead")]]
inline std::string to_yaml(const drill_control::action::DrillCycle_Goal & msg)
{
  return drill_control::action::to_yaml(msg);
}

template<>
inline const char * data_type<drill_control::action::DrillCycle_Goal>()
{
  return "drill_control::action::DrillCycle_Goal";
}

template<>
inline const char * name<drill_control::action::DrillCycle_Goal>()
{
  return "drill_control/action/DrillCycle_Goal";
}

template<>
struct has_fixed_size<drill_control::action::DrillCycle_Goal>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<drill_control::action::DrillCycle_Goal>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<drill_control::action::DrillCycle_Goal>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace drill_control
{

namespace action
{

inline void to_flow_style_yaml(
  const DrillCycle_Result & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const DrillCycle_Result & msg,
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

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const DrillCycle_Result & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace drill_control

namespace rosidl_generator_traits
{

[[deprecated("use drill_control::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const drill_control::action::DrillCycle_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  drill_control::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use drill_control::action::to_yaml() instead")]]
inline std::string to_yaml(const drill_control::action::DrillCycle_Result & msg)
{
  return drill_control::action::to_yaml(msg);
}

template<>
inline const char * data_type<drill_control::action::DrillCycle_Result>()
{
  return "drill_control::action::DrillCycle_Result";
}

template<>
inline const char * name<drill_control::action::DrillCycle_Result>()
{
  return "drill_control/action/DrillCycle_Result";
}

template<>
struct has_fixed_size<drill_control::action::DrillCycle_Result>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<drill_control::action::DrillCycle_Result>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<drill_control::action::DrillCycle_Result>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace drill_control
{

namespace action
{

inline void to_flow_style_yaml(
  const DrillCycle_Feedback & msg,
  std::ostream & out)
{
  out << "{";
  // member: current_phase
  {
    out << "current_phase: ";
    rosidl_generator_traits::value_to_yaml(msg.current_phase, out);
    out << ", ";
  }

  // member: elapsed_sec
  {
    out << "elapsed_sec: ";
    rosidl_generator_traits::value_to_yaml(msg.elapsed_sec, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const DrillCycle_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: current_phase
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_phase: ";
    rosidl_generator_traits::value_to_yaml(msg.current_phase, out);
    out << "\n";
  }

  // member: elapsed_sec
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "elapsed_sec: ";
    rosidl_generator_traits::value_to_yaml(msg.elapsed_sec, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const DrillCycle_Feedback & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace drill_control

namespace rosidl_generator_traits
{

[[deprecated("use drill_control::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const drill_control::action::DrillCycle_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  drill_control::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use drill_control::action::to_yaml() instead")]]
inline std::string to_yaml(const drill_control::action::DrillCycle_Feedback & msg)
{
  return drill_control::action::to_yaml(msg);
}

template<>
inline const char * data_type<drill_control::action::DrillCycle_Feedback>()
{
  return "drill_control::action::DrillCycle_Feedback";
}

template<>
inline const char * name<drill_control::action::DrillCycle_Feedback>()
{
  return "drill_control/action/DrillCycle_Feedback";
}

template<>
struct has_fixed_size<drill_control::action::DrillCycle_Feedback>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<drill_control::action::DrillCycle_Feedback>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<drill_control::action::DrillCycle_Feedback>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'goal'
#include "drill_control/action/detail/drill_cycle__traits.hpp"

namespace drill_control
{

namespace action
{

inline void to_flow_style_yaml(
  const DrillCycle_SendGoal_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: goal
  {
    out << "goal: ";
    to_flow_style_yaml(msg.goal, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const DrillCycle_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: goal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal:\n";
    to_block_style_yaml(msg.goal, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const DrillCycle_SendGoal_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace drill_control

namespace rosidl_generator_traits
{

[[deprecated("use drill_control::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const drill_control::action::DrillCycle_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  drill_control::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use drill_control::action::to_yaml() instead")]]
inline std::string to_yaml(const drill_control::action::DrillCycle_SendGoal_Request & msg)
{
  return drill_control::action::to_yaml(msg);
}

template<>
inline const char * data_type<drill_control::action::DrillCycle_SendGoal_Request>()
{
  return "drill_control::action::DrillCycle_SendGoal_Request";
}

template<>
inline const char * name<drill_control::action::DrillCycle_SendGoal_Request>()
{
  return "drill_control/action/DrillCycle_SendGoal_Request";
}

template<>
struct has_fixed_size<drill_control::action::DrillCycle_SendGoal_Request>
  : std::integral_constant<bool, has_fixed_size<drill_control::action::DrillCycle_Goal>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<drill_control::action::DrillCycle_SendGoal_Request>
  : std::integral_constant<bool, has_bounded_size<drill_control::action::DrillCycle_Goal>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<drill_control::action::DrillCycle_SendGoal_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace drill_control
{

namespace action
{

inline void to_flow_style_yaml(
  const DrillCycle_SendGoal_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: accepted
  {
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << ", ";
  }

  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const DrillCycle_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: accepted
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << "\n";
  }

  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const DrillCycle_SendGoal_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace drill_control

namespace rosidl_generator_traits
{

[[deprecated("use drill_control::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const drill_control::action::DrillCycle_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  drill_control::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use drill_control::action::to_yaml() instead")]]
inline std::string to_yaml(const drill_control::action::DrillCycle_SendGoal_Response & msg)
{
  return drill_control::action::to_yaml(msg);
}

template<>
inline const char * data_type<drill_control::action::DrillCycle_SendGoal_Response>()
{
  return "drill_control::action::DrillCycle_SendGoal_Response";
}

template<>
inline const char * name<drill_control::action::DrillCycle_SendGoal_Response>()
{
  return "drill_control/action/DrillCycle_SendGoal_Response";
}

template<>
struct has_fixed_size<drill_control::action::DrillCycle_SendGoal_Response>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<drill_control::action::DrillCycle_SendGoal_Response>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<drill_control::action::DrillCycle_SendGoal_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<drill_control::action::DrillCycle_SendGoal>()
{
  return "drill_control::action::DrillCycle_SendGoal";
}

template<>
inline const char * name<drill_control::action::DrillCycle_SendGoal>()
{
  return "drill_control/action/DrillCycle_SendGoal";
}

template<>
struct has_fixed_size<drill_control::action::DrillCycle_SendGoal>
  : std::integral_constant<
    bool,
    has_fixed_size<drill_control::action::DrillCycle_SendGoal_Request>::value &&
    has_fixed_size<drill_control::action::DrillCycle_SendGoal_Response>::value
  >
{
};

template<>
struct has_bounded_size<drill_control::action::DrillCycle_SendGoal>
  : std::integral_constant<
    bool,
    has_bounded_size<drill_control::action::DrillCycle_SendGoal_Request>::value &&
    has_bounded_size<drill_control::action::DrillCycle_SendGoal_Response>::value
  >
{
};

template<>
struct is_service<drill_control::action::DrillCycle_SendGoal>
  : std::true_type
{
};

template<>
struct is_service_request<drill_control::action::DrillCycle_SendGoal_Request>
  : std::true_type
{
};

template<>
struct is_service_response<drill_control::action::DrillCycle_SendGoal_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"

namespace drill_control
{

namespace action
{

inline void to_flow_style_yaml(
  const DrillCycle_GetResult_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const DrillCycle_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const DrillCycle_GetResult_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace drill_control

namespace rosidl_generator_traits
{

[[deprecated("use drill_control::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const drill_control::action::DrillCycle_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  drill_control::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use drill_control::action::to_yaml() instead")]]
inline std::string to_yaml(const drill_control::action::DrillCycle_GetResult_Request & msg)
{
  return drill_control::action::to_yaml(msg);
}

template<>
inline const char * data_type<drill_control::action::DrillCycle_GetResult_Request>()
{
  return "drill_control::action::DrillCycle_GetResult_Request";
}

template<>
inline const char * name<drill_control::action::DrillCycle_GetResult_Request>()
{
  return "drill_control/action/DrillCycle_GetResult_Request";
}

template<>
struct has_fixed_size<drill_control::action::DrillCycle_GetResult_Request>
  : std::integral_constant<bool, has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<drill_control::action::DrillCycle_GetResult_Request>
  : std::integral_constant<bool, has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<drill_control::action::DrillCycle_GetResult_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'result'
// already included above
// #include "drill_control/action/detail/drill_cycle__traits.hpp"

namespace drill_control
{

namespace action
{

inline void to_flow_style_yaml(
  const DrillCycle_GetResult_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << ", ";
  }

  // member: result
  {
    out << "result: ";
    to_flow_style_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const DrillCycle_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << "\n";
  }

  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result:\n";
    to_block_style_yaml(msg.result, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const DrillCycle_GetResult_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace drill_control

namespace rosidl_generator_traits
{

[[deprecated("use drill_control::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const drill_control::action::DrillCycle_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  drill_control::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use drill_control::action::to_yaml() instead")]]
inline std::string to_yaml(const drill_control::action::DrillCycle_GetResult_Response & msg)
{
  return drill_control::action::to_yaml(msg);
}

template<>
inline const char * data_type<drill_control::action::DrillCycle_GetResult_Response>()
{
  return "drill_control::action::DrillCycle_GetResult_Response";
}

template<>
inline const char * name<drill_control::action::DrillCycle_GetResult_Response>()
{
  return "drill_control/action/DrillCycle_GetResult_Response";
}

template<>
struct has_fixed_size<drill_control::action::DrillCycle_GetResult_Response>
  : std::integral_constant<bool, has_fixed_size<drill_control::action::DrillCycle_Result>::value> {};

template<>
struct has_bounded_size<drill_control::action::DrillCycle_GetResult_Response>
  : std::integral_constant<bool, has_bounded_size<drill_control::action::DrillCycle_Result>::value> {};

template<>
struct is_message<drill_control::action::DrillCycle_GetResult_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<drill_control::action::DrillCycle_GetResult>()
{
  return "drill_control::action::DrillCycle_GetResult";
}

template<>
inline const char * name<drill_control::action::DrillCycle_GetResult>()
{
  return "drill_control/action/DrillCycle_GetResult";
}

template<>
struct has_fixed_size<drill_control::action::DrillCycle_GetResult>
  : std::integral_constant<
    bool,
    has_fixed_size<drill_control::action::DrillCycle_GetResult_Request>::value &&
    has_fixed_size<drill_control::action::DrillCycle_GetResult_Response>::value
  >
{
};

template<>
struct has_bounded_size<drill_control::action::DrillCycle_GetResult>
  : std::integral_constant<
    bool,
    has_bounded_size<drill_control::action::DrillCycle_GetResult_Request>::value &&
    has_bounded_size<drill_control::action::DrillCycle_GetResult_Response>::value
  >
{
};

template<>
struct is_service<drill_control::action::DrillCycle_GetResult>
  : std::true_type
{
};

template<>
struct is_service_request<drill_control::action::DrillCycle_GetResult_Request>
  : std::true_type
{
};

template<>
struct is_service_response<drill_control::action::DrillCycle_GetResult_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'feedback'
// already included above
// #include "drill_control/action/detail/drill_cycle__traits.hpp"

namespace drill_control
{

namespace action
{

inline void to_flow_style_yaml(
  const DrillCycle_FeedbackMessage & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: feedback
  {
    out << "feedback: ";
    to_flow_style_yaml(msg.feedback, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const DrillCycle_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: feedback
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "feedback:\n";
    to_block_style_yaml(msg.feedback, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const DrillCycle_FeedbackMessage & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace drill_control

namespace rosidl_generator_traits
{

[[deprecated("use drill_control::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const drill_control::action::DrillCycle_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  drill_control::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use drill_control::action::to_yaml() instead")]]
inline std::string to_yaml(const drill_control::action::DrillCycle_FeedbackMessage & msg)
{
  return drill_control::action::to_yaml(msg);
}

template<>
inline const char * data_type<drill_control::action::DrillCycle_FeedbackMessage>()
{
  return "drill_control::action::DrillCycle_FeedbackMessage";
}

template<>
inline const char * name<drill_control::action::DrillCycle_FeedbackMessage>()
{
  return "drill_control/action/DrillCycle_FeedbackMessage";
}

template<>
struct has_fixed_size<drill_control::action::DrillCycle_FeedbackMessage>
  : std::integral_constant<bool, has_fixed_size<drill_control::action::DrillCycle_Feedback>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<drill_control::action::DrillCycle_FeedbackMessage>
  : std::integral_constant<bool, has_bounded_size<drill_control::action::DrillCycle_Feedback>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<drill_control::action::DrillCycle_FeedbackMessage>
  : std::true_type {};

}  // namespace rosidl_generator_traits


namespace rosidl_generator_traits
{

template<>
struct is_action<drill_control::action::DrillCycle>
  : std::true_type
{
};

template<>
struct is_action_goal<drill_control::action::DrillCycle_Goal>
  : std::true_type
{
};

template<>
struct is_action_result<drill_control::action::DrillCycle_Result>
  : std::true_type
{
};

template<>
struct is_action_feedback<drill_control::action::DrillCycle_Feedback>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits


#endif  // DRILL_CONTROL__ACTION__DETAIL__DRILL_CYCLE__TRAITS_HPP_
