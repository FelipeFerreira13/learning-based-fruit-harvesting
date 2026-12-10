// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from utils:srv/Pose.idl
// generated code does not contain a copyright notice

#ifndef UTILS__SRV__DETAIL__POSE__STRUCT_H_
#define UTILS__SRV__DETAIL__POSE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/Pose in the package utils.
typedef struct utils__srv__Pose_Request
{
  float x;
  float y;
  float theta;
} utils__srv__Pose_Request;

// Struct for a sequence of utils__srv__Pose_Request.
typedef struct utils__srv__Pose_Request__Sequence
{
  utils__srv__Pose_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} utils__srv__Pose_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/Pose in the package utils.
typedef struct utils__srv__Pose_Response
{
  bool status;
} utils__srv__Pose_Response;

// Struct for a sequence of utils__srv__Pose_Response.
typedef struct utils__srv__Pose_Response__Sequence
{
  utils__srv__Pose_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} utils__srv__Pose_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // UTILS__SRV__DETAIL__POSE__STRUCT_H_
