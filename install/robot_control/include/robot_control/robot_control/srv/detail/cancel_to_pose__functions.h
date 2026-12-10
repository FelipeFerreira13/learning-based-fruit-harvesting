// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from robot_control:srv/CancelToPose.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_CONTROL__SRV__DETAIL__CANCEL_TO_POSE__FUNCTIONS_H_
#define ROBOT_CONTROL__SRV__DETAIL__CANCEL_TO_POSE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "robot_control/msg/rosidl_generator_c__visibility_control.h"

#include "robot_control/srv/detail/cancel_to_pose__struct.h"

/// Initialize srv/CancelToPose message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * robot_control__srv__CancelToPose_Request
 * )) before or use
 * robot_control__srv__CancelToPose_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_robot_control
bool
robot_control__srv__CancelToPose_Request__init(robot_control__srv__CancelToPose_Request * msg);

/// Finalize srv/CancelToPose message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robot_control
void
robot_control__srv__CancelToPose_Request__fini(robot_control__srv__CancelToPose_Request * msg);

/// Create srv/CancelToPose message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * robot_control__srv__CancelToPose_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robot_control
robot_control__srv__CancelToPose_Request *
robot_control__srv__CancelToPose_Request__create();

/// Destroy srv/CancelToPose message.
/**
 * It calls
 * robot_control__srv__CancelToPose_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robot_control
void
robot_control__srv__CancelToPose_Request__destroy(robot_control__srv__CancelToPose_Request * msg);

/// Check for srv/CancelToPose message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robot_control
bool
robot_control__srv__CancelToPose_Request__are_equal(const robot_control__srv__CancelToPose_Request * lhs, const robot_control__srv__CancelToPose_Request * rhs);

/// Copy a srv/CancelToPose message.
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
ROSIDL_GENERATOR_C_PUBLIC_robot_control
bool
robot_control__srv__CancelToPose_Request__copy(
  const robot_control__srv__CancelToPose_Request * input,
  robot_control__srv__CancelToPose_Request * output);

/// Initialize array of srv/CancelToPose messages.
/**
 * It allocates the memory for the number of elements and calls
 * robot_control__srv__CancelToPose_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_robot_control
bool
robot_control__srv__CancelToPose_Request__Sequence__init(robot_control__srv__CancelToPose_Request__Sequence * array, size_t size);

/// Finalize array of srv/CancelToPose messages.
/**
 * It calls
 * robot_control__srv__CancelToPose_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robot_control
void
robot_control__srv__CancelToPose_Request__Sequence__fini(robot_control__srv__CancelToPose_Request__Sequence * array);

/// Create array of srv/CancelToPose messages.
/**
 * It allocates the memory for the array and calls
 * robot_control__srv__CancelToPose_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robot_control
robot_control__srv__CancelToPose_Request__Sequence *
robot_control__srv__CancelToPose_Request__Sequence__create(size_t size);

/// Destroy array of srv/CancelToPose messages.
/**
 * It calls
 * robot_control__srv__CancelToPose_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robot_control
void
robot_control__srv__CancelToPose_Request__Sequence__destroy(robot_control__srv__CancelToPose_Request__Sequence * array);

/// Check for srv/CancelToPose message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robot_control
bool
robot_control__srv__CancelToPose_Request__Sequence__are_equal(const robot_control__srv__CancelToPose_Request__Sequence * lhs, const robot_control__srv__CancelToPose_Request__Sequence * rhs);

/// Copy an array of srv/CancelToPose messages.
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
ROSIDL_GENERATOR_C_PUBLIC_robot_control
bool
robot_control__srv__CancelToPose_Request__Sequence__copy(
  const robot_control__srv__CancelToPose_Request__Sequence * input,
  robot_control__srv__CancelToPose_Request__Sequence * output);

/// Initialize srv/CancelToPose message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * robot_control__srv__CancelToPose_Response
 * )) before or use
 * robot_control__srv__CancelToPose_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_robot_control
bool
robot_control__srv__CancelToPose_Response__init(robot_control__srv__CancelToPose_Response * msg);

/// Finalize srv/CancelToPose message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robot_control
void
robot_control__srv__CancelToPose_Response__fini(robot_control__srv__CancelToPose_Response * msg);

/// Create srv/CancelToPose message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * robot_control__srv__CancelToPose_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robot_control
robot_control__srv__CancelToPose_Response *
robot_control__srv__CancelToPose_Response__create();

/// Destroy srv/CancelToPose message.
/**
 * It calls
 * robot_control__srv__CancelToPose_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robot_control
void
robot_control__srv__CancelToPose_Response__destroy(robot_control__srv__CancelToPose_Response * msg);

/// Check for srv/CancelToPose message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robot_control
bool
robot_control__srv__CancelToPose_Response__are_equal(const robot_control__srv__CancelToPose_Response * lhs, const robot_control__srv__CancelToPose_Response * rhs);

/// Copy a srv/CancelToPose message.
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
ROSIDL_GENERATOR_C_PUBLIC_robot_control
bool
robot_control__srv__CancelToPose_Response__copy(
  const robot_control__srv__CancelToPose_Response * input,
  robot_control__srv__CancelToPose_Response * output);

/// Initialize array of srv/CancelToPose messages.
/**
 * It allocates the memory for the number of elements and calls
 * robot_control__srv__CancelToPose_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_robot_control
bool
robot_control__srv__CancelToPose_Response__Sequence__init(robot_control__srv__CancelToPose_Response__Sequence * array, size_t size);

/// Finalize array of srv/CancelToPose messages.
/**
 * It calls
 * robot_control__srv__CancelToPose_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robot_control
void
robot_control__srv__CancelToPose_Response__Sequence__fini(robot_control__srv__CancelToPose_Response__Sequence * array);

/// Create array of srv/CancelToPose messages.
/**
 * It allocates the memory for the array and calls
 * robot_control__srv__CancelToPose_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_robot_control
robot_control__srv__CancelToPose_Response__Sequence *
robot_control__srv__CancelToPose_Response__Sequence__create(size_t size);

/// Destroy array of srv/CancelToPose messages.
/**
 * It calls
 * robot_control__srv__CancelToPose_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_robot_control
void
robot_control__srv__CancelToPose_Response__Sequence__destroy(robot_control__srv__CancelToPose_Response__Sequence * array);

/// Check for srv/CancelToPose message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_robot_control
bool
robot_control__srv__CancelToPose_Response__Sequence__are_equal(const robot_control__srv__CancelToPose_Response__Sequence * lhs, const robot_control__srv__CancelToPose_Response__Sequence * rhs);

/// Copy an array of srv/CancelToPose messages.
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
ROSIDL_GENERATOR_C_PUBLIC_robot_control
bool
robot_control__srv__CancelToPose_Response__Sequence__copy(
  const robot_control__srv__CancelToPose_Response__Sequence * input,
  robot_control__srv__CancelToPose_Response__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // ROBOT_CONTROL__SRV__DETAIL__CANCEL_TO_POSE__FUNCTIONS_H_
