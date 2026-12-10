// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from utils:srv/Float32.idl
// generated code does not contain a copyright notice

#ifndef UTILS__SRV__DETAIL__FLOAT32__STRUCT_H_
#define UTILS__SRV__DETAIL__FLOAT32__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/Float32 in the package utils.
typedef struct utils__srv__Float32_Request
{
  float data;
} utils__srv__Float32_Request;

// Struct for a sequence of utils__srv__Float32_Request.
typedef struct utils__srv__Float32_Request__Sequence
{
  utils__srv__Float32_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} utils__srv__Float32_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/Float32 in the package utils.
typedef struct utils__srv__Float32_Response
{
  bool status;
} utils__srv__Float32_Response;

// Struct for a sequence of utils__srv__Float32_Response.
typedef struct utils__srv__Float32_Response__Sequence
{
  utils__srv__Float32_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} utils__srv__Float32_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // UTILS__SRV__DETAIL__FLOAT32__STRUCT_H_
