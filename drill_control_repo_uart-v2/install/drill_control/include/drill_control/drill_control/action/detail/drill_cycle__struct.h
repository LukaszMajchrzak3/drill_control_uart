// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from drill_control:action/DrillCycle.idl
// generated code does not contain a copyright notice

#ifndef DRILL_CONTROL__ACTION__DETAIL__DRILL_CYCLE__STRUCT_H_
#define DRILL_CONTROL__ACTION__DETAIL__DRILL_CYCLE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in action/DrillCycle in the package drill_control.
typedef struct drill_control__action__DrillCycle_Goal
{
  float feed_duration_sec;
  float retract_duration_sec;
  bool use_axis2;
} drill_control__action__DrillCycle_Goal;

// Struct for a sequence of drill_control__action__DrillCycle_Goal.
typedef struct drill_control__action__DrillCycle_Goal__Sequence
{
  drill_control__action__DrillCycle_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drill_control__action__DrillCycle_Goal__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/DrillCycle in the package drill_control.
typedef struct drill_control__action__DrillCycle_Result
{
  bool success;
  rosidl_runtime_c__String message;
} drill_control__action__DrillCycle_Result;

// Struct for a sequence of drill_control__action__DrillCycle_Result.
typedef struct drill_control__action__DrillCycle_Result__Sequence
{
  drill_control__action__DrillCycle_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drill_control__action__DrillCycle_Result__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'current_phase'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/DrillCycle in the package drill_control.
typedef struct drill_control__action__DrillCycle_Feedback
{
  rosidl_runtime_c__String current_phase;
  float elapsed_sec;
} drill_control__action__DrillCycle_Feedback;

// Struct for a sequence of drill_control__action__DrillCycle_Feedback.
typedef struct drill_control__action__DrillCycle_Feedback__Sequence
{
  drill_control__action__DrillCycle_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drill_control__action__DrillCycle_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "drill_control/action/detail/drill_cycle__struct.h"

/// Struct defined in action/DrillCycle in the package drill_control.
typedef struct drill_control__action__DrillCycle_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  drill_control__action__DrillCycle_Goal goal;
} drill_control__action__DrillCycle_SendGoal_Request;

// Struct for a sequence of drill_control__action__DrillCycle_SendGoal_Request.
typedef struct drill_control__action__DrillCycle_SendGoal_Request__Sequence
{
  drill_control__action__DrillCycle_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drill_control__action__DrillCycle_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/DrillCycle in the package drill_control.
typedef struct drill_control__action__DrillCycle_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} drill_control__action__DrillCycle_SendGoal_Response;

// Struct for a sequence of drill_control__action__DrillCycle_SendGoal_Response.
typedef struct drill_control__action__DrillCycle_SendGoal_Response__Sequence
{
  drill_control__action__DrillCycle_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drill_control__action__DrillCycle_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/DrillCycle in the package drill_control.
typedef struct drill_control__action__DrillCycle_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} drill_control__action__DrillCycle_GetResult_Request;

// Struct for a sequence of drill_control__action__DrillCycle_GetResult_Request.
typedef struct drill_control__action__DrillCycle_GetResult_Request__Sequence
{
  drill_control__action__DrillCycle_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drill_control__action__DrillCycle_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "drill_control/action/detail/drill_cycle__struct.h"

/// Struct defined in action/DrillCycle in the package drill_control.
typedef struct drill_control__action__DrillCycle_GetResult_Response
{
  int8_t status;
  drill_control__action__DrillCycle_Result result;
} drill_control__action__DrillCycle_GetResult_Response;

// Struct for a sequence of drill_control__action__DrillCycle_GetResult_Response.
typedef struct drill_control__action__DrillCycle_GetResult_Response__Sequence
{
  drill_control__action__DrillCycle_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drill_control__action__DrillCycle_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "drill_control/action/detail/drill_cycle__struct.h"

/// Struct defined in action/DrillCycle in the package drill_control.
typedef struct drill_control__action__DrillCycle_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  drill_control__action__DrillCycle_Feedback feedback;
} drill_control__action__DrillCycle_FeedbackMessage;

// Struct for a sequence of drill_control__action__DrillCycle_FeedbackMessage.
typedef struct drill_control__action__DrillCycle_FeedbackMessage__Sequence
{
  drill_control__action__DrillCycle_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drill_control__action__DrillCycle_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DRILL_CONTROL__ACTION__DETAIL__DRILL_CYCLE__STRUCT_H_
