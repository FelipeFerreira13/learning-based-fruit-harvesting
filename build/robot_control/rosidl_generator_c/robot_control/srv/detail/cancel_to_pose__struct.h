// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from robot_control:srv/CancelToPose.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_CONTROL__SRV__DETAIL__CANCEL_TO_POSE__STRUCT_H_
#define ROBOT_CONTROL__SRV__DETAIL__CANCEL_TO_POSE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/CancelToPose in the package robot_control.
typedef struct robot_control__srv__CancelToPose_Request
{
  uint8_t structure_needs_at_least_one_member;
} robot_control__srv__CancelToPose_Request;

// Struct for a sequence of robot_control__srv__CancelToPose_Request.
typedef struct robot_control__srv__CancelToPose_Request__Sequence
{
  robot_control__srv__CancelToPose_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_control__srv__CancelToPose_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/CancelToPose in the package robot_control.
typedef struct robot_control__srv__CancelToPose_Response
{
  bool status;
} robot_control__srv__CancelToPose_Response;

// Struct for a sequence of robot_control__srv__CancelToPose_Response.
typedef struct robot_control__srv__CancelToPose_Response__Sequence
{
  robot_control__srv__CancelToPose_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_control__srv__CancelToPose_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROBOT_CONTROL__SRV__DETAIL__CANCEL_TO_POSE__STRUCT_H_
