// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from robot_control:srv/GetEncoder.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_CONTROL__SRV__DETAIL__GET_ENCODER__STRUCT_H_
#define ROBOT_CONTROL__SRV__DETAIL__GET_ENCODER__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/GetEncoder in the package robot_control.
typedef struct robot_control__srv__GetEncoder_Request
{
  int32_t motor;
} robot_control__srv__GetEncoder_Request;

// Struct for a sequence of robot_control__srv__GetEncoder_Request.
typedef struct robot_control__srv__GetEncoder_Request__Sequence
{
  robot_control__srv__GetEncoder_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_control__srv__GetEncoder_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/GetEncoder in the package robot_control.
typedef struct robot_control__srv__GetEncoder_Response
{
  int32_t encoder;
} robot_control__srv__GetEncoder_Response;

// Struct for a sequence of robot_control__srv__GetEncoder_Response.
typedef struct robot_control__srv__GetEncoder_Response__Sequence
{
  robot_control__srv__GetEncoder_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_control__srv__GetEncoder_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROBOT_CONTROL__SRV__DETAIL__GET_ENCODER__STRUCT_H_
