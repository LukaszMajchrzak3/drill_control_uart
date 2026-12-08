// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from drill_control:action/DrillCycle.idl
// generated code does not contain a copyright notice
#include "drill_control/action/detail/drill_cycle__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
drill_control__action__DrillCycle_Goal__init(drill_control__action__DrillCycle_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // feed_duration_sec
  // retract_duration_sec
  // use_axis2
  return true;
}

void
drill_control__action__DrillCycle_Goal__fini(drill_control__action__DrillCycle_Goal * msg)
{
  if (!msg) {
    return;
  }
  // feed_duration_sec
  // retract_duration_sec
  // use_axis2
}

bool
drill_control__action__DrillCycle_Goal__are_equal(const drill_control__action__DrillCycle_Goal * lhs, const drill_control__action__DrillCycle_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // feed_duration_sec
  if (lhs->feed_duration_sec != rhs->feed_duration_sec) {
    return false;
  }
  // retract_duration_sec
  if (lhs->retract_duration_sec != rhs->retract_duration_sec) {
    return false;
  }
  // use_axis2
  if (lhs->use_axis2 != rhs->use_axis2) {
    return false;
  }
  return true;
}

bool
drill_control__action__DrillCycle_Goal__copy(
  const drill_control__action__DrillCycle_Goal * input,
  drill_control__action__DrillCycle_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // feed_duration_sec
  output->feed_duration_sec = input->feed_duration_sec;
  // retract_duration_sec
  output->retract_duration_sec = input->retract_duration_sec;
  // use_axis2
  output->use_axis2 = input->use_axis2;
  return true;
}

