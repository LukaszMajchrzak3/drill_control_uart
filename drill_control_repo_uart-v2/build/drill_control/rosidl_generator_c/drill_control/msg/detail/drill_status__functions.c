// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from drill_control:msg/DrillStatus.idl
// generated code does not contain a copyright notice
#include "drill_control/msg/detail/drill_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `drill_state`
// Member `axis1_state`
// Member `axis2_state`
// Member `last_response`
#include "rosidl_runtime_c/string_functions.h"

bool
drill_control__msg__DrillStatus__init(drill_control__msg__DrillStatus * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    drill_control__msg__DrillStatus__fini(msg);
    return false;
  }
  // connected
  // estop_active
  // watchdog_enabled
  // drill_state
  if (!rosidl_runtime_c__String__init(&msg->drill_state)) {
    drill_control__msg__DrillStatus__fini(msg);
    return false;
  }
  // axis1_state
  if (!rosidl_runtime_c__String__init(&msg->axis1_state)) {
    drill_control__msg__DrillStatus__fini(msg);
    return false;
  }
  // axis2_state
  if (!rosidl_runtime_c__String__init(&msg->axis2_state)) {
    drill_control__msg__DrillStatus__fini(msg);
    return false;
  }
  // axis1_limit_top
  // axis1_limit_bottom
  // axis2_limit_top
  // axis2_limit_bottom
  // last_response
  if (!rosidl_runtime_c__String__init(&msg->last_response)) {
    drill_control__msg__DrillStatus__fini(msg);
    return false;
  }
  return true;
}

void
drill_control__msg__DrillStatus__fini(drill_control__msg__DrillStatus * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // connected
  // estop_active
  // watchdog_enabled
  // drill_state
  rosidl_runtime_c__String__fini(&msg->drill_state);
  // axis1_state
  rosidl_runtime_c__String__fini(&msg->axis1_state);
  // axis2_state
  rosidl_runtime_c__String__fini(&msg->axis2_state);
  // axis1_limit_top
  // axis1_limit_bottom
  // axis2_limit_top
  // axis2_limit_bottom
  // last_response
  rosidl_runtime_c__String__fini(&msg->last_response);
}

bool
drill_control__msg__DrillStatus__are_equal(const drill_control__msg__DrillStatus * lhs, const drill_control__msg__DrillStatus * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // connected
  if (lhs->connected != rhs->connected) {
    return false;
  }
  // estop_active
  if (lhs->estop_active != rhs->estop_active) {
    return false;
  }
  // watchdog_enabled
  if (lhs->watchdog_enabled != rhs->watchdog_enabled) {
    return false;
  }
  // drill_state
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->drill_state), &(rhs->drill_state)))
  {
    return false;
  }
  // axis1_state
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->axis1_state), &(rhs->axis1_state)))
  {
    return false;
  }
  // axis2_state
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->axis2_state), &(rhs->axis2_state)))
  {
    return false;
  }
  // axis1_limit_top
  if (lhs->axis1_limit_top != rhs->axis1_limit_top) {
    return false;
  }
  // axis1_limit_bottom
  if (lhs->axis1_limit_bottom != rhs->axis1_limit_bottom) {
    return false;
  }
  // axis2_limit_top
  if (lhs->axis2_limit_top != rhs->axis2_limit_top) {
    return false;
  }
  // axis2_limit_bottom
  if (lhs->axis2_limit_bottom != rhs->axis2_limit_bottom) {
    return false;
  }
  // last_response
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->last_response), &(rhs->last_response)))
  {
    return false;
  }
  return true;
}

bool
drill_control__msg__DrillStatus__copy(
  const drill_control__msg__DrillStatus * input,
  drill_control__msg__DrillStatus * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // connected
  output->connected = input->connected;
  // estop_active
  output->estop_active = input->estop_active;
  // watchdog_enabled
  output->watchdog_enabled = input->watchdog_enabled;
  // drill_state
  if (!rosidl_runtime_c__String__copy(
      &(input->drill_state), &(output->drill_state)))
  {
    return false;
  }
  // axis1_state
  if (!rosidl_runtime_c__String__copy(
      &(input->axis1_state), &(output->axis1_state)))
  {
    return false;
  }
  // axis2_state
  if (!rosidl_runtime_c__String__copy(
      &(input->axis2_state), &(output->axis2_state)))
  {
    return false;
  }
  // axis1_limit_top
  output->axis1_limit_top = input->axis1_limit_top;
  // axis1_limit_bottom
  output->axis1_limit_bottom = input->axis1_limit_bottom;
  // axis2_limit_top
  output->axis2_limit_top = input->axis2_limit_top;
  // axis2_limit_bottom
  output->axis2_limit_bottom = input->axis2_limit_bottom;
  // last_response
  if (!rosidl_runtime_c__String__copy(
      &(input->last_response), &(output->last_response)))
  {
    return false;
  }
  return true;
}

drill_control__msg__DrillStatus *
drill_control__msg__DrillStatus__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__msg__DrillStatus * msg = (drill_control__msg__DrillStatus *)allocator.allocate(sizeof(drill_control__msg__DrillStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(drill_control__msg__DrillStatus));
  bool success = drill_control__msg__DrillStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
drill_control__msg__DrillStatus__destroy(drill_control__msg__DrillStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    drill_control__msg__DrillStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
drill_control__msg__DrillStatus__Sequence__init(drill_control__msg__DrillStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__msg__DrillStatus * data = NULL;

  if (size) {
    data = (drill_control__msg__DrillStatus *)allocator.zero_allocate(size, sizeof(drill_control__msg__DrillStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = drill_control__msg__DrillStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        drill_control__msg__DrillStatus__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
drill_control__msg__DrillStatus__Sequence__fini(drill_control__msg__DrillStatus__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      drill_control__msg__DrillStatus__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

drill_control__msg__DrillStatus__Sequence *
drill_control__msg__DrillStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__msg__DrillStatus__Sequence * array = (drill_control__msg__DrillStatus__Sequence *)allocator.allocate(sizeof(drill_control__msg__DrillStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = drill_control__msg__DrillStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
drill_control__msg__DrillStatus__Sequence__destroy(drill_control__msg__DrillStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    drill_control__msg__DrillStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
drill_control__msg__DrillStatus__Sequence__are_equal(const drill_control__msg__DrillStatus__Sequence * lhs, const drill_control__msg__DrillStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!drill_control__msg__DrillStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
drill_control__msg__DrillStatus__Sequence__copy(
  const drill_control__msg__DrillStatus__Sequence * input,
  drill_control__msg__DrillStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(drill_control__msg__DrillStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    drill_control__msg__DrillStatus * data =
      (drill_control__msg__DrillStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!drill_control__msg__DrillStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          drill_control__msg__DrillStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!drill_control__msg__DrillStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
