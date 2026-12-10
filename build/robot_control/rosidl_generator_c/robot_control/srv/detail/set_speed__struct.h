// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from robot_control:srv/SetSpeed.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_CONTROL__SRV__DETAIL__SET_SPEED__STRUCT_H_
#define ROBOT_CONTROL__SRV__DETAIL__SET_SPEED__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/SetSpeed in the package robot_control.
typedef struct robot_control__srv__SetSpeed_Request
{
  int32_t motor;
  float speed;
} robot_control__srv__SetSpeed_Request;

// Struct for a sequence of robot_control__srv__SetSpeed_Request.
typedef struct robot_control__srv__SetSpeed_Request__Sequence
{
  robot_control__srv__SetSpeed_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_control__srv__SetSpeed_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/SetSpeed in the package robot_control.
typedef struct robot_control__srv__SetSpeed_Response
{
  bool status;
} robot_control__srv__SetSpeed_Response;

// Struct for a sequence of robot_control__srv__SetSpeed_Response.
typedef struct robot_control__srv__SetSpeed_Response__Sequence
{
  robot_control__srv__SetSpeed_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_control__srv__SetSpeed_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROBOT_CONTROL__SRV__DETAIL__SET_SPEED__STRUCT_H_
