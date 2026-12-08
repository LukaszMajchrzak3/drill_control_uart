// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from drill_control:msg/DrillStatus.idl
// generated code does not contain a copyright notice
#include "drill_control/msg/detail/drill_status__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "drill_control/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "drill_control/msg/detail/drill_status__struct.h"
#include "drill_control/msg/detail/drill_status__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "rosidl_runtime_c/string.h"  // axis1_state, axis2_state, drill_state, last_response
#include "rosidl_runtime_c/string_functions.h"  // axis1_state, axis2_state, drill_state, last_response
#include "std_msgs/msg/detail/header__functions.h"  // header

// forward declare type support functions
ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_drill_control
size_t get_serialized_size_std_msgs__msg__Header(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_drill_control
size_t max_serialized_size_std_msgs__msg__Header(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_drill_control
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, std_msgs, msg, Header)();


using _DrillStatus__ros_msg_type = drill_control__msg__DrillStatus;

static bool _DrillStatus__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _DrillStatus__ros_msg_type * ros_message = static_cast<const _DrillStatus__ros_msg_type *>(untyped_ros_message);
  // Field name: header
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, std_msgs, msg, Header
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->header, cdr))
    {
      return false;
    }
  }

  // Field name: connected
  {
    cdr << (ros_message->connected ? true : false);
  }

  // Field name: estop_active
  {
    cdr << (ros_message->estop_active ? true : false);
  }

  // Field name: watchdog_enabled
  {
    cdr << (ros_message->watchdog_enabled ? true : false);
  }

  // Field name: drill_state
  {
    const rosidl_runtime_c__String * str = &ros_message->drill_state;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  // Field name: axis1_state
  {
    const rosidl_runtime_c__String * str = &ros_message->axis1_state;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  // Field name: axis2_state
  {
    const rosidl_runtime_c__String * str = &ros_message->axis2_state;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  // Field name: axis1_limit_top
  {
    cdr << (ros_message->axis1_limit_top ? true : false);
  }

  // Field name: axis1_limit_bottom
  {
    cdr << (ros_message->axis1_limit_bottom ? true : false);
  }

  // Field name: axis2_limit_top
  {
    cdr << (ros_message->axis2_limit_top ? true : false);
  }

  // Field name: axis2_limit_bottom
  {
    cdr << (ros_message->axis2_limit_bottom ? true : false);
  }

  // Field name: last_response
  {
    const rosidl_runtime_c__String * str = &ros_message->last_response;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  return true;
}

static bool _DrillStatus__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _DrillStatus__ros_msg_type * ros_message = static_cast<_DrillStatus__ros_msg_type *>(untyped_ros_message);
  // Field name: header
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, std_msgs, msg, Header
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->header))
    {
      return false;
    }
  }

  // Field name: connected
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->connected = tmp ? true : false;
  }

  // Field name: estop_active
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->estop_active = tmp ? true : false;
  }

  // Field name: watchdog_enabled
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->watchdog_enabled = tmp ? true : false;
  }

  // Field name: drill_state
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->drill_state.data) {
      rosidl_runtime_c__String__init(&ros_message->drill_state);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->drill_state,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'drill_state'\n");
      return false;
    }
  }

  // Field name: axis1_state
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->axis1_state.data) {
      rosidl_runtime_c__String__init(&ros_message->axis1_state);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->axis1_state,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'axis1_state'\n");
      return false;
    }
  }

  // Field name: axis2_state
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->axis2_state.data) {
      rosidl_runtime_c__String__init(&ros_message->axis2_state);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->axis2_state,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'axis2_state'\n");
      return false;
    }
  }

  // Field name: axis1_limit_top
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->axis1_limit_top = tmp ? true : false;
  }

  // Field name: axis1_limit_bottom
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->axis1_limit_bottom = tmp ? true : false;
  }

  // Field name: axis2_limit_top
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->axis2_limit_top = tmp ? true : false;
  }

  // Field name: axis2_limit_bottom
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->axis2_limit_bottom = tmp ? true : false;
  }

  // Field name: last_response
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->last_response.data) {
      rosidl_runtime_c__String__init(&ros_message->last_response);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->last_response,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'last_response'\n");
      return false;
    }
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_drill_control
size_t get_serialized_size_drill_control__msg__DrillStatus(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _DrillStatus__ros_msg_type * ros_message = static_cast<const _DrillStatus__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name header

  current_alignment += get_serialized_size_std_msgs__msg__Header(
    &(ros_message->header), current_alignment);
  // field.name connected
  {
    size_t item_size = sizeof(ros_message->connected);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name estop_active
  {
    size_t item_size = sizeof(ros_message->estop_active);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name watchdog_enabled
  {
    size_t item_size = sizeof(ros_message->watchdog_enabled);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name drill_state
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->drill_state.size + 1);
  // field.name axis1_state
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->axis1_state.size + 1);
  // field.name axis2_state
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->axis2_state.size + 1);
  // field.name axis1_limit_top
  {
    size_t item_size = sizeof(ros_message->axis1_limit_top);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name axis1_limit_bottom
  {
    size_t item_size = sizeof(ros_message->axis1_limit_bottom);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name axis2_limit_top
  {
    size_t item_size = sizeof(ros_message->axis2_limit_top);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name axis2_limit_bottom
  {
    size_t item_size = sizeof(ros_message->axis2_limit_bottom);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name last_response
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->last_response.size + 1);

  return current_alignment - initial_alignment;
}

static uint32_t _DrillStatus__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_drill_control__msg__DrillStatus(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_drill_control
size_t max_serialized_size_drill_control__msg__DrillStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // member: header
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_std_msgs__msg__Header(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: connected
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: estop_active
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: watchdog_enabled
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: drill_state
  {
    size_t array_size = 1;

    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // member: axis1_state
  {
    size_t array_size = 1;

    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // member: axis2_state
  {
    size_t array_size = 1;

    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // member: axis1_limit_top
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: axis1_limit_bottom
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: axis2_limit_top
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: axis2_limit_bottom
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: last_response
  {
    size_t array_size = 1;

    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = drill_control__msg__DrillStatus;
    is_plain =
      (
      offsetof(DataType, last_response) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _DrillStatus__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_drill_control__msg__DrillStatus(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_DrillStatus = {
  "drill_control::msg",
  "DrillStatus",
  _DrillStatus__cdr_serialize,
  _DrillStatus__cdr_deserialize,
  _DrillStatus__get_serialized_size,
  _DrillStatus__max_serialized_size
};

static rosidl_message_type_support_t _DrillStatus__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_DrillStatus,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, drill_control, msg, DrillStatus)() {
  return &_DrillStatus__type_support;
}

#if defined(__cplusplus)
}
#endif
