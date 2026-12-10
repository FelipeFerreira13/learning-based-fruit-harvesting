// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from robot_localization:srv/GetButton.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_LOCALIZATION__SRV__DETAIL__GET_BUTTON__STRUCT_H_
#define ROBOT_LOCALIZATION__SRV__DETAIL__GET_BUTTON__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/GetButton in the package robot_localization.
typedef struct robot_localization__srv__GetButton_Request
{
  bool value;
} robot_localization__srv__GetButton_Request;

// Struct for a sequence of robot_localization__srv__GetButton_Request.
typedef struct robot_localization__srv__GetButton_Request__Sequence
{
  robot_localization__srv__GetButton_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_localization__srv__GetButton_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/GetButton in the package robot_localization.
typedef struct robot_localization__srv__GetButton_Response
{
  bool result;
} robot_localization__srv__GetButton_Response;

// Struct for a sequence of robot_localization__srv__GetButton_Response.
typedef struct robot_localization__srv__GetButton_Response__Sequence
{
  robot_localization__srv__GetButton_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_localization__srv__GetButton_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROBOT_LOCALIZATION__SRV__DETAIL__GET_BUTTON__STRUCT_H_
