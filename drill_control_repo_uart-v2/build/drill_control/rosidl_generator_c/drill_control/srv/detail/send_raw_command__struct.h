// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from drill_control:srv/SendRawCommand.idl
// generated code does not contain a copyright notice

#ifndef DRILL_CONTROL__SRV__DETAIL__SEND_RAW_COMMAND__STRUCT_H_
#define DRILL_CONTROL__SRV__DETAIL__SEND_RAW_COMMAND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'command'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SendRawCommand in the package drill_control.
typedef struct drill_control__srv__SendRawCommand_Request
{
  rosidl_runtime_c__String command;
} drill_control__srv__SendRawCommand_Request;

// Struct for a sequence of drill_control__srv__SendRawCommand_Request.
typedef struct drill_control__srv__SendRawCommand_Request__Sequence
{
  drill_control__srv__SendRawCommand_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drill_control__srv__SendRawCommand_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'response'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SendRawCommand in the package drill_control.
typedef struct drill_control__srv__SendRawCommand_Response
{
  bool success;
  rosidl_runtime_c__String response;
} drill_control__srv__SendRawCommand_Response;

// Struct for a sequence of drill_control__srv__SendRawCommand_Response.
typedef struct drill_control__srv__SendRawCommand_Response__Sequence
{
  drill_control__srv__SendRawCommand_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drill_control__srv__SendRawCommand_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DRILL_CONTROL__SRV__DETAIL__SEND_RAW_COMMAND__STRUCT_H_
