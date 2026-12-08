// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from drill_control:srv/SendRawCommand.idl
// generated code does not contain a copyright notice
#include "drill_control/srv/detail/send_raw_command__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `command`
#include "rosidl_runtime_c/string_functions.h"

bool
drill_control__srv__SendRawCommand_Request__init(drill_control__srv__SendRawCommand_Request * msg)
{
  if (!msg) {
    return false;
  }
  // command
  if (!rosidl_runtime_c__String__init(&msg->command)) {
    drill_control__srv__SendRawCommand_Request__fini(msg);
    return false;
  }
  return true;
}

void
drill_control__srv__SendRawCommand_Request__fini(drill_control__srv__SendRawCommand_Request * msg)
{
  if (!msg) {
    return;
  }
  // command
  rosidl_runtime_c__String__fini(&msg->command);
}

bool
drill_control__srv__SendRawCommand_Request__are_equal(const drill_control__srv__SendRawCommand_Request * lhs, const drill_control__srv__SendRawCommand_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // command
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->command), &(rhs->command)))
  {
    return false;
  }
  return true;
}

bool
drill_control__srv__SendRawCommand_Request__copy(
  const drill_control__srv__SendRawCommand_Request * input,
  drill_control__srv__SendRawCommand_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // command
  if (!rosidl_runtime_c__String__copy(
      &(input->command), &(output->command)))
  {
    return false;
  }
  return true;
}

drill_control__srv__SendRawCommand_Request *
drill_control__srv__SendRawCommand_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__srv__SendRawCommand_Request * msg = (drill_control__srv__SendRawCommand_Request *)allocator.allocate(sizeof(drill_control__srv__SendRawCommand_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(drill_control__srv__SendRawCommand_Request));
  bool success = drill_control__srv__SendRawCommand_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
drill_control__srv__SendRawCommand_Request__destroy(drill_control__srv__SendRawCommand_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    drill_control__srv__SendRawCommand_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
drill_control__srv__SendRawCommand_Request__Sequence__init(drill_control__srv__SendRawCommand_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__srv__SendRawCommand_Request * data = NULL;

  if (size) {
    data = (drill_control__srv__SendRawCommand_Request *)allocator.zero_allocate(size, sizeof(drill_control__srv__SendRawCommand_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = drill_control__srv__SendRawCommand_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        drill_control__srv__SendRawCommand_Request__fini(&data[i - 1]);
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
drill_control__srv__SendRawCommand_Request__Sequence__fini(drill_control__srv__SendRawCommand_Request__Sequence * array)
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
      drill_control__srv__SendRawCommand_Request__fini(&array->data[i]);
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

drill_control__srv__SendRawCommand_Request__Sequence *
drill_control__srv__SendRawCommand_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__srv__SendRawCommand_Request__Sequence * array = (drill_control__srv__SendRawCommand_Request__Sequence *)allocator.allocate(sizeof(drill_control__srv__SendRawCommand_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = drill_control__srv__SendRawCommand_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
drill_control__srv__SendRawCommand_Request__Sequence__destroy(drill_control__srv__SendRawCommand_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    drill_control__srv__SendRawCommand_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
drill_control__srv__SendRawCommand_Request__Sequence__are_equal(const drill_control__srv__SendRawCommand_Request__Sequence * lhs, const drill_control__srv__SendRawCommand_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!drill_control__srv__SendRawCommand_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
drill_control__srv__SendRawCommand_Request__Sequence__copy(
  const drill_control__srv__SendRawCommand_Request__Sequence * input,
  drill_control__srv__SendRawCommand_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(drill_control__srv__SendRawCommand_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    drill_control__srv__SendRawCommand_Request * data =
      (drill_control__srv__SendRawCommand_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!drill_control__srv__SendRawCommand_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          drill_control__srv__SendRawCommand_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!drill_control__srv__SendRawCommand_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `response`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
drill_control__srv__SendRawCommand_Response__init(drill_control__srv__SendRawCommand_Response * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // response
  if (!rosidl_runtime_c__String__init(&msg->response)) {
    drill_control__srv__SendRawCommand_Response__fini(msg);
    return false;
  }
  return true;
}

void
drill_control__srv__SendRawCommand_Response__fini(drill_control__srv__SendRawCommand_Response * msg)
{
  if (!msg) {
    return;
  }
  // success
  // response
  rosidl_runtime_c__String__fini(&msg->response);
}

bool
drill_control__srv__SendRawCommand_Response__are_equal(const drill_control__srv__SendRawCommand_Response * lhs, const drill_control__srv__SendRawCommand_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  // response
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
drill_control__srv__SendRawCommand_Response__copy(
  const drill_control__srv__SendRawCommand_Response * input,
  drill_control__srv__SendRawCommand_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  // response
  if (!rosidl_runtime_c__String__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

drill_control__srv__SendRawCommand_Response *
drill_control__srv__SendRawCommand_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__srv__SendRawCommand_Response * msg = (drill_control__srv__SendRawCommand_Response *)allocator.allocate(sizeof(drill_control__srv__SendRawCommand_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(drill_control__srv__SendRawCommand_Response));
  bool success = drill_control__srv__SendRawCommand_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
drill_control__srv__SendRawCommand_Response__destroy(drill_control__srv__SendRawCommand_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    drill_control__srv__SendRawCommand_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
drill_control__srv__SendRawCommand_Response__Sequence__init(drill_control__srv__SendRawCommand_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__srv__SendRawCommand_Response * data = NULL;

  if (size) {
    data = (drill_control__srv__SendRawCommand_Response *)allocator.zero_allocate(size, sizeof(drill_control__srv__SendRawCommand_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = drill_control__srv__SendRawCommand_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        drill_control__srv__SendRawCommand_Response__fini(&data[i - 1]);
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
drill_control__srv__SendRawCommand_Response__Sequence__fini(drill_control__srv__SendRawCommand_Response__Sequence * array)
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
      drill_control__srv__SendRawCommand_Response__fini(&array->data[i]);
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

drill_control__srv__SendRawCommand_Response__Sequence *
drill_control__srv__SendRawCommand_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__srv__SendRawCommand_Response__Sequence * array = (drill_control__srv__SendRawCommand_Response__Sequence *)allocator.allocate(sizeof(drill_control__srv__SendRawCommand_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = drill_control__srv__SendRawCommand_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
drill_control__srv__SendRawCommand_Response__Sequence__destroy(drill_control__srv__SendRawCommand_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    drill_control__srv__SendRawCommand_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
drill_control__srv__SendRawCommand_Response__Sequence__are_equal(const drill_control__srv__SendRawCommand_Response__Sequence * lhs, const drill_control__srv__SendRawCommand_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!drill_control__srv__SendRawCommand_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
drill_control__srv__SendRawCommand_Response__Sequence__copy(
  const drill_control__srv__SendRawCommand_Response__Sequence * input,
  drill_control__srv__SendRawCommand_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(drill_control__srv__SendRawCommand_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    drill_control__srv__SendRawCommand_Response * data =
      (drill_control__srv__SendRawCommand_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!drill_control__srv__SendRawCommand_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          drill_control__srv__SendRawCommand_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!drill_control__srv__SendRawCommand_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
