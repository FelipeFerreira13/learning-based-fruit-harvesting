// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from robot_manipulator:srv/SetServo.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_MANIPULATOR__SRV__DETAIL__SET_SERVO__STRUCT_H_
#define ROBOT_MANIPULATOR__SRV__DETAIL__SET_SERVO__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'servo'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SetServo in the package robot_manipulator.
typedef struct robot_manipulator__srv__SetServo_Request
{
  int32_t angle;
  rosidl_runtime_c__String servo;
} robot_manipulator__srv__SetServo_Request;

// Struct for a sequence of robot_manipulator__srv__SetServo_Request.
typedef struct robot_manipulator__srv__SetServo_Request__Sequence
{
  robot_manipulator__srv__SetServo_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_manipulator__srv__SetServo_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/SetServo in the package robot_manipulator.
typedef struct robot_manipulator__srv__SetServo_Response
{
  bool status;
} robot_manipulator__srv__SetServo_Response;

// Struct for a sequence of robot_manipulator__srv__SetServo_Response.
typedef struct robot_manipulator__srv__SetServo_Response__Sequence
{
  robot_manipulator__srv__SetServo_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_manipulator__srv__SetServo_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROBOT_MANIPULATOR__SRV__DETAIL__SET_SERVO__STRUCT_H_
