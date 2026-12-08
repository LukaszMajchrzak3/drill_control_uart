// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from drill_control:msg/DrillStatus.idl
// generated code does not contain a copyright notice

#ifndef DRILL_CONTROL__MSG__DETAIL__DRILL_STATUS__STRUCT_H_
#define DRILL_CONTROL__MSG__DETAIL__DRILL_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'drill_state'
// Member 'axis1_state'
// Member 'axis2_state'
// Member 'last_response'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/DrillStatus in the package drill_control.
typedef struct drill_control__msg__DrillStatus
{
  std_msgs__msg__Header header;
  bool connected;
  bool estop_active;
  bool watchdog_enabled;
  rosidl_runtime_c__String drill_state;
  rosidl_runtime_c__String axis1_state;
  rosidl_runtime_c__String axis2_state;
  bool axis1_limit_top;
  bool axis1_limit_bottom;
  bool axis2_limit_top;
  bool axis2_limit_bottom;
  rosidl_runtime_c__String last_response;
} drill_control__msg__DrillStatus;

// Struct for a sequence of drill_control__msg__DrillStatus.
typedef struct drill_control__msg__DrillStatus__Sequence
{
  drill_control__msg__DrillStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drill_control__msg__DrillStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DRILL_CONTROL__MSG__DETAIL__DRILL_STATUS__STRUCT_H_