drill_control__action__DrillCycle_Goal *
drill_control__action__DrillCycle_Goal__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_Goal * msg = (drill_control__action__DrillCycle_Goal *)allocator.allocate(sizeof(drill_control__action__DrillCycle_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(drill_control__action__DrillCycle_Goal));
  bool success = drill_control__action__DrillCycle_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
drill_control__action__DrillCycle_Goal__destroy(drill_control__action__DrillCycle_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    drill_control__action__DrillCycle_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
drill_control__action__DrillCycle_Goal__Sequence__init(drill_control__action__DrillCycle_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_Goal * data = NULL;

  if (size) {
    data = (drill_control__action__DrillCycle_Goal *)allocator.zero_allocate(size, sizeof(drill_control__action__DrillCycle_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = drill_control__action__DrillCycle_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        drill_control__action__DrillCycle_Goal__fini(&data[i - 1]);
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
drill_control__action__DrillCycle_Goal__Sequence__fini(drill_control__action__DrillCycle_Goal__Sequence * array)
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
      drill_control__action__DrillCycle_Goal__fini(&array->data[i]);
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

drill_control__action__DrillCycle_Goal__Sequence *
drill_control__action__DrillCycle_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_Goal__Sequence * array = (drill_control__action__DrillCycle_Goal__Sequence *)allocator.allocate(sizeof(drill_control__action__DrillCycle_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = drill_control__action__DrillCycle_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
drill_control__action__DrillCycle_Goal__Sequence__destroy(drill_control__action__DrillCycle_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    drill_control__action__DrillCycle_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
drill_control__action__DrillCycle_Goal__Sequence__are_equal(const drill_control__action__DrillCycle_Goal__Sequence * lhs, const drill_control__action__DrillCycle_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!drill_control__action__DrillCycle_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
drill_control__action__DrillCycle_Goal__Sequence__copy(
  const drill_control__action__DrillCycle_Goal__Sequence * input,
  drill_control__action__DrillCycle_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(drill_control__action__DrillCycle_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    drill_control__action__DrillCycle_Goal * data =
      (drill_control__action__DrillCycle_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!drill_control__action__DrillCycle_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          drill_control__action__DrillCycle_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!drill_control__action__DrillCycle_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `message`
#include "rosidl_runtime_c/string_functions.h"

bool
drill_control__action__DrillCycle_Result__init(drill_control__action__DrillCycle_Result * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    drill_control__action__DrillCycle_Result__fini(msg);
    return false;
  }
  return true;
}

void
drill_control__action__DrillCycle_Result__fini(drill_control__action__DrillCycle_Result * msg)
{
  if (!msg) {
    return;
  }
  // success
  // message
  rosidl_runtime_c__String__fini(&msg->message);
}

bool
drill_control__action__DrillCycle_Result__are_equal(const drill_control__action__DrillCycle_Result * lhs, const drill_control__action__DrillCycle_Result * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->message), &(rhs->message)))
  {
    return false;
  }
  return true;
}

bool
drill_control__action__DrillCycle_Result__copy(
  const drill_control__action__DrillCycle_Result * input,
  drill_control__action__DrillCycle_Result * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  return true;
}

drill_control__action__DrillCycle_Result *
drill_control__action__DrillCycle_Result__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_Result * msg = (drill_control__action__DrillCycle_Result *)allocator.allocate(sizeof(drill_control__action__DrillCycle_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(drill_control__action__DrillCycle_Result));
  bool success = drill_control__action__DrillCycle_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
drill_control__action__DrillCycle_Result__destroy(drill_control__action__DrillCycle_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    drill_control__action__DrillCycle_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
drill_control__action__DrillCycle_Result__Sequence__init(drill_control__action__DrillCycle_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_Result * data = NULL;

  if (size) {
    data = (drill_control__action__DrillCycle_Result *)allocator.zero_allocate(size, sizeof(drill_control__action__DrillCycle_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = drill_control__action__DrillCycle_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        drill_control__action__DrillCycle_Result__fini(&data[i - 1]);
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
drill_control__action__DrillCycle_Result__Sequence__fini(drill_control__action__DrillCycle_Result__Sequence * array)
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
      drill_control__action__DrillCycle_Result__fini(&array->data[i]);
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

drill_control__action__DrillCycle_Result__Sequence *
drill_control__action__DrillCycle_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_Result__Sequence * array = (drill_control__action__DrillCycle_Result__Sequence *)allocator.allocate(sizeof(drill_control__action__DrillCycle_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = drill_control__action__DrillCycle_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
drill_control__action__DrillCycle_Result__Sequence__destroy(drill_control__action__DrillCycle_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    drill_control__action__DrillCycle_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
drill_control__action__DrillCycle_Result__Sequence__are_equal(const drill_control__action__DrillCycle_Result__Sequence * lhs, const drill_control__action__DrillCycle_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!drill_control__action__DrillCycle_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
drill_control__action__DrillCycle_Result__Sequence__copy(
  const drill_control__action__DrillCycle_Result__Sequence * input,
  drill_control__action__DrillCycle_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(drill_control__action__DrillCycle_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    drill_control__action__DrillCycle_Result * data =
      (drill_control__action__DrillCycle_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!drill_control__action__DrillCycle_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          drill_control__action__DrillCycle_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!drill_control__action__DrillCycle_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `current_phase`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
drill_control__action__DrillCycle_Feedback__init(drill_control__action__DrillCycle_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // current_phase
  if (!rosidl_runtime_c__String__init(&msg->current_phase)) {
    drill_control__action__DrillCycle_Feedback__fini(msg);
    return false;
  }
  // elapsed_sec
  return true;
}

void
drill_control__action__DrillCycle_Feedback__fini(drill_control__action__DrillCycle_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // current_phase
  rosidl_runtime_c__String__fini(&msg->current_phase);
  // elapsed_sec
}

bool
drill_control__action__DrillCycle_Feedback__are_equal(const drill_control__action__DrillCycle_Feedback * lhs, const drill_control__action__DrillCycle_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // current_phase
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->current_phase), &(rhs->current_phase)))
  {
    return false;
  }
  // elapsed_sec
  if (lhs->elapsed_sec != rhs->elapsed_sec) {
    return false;
  }
  return true;
}

bool
drill_control__action__DrillCycle_Feedback__copy(
  const drill_control__action__DrillCycle_Feedback * input,
  drill_control__action__DrillCycle_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // current_phase
  if (!rosidl_runtime_c__String__copy(
      &(input->current_phase), &(output->current_phase)))
  {
    return false;
  }
  // elapsed_sec
  output->elapsed_sec = input->elapsed_sec;
  return true;
}

drill_control__action__DrillCycle_Feedback *
drill_control__action__DrillCycle_Feedback__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_Feedback * msg = (drill_control__action__DrillCycle_Feedback *)allocator.allocate(sizeof(drill_control__action__DrillCycle_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(drill_control__action__DrillCycle_Feedback));
  bool success = drill_control__action__DrillCycle_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
drill_control__action__DrillCycle_Feedback__destroy(drill_control__action__DrillCycle_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    drill_control__action__DrillCycle_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
drill_control__action__DrillCycle_Feedback__Sequence__init(drill_control__action__DrillCycle_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_Feedback * data = NULL;

  if (size) {
    data = (drill_control__action__DrillCycle_Feedback *)allocator.zero_allocate(size, sizeof(drill_control__action__DrillCycle_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = drill_control__action__DrillCycle_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        drill_control__action__DrillCycle_Feedback__fini(&data[i - 1]);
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
drill_control__action__DrillCycle_Feedback__Sequence__fini(drill_control__action__DrillCycle_Feedback__Sequence * array)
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
      drill_control__action__DrillCycle_Feedback__fini(&array->data[i]);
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

drill_control__action__DrillCycle_Feedback__Sequence *
drill_control__action__DrillCycle_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_Feedback__Sequence * array = (drill_control__action__DrillCycle_Feedback__Sequence *)allocator.allocate(sizeof(drill_control__action__DrillCycle_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = drill_control__action__DrillCycle_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
drill_control__action__DrillCycle_Feedback__Sequence__destroy(drill_control__action__DrillCycle_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    drill_control__action__DrillCycle_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
drill_control__action__DrillCycle_Feedback__Sequence__are_equal(const drill_control__action__DrillCycle_Feedback__Sequence * lhs, const drill_control__action__DrillCycle_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!drill_control__action__DrillCycle_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
drill_control__action__DrillCycle_Feedback__Sequence__copy(
  const drill_control__action__DrillCycle_Feedback__Sequence * input,
  drill_control__action__DrillCycle_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(drill_control__action__DrillCycle_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    drill_control__action__DrillCycle_Feedback * data =
      (drill_control__action__DrillCycle_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!drill_control__action__DrillCycle_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          drill_control__action__DrillCycle_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!drill_control__action__DrillCycle_Feedback__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `goal`
// already included above
// #include "drill_control/action/detail/drill_cycle__functions.h"

bool
drill_control__action__DrillCycle_SendGoal_Request__init(drill_control__action__DrillCycle_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    drill_control__action__DrillCycle_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!drill_control__action__DrillCycle_Goal__init(&msg->goal)) {
    drill_control__action__DrillCycle_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
drill_control__action__DrillCycle_SendGoal_Request__fini(drill_control__action__DrillCycle_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  drill_control__action__DrillCycle_Goal__fini(&msg->goal);
}

bool
drill_control__action__DrillCycle_SendGoal_Request__are_equal(const drill_control__action__DrillCycle_SendGoal_Request * lhs, const drill_control__action__DrillCycle_SendGoal_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // goal
  if (!drill_control__action__DrillCycle_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
drill_control__action__DrillCycle_SendGoal_Request__copy(
  const drill_control__action__DrillCycle_SendGoal_Request * input,
  drill_control__action__DrillCycle_SendGoal_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // goal
  if (!drill_control__action__DrillCycle_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

drill_control__action__DrillCycle_SendGoal_Request *
drill_control__action__DrillCycle_SendGoal_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_SendGoal_Request * msg = (drill_control__action__DrillCycle_SendGoal_Request *)allocator.allocate(sizeof(drill_control__action__DrillCycle_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(drill_control__action__DrillCycle_SendGoal_Request));
  bool success = drill_control__action__DrillCycle_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
drill_control__action__DrillCycle_SendGoal_Request__destroy(drill_control__action__DrillCycle_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    drill_control__action__DrillCycle_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
drill_control__action__DrillCycle_SendGoal_Request__Sequence__init(drill_control__action__DrillCycle_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_SendGoal_Request * data = NULL;

  if (size) {
    data = (drill_control__action__DrillCycle_SendGoal_Request *)allocator.zero_allocate(size, sizeof(drill_control__action__DrillCycle_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = drill_control__action__DrillCycle_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        drill_control__action__DrillCycle_SendGoal_Request__fini(&data[i - 1]);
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
drill_control__action__DrillCycle_SendGoal_Request__Sequence__fini(drill_control__action__DrillCycle_SendGoal_Request__Sequence * array)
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
      drill_control__action__DrillCycle_SendGoal_Request__fini(&array->data[i]);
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

drill_control__action__DrillCycle_SendGoal_Request__Sequence *
drill_control__action__DrillCycle_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_SendGoal_Request__Sequence * array = (drill_control__action__DrillCycle_SendGoal_Request__Sequence *)allocator.allocate(sizeof(drill_control__action__DrillCycle_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = drill_control__action__DrillCycle_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
drill_control__action__DrillCycle_SendGoal_Request__Sequence__destroy(drill_control__action__DrillCycle_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    drill_control__action__DrillCycle_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
drill_control__action__DrillCycle_SendGoal_Request__Sequence__are_equal(const drill_control__action__DrillCycle_SendGoal_Request__Sequence * lhs, const drill_control__action__DrillCycle_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!drill_control__action__DrillCycle_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
drill_control__action__DrillCycle_SendGoal_Request__Sequence__copy(
  const drill_control__action__DrillCycle_SendGoal_Request__Sequence * input,
  drill_control__action__DrillCycle_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(drill_control__action__DrillCycle_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    drill_control__action__DrillCycle_SendGoal_Request * data =
      (drill_control__action__DrillCycle_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!drill_control__action__DrillCycle_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          drill_control__action__DrillCycle_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!drill_control__action__DrillCycle_SendGoal_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
drill_control__action__DrillCycle_SendGoal_Response__init(drill_control__action__DrillCycle_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    drill_control__action__DrillCycle_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
drill_control__action__DrillCycle_SendGoal_Response__fini(drill_control__action__DrillCycle_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
drill_control__action__DrillCycle_SendGoal_Response__are_equal(const drill_control__action__DrillCycle_SendGoal_Response * lhs, const drill_control__action__DrillCycle_SendGoal_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // accepted
  if (lhs->accepted != rhs->accepted) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  return true;
}

bool
drill_control__action__DrillCycle_SendGoal_Response__copy(
  const drill_control__action__DrillCycle_SendGoal_Response * input,
  drill_control__action__DrillCycle_SendGoal_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // accepted
  output->accepted = input->accepted;
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  return true;
}

drill_control__action__DrillCycle_SendGoal_Response *
drill_control__action__DrillCycle_SendGoal_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_SendGoal_Response * msg = (drill_control__action__DrillCycle_SendGoal_Response *)allocator.allocate(sizeof(drill_control__action__DrillCycle_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(drill_control__action__DrillCycle_SendGoal_Response));
  bool success = drill_control__action__DrillCycle_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
drill_control__action__DrillCycle_SendGoal_Response__destroy(drill_control__action__DrillCycle_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    drill_control__action__DrillCycle_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
drill_control__action__DrillCycle_SendGoal_Response__Sequence__init(drill_control__action__DrillCycle_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_SendGoal_Response * data = NULL;

  if (size) {
    data = (drill_control__action__DrillCycle_SendGoal_Response *)allocator.zero_allocate(size, sizeof(drill_control__action__DrillCycle_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = drill_control__action__DrillCycle_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        drill_control__action__DrillCycle_SendGoal_Response__fini(&data[i - 1]);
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
drill_control__action__DrillCycle_SendGoal_Response__Sequence__fini(drill_control__action__DrillCycle_SendGoal_Response__Sequence * array)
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
      drill_control__action__DrillCycle_SendGoal_Response__fini(&array->data[i]);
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

drill_control__action__DrillCycle_SendGoal_Response__Sequence *
drill_control__action__DrillCycle_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_SendGoal_Response__Sequence * array = (drill_control__action__DrillCycle_SendGoal_Response__Sequence *)allocator.allocate(sizeof(drill_control__action__DrillCycle_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = drill_control__action__DrillCycle_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
drill_control__action__DrillCycle_SendGoal_Response__Sequence__destroy(drill_control__action__DrillCycle_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    drill_control__action__DrillCycle_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
drill_control__action__DrillCycle_SendGoal_Response__Sequence__are_equal(const drill_control__action__DrillCycle_SendGoal_Response__Sequence * lhs, const drill_control__action__DrillCycle_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!drill_control__action__DrillCycle_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
drill_control__action__DrillCycle_SendGoal_Response__Sequence__copy(
  const drill_control__action__DrillCycle_SendGoal_Response__Sequence * input,
  drill_control__action__DrillCycle_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(drill_control__action__DrillCycle_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    drill_control__action__DrillCycle_SendGoal_Response * data =
      (drill_control__action__DrillCycle_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!drill_control__action__DrillCycle_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          drill_control__action__DrillCycle_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!drill_control__action__DrillCycle_SendGoal_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"

bool
drill_control__action__DrillCycle_GetResult_Request__init(drill_control__action__DrillCycle_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    drill_control__action__DrillCycle_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
drill_control__action__DrillCycle_GetResult_Request__fini(drill_control__action__DrillCycle_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
drill_control__action__DrillCycle_GetResult_Request__are_equal(const drill_control__action__DrillCycle_GetResult_Request * lhs, const drill_control__action__DrillCycle_GetResult_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  return true;
}

bool
drill_control__action__DrillCycle_GetResult_Request__copy(
  const drill_control__action__DrillCycle_GetResult_Request * input,
  drill_control__action__DrillCycle_GetResult_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  return true;
}

drill_control__action__DrillCycle_GetResult_Request *
drill_control__action__DrillCycle_GetResult_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_GetResult_Request * msg = (drill_control__action__DrillCycle_GetResult_Request *)allocator.allocate(sizeof(drill_control__action__DrillCycle_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(drill_control__action__DrillCycle_GetResult_Request));
  bool success = drill_control__action__DrillCycle_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
drill_control__action__DrillCycle_GetResult_Request__destroy(drill_control__action__DrillCycle_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    drill_control__action__DrillCycle_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
drill_control__action__DrillCycle_GetResult_Request__Sequence__init(drill_control__action__DrillCycle_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_GetResult_Request * data = NULL;

  if (size) {
    data = (drill_control__action__DrillCycle_GetResult_Request *)allocator.zero_allocate(size, sizeof(drill_control__action__DrillCycle_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = drill_control__action__DrillCycle_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        drill_control__action__DrillCycle_GetResult_Request__fini(&data[i - 1]);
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
drill_control__action__DrillCycle_GetResult_Request__Sequence__fini(drill_control__action__DrillCycle_GetResult_Request__Sequence * array)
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
      drill_control__action__DrillCycle_GetResult_Request__fini(&array->data[i]);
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

drill_control__action__DrillCycle_GetResult_Request__Sequence *
drill_control__action__DrillCycle_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_GetResult_Request__Sequence * array = (drill_control__action__DrillCycle_GetResult_Request__Sequence *)allocator.allocate(sizeof(drill_control__action__DrillCycle_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = drill_control__action__DrillCycle_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
drill_control__action__DrillCycle_GetResult_Request__Sequence__destroy(drill_control__action__DrillCycle_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    drill_control__action__DrillCycle_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
drill_control__action__DrillCycle_GetResult_Request__Sequence__are_equal(const drill_control__action__DrillCycle_GetResult_Request__Sequence * lhs, const drill_control__action__DrillCycle_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!drill_control__action__DrillCycle_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
drill_control__action__DrillCycle_GetResult_Request__Sequence__copy(
  const drill_control__action__DrillCycle_GetResult_Request__Sequence * input,
  drill_control__action__DrillCycle_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(drill_control__action__DrillCycle_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    drill_control__action__DrillCycle_GetResult_Request * data =
      (drill_control__action__DrillCycle_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!drill_control__action__DrillCycle_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          drill_control__action__DrillCycle_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!drill_control__action__DrillCycle_GetResult_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `result`
// already included above
// #include "drill_control/action/detail/drill_cycle__functions.h"

bool
drill_control__action__DrillCycle_GetResult_Response__init(drill_control__action__DrillCycle_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!drill_control__action__DrillCycle_Result__init(&msg->result)) {
    drill_control__action__DrillCycle_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
drill_control__action__DrillCycle_GetResult_Response__fini(drill_control__action__DrillCycle_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  drill_control__action__DrillCycle_Result__fini(&msg->result);
}

bool
drill_control__action__DrillCycle_GetResult_Response__are_equal(const drill_control__action__DrillCycle_GetResult_Response * lhs, const drill_control__action__DrillCycle_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!drill_control__action__DrillCycle_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
drill_control__action__DrillCycle_GetResult_Response__copy(
  const drill_control__action__DrillCycle_GetResult_Response * input,
  drill_control__action__DrillCycle_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!drill_control__action__DrillCycle_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

drill_control__action__DrillCycle_GetResult_Response *
drill_control__action__DrillCycle_GetResult_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_GetResult_Response * msg = (drill_control__action__DrillCycle_GetResult_Response *)allocator.allocate(sizeof(drill_control__action__DrillCycle_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(drill_control__action__DrillCycle_GetResult_Response));
  bool success = drill_control__action__DrillCycle_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
drill_control__action__DrillCycle_GetResult_Response__destroy(drill_control__action__DrillCycle_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    drill_control__action__DrillCycle_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
drill_control__action__DrillCycle_GetResult_Response__Sequence__init(drill_control__action__DrillCycle_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_GetResult_Response * data = NULL;

  if (size) {
    data = (drill_control__action__DrillCycle_GetResult_Response *)allocator.zero_allocate(size, sizeof(drill_control__action__DrillCycle_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = drill_control__action__DrillCycle_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        drill_control__action__DrillCycle_GetResult_Response__fini(&data[i - 1]);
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
drill_control__action__DrillCycle_GetResult_Response__Sequence__fini(drill_control__action__DrillCycle_GetResult_Response__Sequence * array)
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
      drill_control__action__DrillCycle_GetResult_Response__fini(&array->data[i]);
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

drill_control__action__DrillCycle_GetResult_Response__Sequence *
drill_control__action__DrillCycle_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_GetResult_Response__Sequence * array = (drill_control__action__DrillCycle_GetResult_Response__Sequence *)allocator.allocate(sizeof(drill_control__action__DrillCycle_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = drill_control__action__DrillCycle_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
drill_control__action__DrillCycle_GetResult_Response__Sequence__destroy(drill_control__action__DrillCycle_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    drill_control__action__DrillCycle_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
drill_control__action__DrillCycle_GetResult_Response__Sequence__are_equal(const drill_control__action__DrillCycle_GetResult_Response__Sequence * lhs, const drill_control__action__DrillCycle_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!drill_control__action__DrillCycle_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
drill_control__action__DrillCycle_GetResult_Response__Sequence__copy(
  const drill_control__action__DrillCycle_GetResult_Response__Sequence * input,
  drill_control__action__DrillCycle_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(drill_control__action__DrillCycle_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    drill_control__action__DrillCycle_GetResult_Response * data =
      (drill_control__action__DrillCycle_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!drill_control__action__DrillCycle_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          drill_control__action__DrillCycle_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!drill_control__action__DrillCycle_GetResult_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `feedback`
// already included above
// #include "drill_control/action/detail/drill_cycle__functions.h"

bool
drill_control__action__DrillCycle_FeedbackMessage__init(drill_control__action__DrillCycle_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    drill_control__action__DrillCycle_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!drill_control__action__DrillCycle_Feedback__init(&msg->feedback)) {
    drill_control__action__DrillCycle_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
drill_control__action__DrillCycle_FeedbackMessage__fini(drill_control__action__DrillCycle_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  drill_control__action__DrillCycle_Feedback__fini(&msg->feedback);
}

bool
drill_control__action__DrillCycle_FeedbackMessage__are_equal(const drill_control__action__DrillCycle_FeedbackMessage * lhs, const drill_control__action__DrillCycle_FeedbackMessage * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // feedback
  if (!drill_control__action__DrillCycle_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
drill_control__action__DrillCycle_FeedbackMessage__copy(
  const drill_control__action__DrillCycle_FeedbackMessage * input,
  drill_control__action__DrillCycle_FeedbackMessage * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // feedback
  if (!drill_control__action__DrillCycle_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

drill_control__action__DrillCycle_FeedbackMessage *
drill_control__action__DrillCycle_FeedbackMessage__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_FeedbackMessage * msg = (drill_control__action__DrillCycle_FeedbackMessage *)allocator.allocate(sizeof(drill_control__action__DrillCycle_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(drill_control__action__DrillCycle_FeedbackMessage));
  bool success = drill_control__action__DrillCycle_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
drill_control__action__DrillCycle_FeedbackMessage__destroy(drill_control__action__DrillCycle_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    drill_control__action__DrillCycle_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
drill_control__action__DrillCycle_FeedbackMessage__Sequence__init(drill_control__action__DrillCycle_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_FeedbackMessage * data = NULL;

  if (size) {
    data = (drill_control__action__DrillCycle_FeedbackMessage *)allocator.zero_allocate(size, sizeof(drill_control__action__DrillCycle_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = drill_control__action__DrillCycle_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        drill_control__action__DrillCycle_FeedbackMessage__fini(&data[i - 1]);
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
drill_control__action__DrillCycle_FeedbackMessage__Sequence__fini(drill_control__action__DrillCycle_FeedbackMessage__Sequence * array)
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
      drill_control__action__DrillCycle_FeedbackMessage__fini(&array->data[i]);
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

drill_control__action__DrillCycle_FeedbackMessage__Sequence *
drill_control__action__DrillCycle_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  drill_control__action__DrillCycle_FeedbackMessage__Sequence * array = (drill_control__action__DrillCycle_FeedbackMessage__Sequence *)allocator.allocate(sizeof(drill_control__action__DrillCycle_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = drill_control__action__DrillCycle_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
drill_control__action__DrillCycle_FeedbackMessage__Sequence__destroy(drill_control__action__DrillCycle_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    drill_control__action__DrillCycle_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
drill_control__action__DrillCycle_FeedbackMessage__Sequence__are_equal(const drill_control__action__DrillCycle_FeedbackMessage__Sequence * lhs, const drill_control__action__DrillCycle_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!drill_control__action__DrillCycle_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
drill_control__action__DrillCycle_FeedbackMessage__Sequence__copy(
  const drill_control__action__DrillCycle_FeedbackMessage__Sequence * input,
  drill_control__action__DrillCycle_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(drill_control__action__DrillCycle_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    drill_control__action__DrillCycle_FeedbackMessage * data =
      (drill_control__action__DrillCycle_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!drill_control__action__DrillCycle_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          drill_control__action__DrillCycle_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!drill_control__action__DrillCycle_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
