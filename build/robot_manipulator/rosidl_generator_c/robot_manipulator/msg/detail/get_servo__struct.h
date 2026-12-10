// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from robot_manipulator:msg/GetServo.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_MANIPULATOR__MSG__DETAIL__GET_SERVO__STRUCT_H_
#define ROBOT_MANIPULATOR__MSG__DETAIL__GET_SERVO__STRUCT_H_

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
// Member 'angle'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/GetServo in the package robot_manipulator.
typedef struct robot_manipulator__msg__GetServo
{
  rosidl_runtime_c__String__Sequence servo;
  rosidl_runtime_c__double__Sequence angle;
} robot_manipulator__msg__GetServo;

// Struct for a sequence of robot_manipulator__msg__GetServo.
typedef struct robot_manipulator__msg__GetServo__Sequence
{
  robot_manipulator__msg__GetServo * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_manipulator__msg__GetServo__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROBOT_MANIPULATOR__MSG__DETAIL__GET_SERVO__STRUCT_H_
