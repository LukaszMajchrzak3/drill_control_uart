// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from drill_control:msg/DrillStatus.idl
// generated code does not contain a copyright notice
#include "drill_control/msg/detail/drill_status__rosidl_typesupport_fastrtps_cpp.hpp"
#include "drill_control/msg/detail/drill_status__struct.hpp"

#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions
namespace std_msgs
{
namespace msg
{
namespace typesupport_fastrtps_cpp
{
bool cdr_serialize(
  const std_msgs::msg::Header &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  std_msgs::msg::Header &);
size_t get_serialized_size(
  const std_msgs::msg::Header &,
  size_t current_alignment);
size_t
max_serialized_size_Header(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
}  // namespace typesupport_fastrtps_cpp
}  // namespace msg
}  // namespace std_msgs


namespace drill_control
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_drill_control
cdr_serialize(
  const drill_control::msg::DrillStatus & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: header
  std_msgs::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.header,
    cdr);
  // Member: connected
  cdr << (ros_message.connected ? true : false);
  // Member: estop_active
  cdr << (ros_message.estop_active ? true : false);
  // Member: watchdog_enabled
  cdr << (ros_message.watchdog_enabled ? true : false);
  // Member: drill_state
  cdr << ros_message.drill_state;
  // Member: axis1_state
  cdr << ros_message.axis1_state;
  // Member: axis2_state
  cdr << ros_message.axis2_state;
  // Member: axis1_limit_top
  cdr << (ros_message.axis1_limit_top ? true : false);
  // Member: axis1_limit_bottom
  cdr << (ros_message.axis1_limit_bottom ? true : false);
  // Member: axis2_limit_top
  cdr << (ros_message.axis2_limit_top ? true : false);
  // Member: axis2_limit_bottom
  cdr << (ros_message.axis2_limit_bottom ? true : false);
  // Member: last_response
  cdr << ros_message.last_response;
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_drill_control
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  drill_control::msg::DrillStatus & ros_message)
{
  // Member: header
  std_msgs::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.header);

  // Member: connected
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.connected = tmp ? true : false;
  }

  // Member: estop_active
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.estop_active = tmp ? true : false;
  }

  // Member: watchdog_enabled
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.watchdog_enabled = tmp ? true : false;
  }

  // Member: drill_state
  cdr >> ros_message.drill_state;

  // Member: axis1_state
  cdr >> ros_message.axis1_state;

  // Member: axis2_state
  cdr >> ros_message.axis2_state;

  // Member: axis1_limit_top
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.axis1_limit_top = tmp ? true : false;
  }

  // Member: axis1_limit_bottom
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.axis1_limit_bottom = tmp ? true : false;
  }

  // Member: axis2_limit_top
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.axis2_limit_top = tmp ? true : false;
  }

  // Member: axis2_limit_bottom
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.axis2_limit_bottom = tmp ? true : false;
  }

  // Member: last_response
  cdr >> ros_message.last_response;

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_drill_control
get_serialized_size(
  const drill_control::msg::DrillStatus & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: header

  current_alignment +=
    std_msgs::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.header, current_alignment);
  // Member: connected
  {
    size_t item_size = sizeof(ros_message.connected);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: estop_active
  {
    size_t item_size = sizeof(ros_message.estop_active);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: watchdog_enabled
  {
    size_t item_size = sizeof(ros_message.watchdog_enabled);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: drill_state
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.drill_state.size() + 1);
  // Member: axis1_state
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.axis1_state.size() + 1);
  // Member: axis2_state
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.axis2_state.size() + 1);
  // Member: axis1_limit_top
  {
    size_t item_size = sizeof(ros_message.axis1_limit_top);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: axis1_limit_bottom
  {
    size_t item_size = sizeof(ros_message.axis1_limit_bottom);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: axis2_limit_top
  {
    size_t item_size = sizeof(ros_message.axis2_limit_top);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: axis2_limit_bottom
  {
    size_t item_size = sizeof(ros_message.axis2_limit_bottom);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: last_response
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.last_response.size() + 1);

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_drill_control
max_serialized_size_DrillStatus(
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


  // Member: header
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        std_msgs::msg::typesupport_fastrtps_cpp::max_serialized_size_Header(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: connected
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: estop_active
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: watchdog_enabled
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: drill_state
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

  // Member: axis1_state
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

  // Member: axis2_state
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

  // Member: axis1_limit_top
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: axis1_limit_bottom
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: axis2_limit_top
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: axis2_limit_bottom
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: last_response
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
    using DataType = drill_control::msg::DrillStatus;
    is_plain =
      (
      offsetof(DataType, last_response) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static bool _DrillStatus__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const drill_control::msg::DrillStatus *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _DrillStatus__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<drill_control::msg::DrillStatus *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _DrillStatus__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const drill_control::msg::DrillStatus *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _DrillStatus__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_DrillStatus(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _DrillStatus__callbacks = {
  "drill_control::msg",
  "DrillStatus",
  _DrillStatus__cdr_serialize,
  _DrillStatus__cdr_deserialize,
  _DrillStatus__get_serialized_size,
  _DrillStatus__max_serialized_size
};

static rosidl_message_type_support_t _DrillStatus__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_DrillStatus__callbacks,
  get_message_typesupport_handle_function,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace drill_control

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_drill_control
const rosidl_message_type_support_t *
get_message_type_support_handle<drill_control::msg::DrillStatus>()
{
  return &drill_control::msg::typesupport_fastrtps_cpp::_DrillStatus__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, drill_control, msg, DrillStatus)() {
  return &drill_control::msg::typesupport_fastrtps_cpp::_DrillStatus__handle;
}

#ifdef __cplusplus
}
#endif
