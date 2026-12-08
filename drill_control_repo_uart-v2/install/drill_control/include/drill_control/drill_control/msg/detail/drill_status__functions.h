// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from drill_control:msg/DrillStatus.idl
// generated code does not contain a copyright notice

#ifndef DRILL_CONTROL__MSG__DETAIL__DRILL_STATUS__FUNCTIONS_H_
#define DRILL_CONTROL__MSG__DETAIL__DRILL_STATUS__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "drill_control/msg/rosidl_generator_c__visibility_control.h"

#include "drill_control/msg/detail/drill_status__struct.h"

/// Initialize msg/DrillStatus message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * drill_control__msg__DrillStatus
 * )) before or use
 * drill_control__msg__DrillStatus__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_drill_control
bool
drill_control__msg__DrillStatus__init(drill_control__msg__DrillStatus * msg);

/// Finalize msg/DrillStatus message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_drill_control
void
drill_control__msg__DrillStatus__fini(drill_control__msg__DrillStatus * msg);

/// Create msg/DrillStatus message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * drill_control__msg__DrillStatus__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_drill_control
drill_control__msg__DrillStatus *
drill_control__msg__DrillStatus__create();

/// Destroy msg/DrillStatus message.
/**
 * It calls
 * drill_control__msg__DrillStatus__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_drill_control
void
drill_control__msg__DrillStatus__destroy(drill_control__msg__DrillStatus * msg);

/// Check for msg/DrillStatus message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_drill_control
bool
drill_control__msg__DrillStatus__are_equal(const drill_control__msg__DrillStatus * lhs, const drill_control__msg__DrillStatus * rhs);

/// Copy a msg/DrillStatus message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_drill_control
bool
drill_control__msg__DrillStatus__copy(
  const drill_control__msg__DrillStatus * input,
  drill_control__msg__DrillStatus * output);

/// Initialize array of msg/DrillStatus messages.
/**
 * It allocates the memory for the number of elements and calls
 * drill_control__msg__DrillStatus__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_drill_control
bool
drill_control__msg__DrillStatus__Sequence__init(drill_control__msg__DrillStatus__Sequence * array, size_t size);

/// Finalize array of msg/DrillStatus messages.
/**
 * It calls
 * drill_control__msg__DrillStatus__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_drill_control
void
drill_control__msg__DrillStatus__Sequence__fini(drill_control__msg__DrillStatus__Sequence * array);

/// Create array of msg/DrillStatus messages.
/**
 * It allocates the memory for the array and calls
 * drill_control__msg__DrillStatus__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_drill_control
drill_control__msg__DrillStatus__Sequence *
drill_control__msg__DrillStatus__Sequence__create(size_t size);

/// Destroy array of msg/DrillStatus messages.
/**
 * It calls
 * drill_control__msg__DrillStatus__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_drill_control
void
drill_control__msg__DrillStatus__Sequence__destroy(drill_control__msg__DrillStatus__Sequence * array);

/// Check for msg/DrillStatus message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_drill_control
bool
drill_control__msg__DrillStatus__Sequence__are_equal(const drill_control__msg__DrillStatus__Sequence * lhs, const drill_control__msg__DrillStatus__Sequence * rhs);

/// Copy an array of msg/DrillStatus messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_drill_control
bool
drill_control__msg__DrillStatus__Sequence__copy(
  const drill_control__msg__DrillStatus__Sequence * input,
  drill_control__msg__DrillStatus__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // DRILL_CONTROL__MSG__DETAIL__DRILL_STATUS__FUNCTIONS_H_
