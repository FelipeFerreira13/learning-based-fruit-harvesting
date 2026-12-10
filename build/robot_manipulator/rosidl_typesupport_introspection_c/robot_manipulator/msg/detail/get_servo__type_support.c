// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from robot_manipulator:msg/GetServo.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "robot_manipulator/msg/detail/get_servo__rosidl_typesupport_introspection_c.h"
#include "robot_manipulator/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "robot_manipulator/msg/detail/get_servo__functions.h"
#include "robot_manipulator/msg/detail/get_servo__struct.h"


// Include directives for member types
// Member `servo`
#include "rosidl_runtime_c/string_functions.h"
// Member `angle`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__GetServo_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  robot_manipulator__msg__GetServo__init(message_memory);
}

void robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__GetServo_fini_function(void * message_memory)
{
  robot_manipulator__msg__GetServo__fini(message_memory);
}

size_t robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__size_function__GetServo__servo(
  const void * untyped_member)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return member->size;
}

const void * robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__get_const_function__GetServo__servo(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void * robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__get_function__GetServo__servo(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__fetch_function__GetServo__servo(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const rosidl_runtime_c__String * item =
    ((const rosidl_runtime_c__String *)
    robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__get_const_function__GetServo__servo(untyped_member, index));
  rosidl_runtime_c__String * value =
    (rosidl_runtime_c__String *)(untyped_value);
  *value = *item;
}

void robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__assign_function__GetServo__servo(
  void * untyped_member, size_t index, const void * untyped_value)
{
  rosidl_runtime_c__String * item =
    ((rosidl_runtime_c__String *)
    robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__get_function__GetServo__servo(untyped_member, index));
  const rosidl_runtime_c__String * value =
    (const rosidl_runtime_c__String *)(untyped_value);
  *item = *value;
}

bool robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__resize_function__GetServo__servo(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  rosidl_runtime_c__String__Sequence__fini(member);
  return rosidl_runtime_c__String__Sequence__init(member, size);
}

size_t robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__size_function__GetServo__angle(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__get_const_function__GetServo__angle(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__get_function__GetServo__angle(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__fetch_function__GetServo__angle(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__get_const_function__GetServo__angle(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__assign_function__GetServo__angle(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__get_function__GetServo__angle(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__resize_function__GetServo__angle(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__GetServo_message_member_array[2] = {
  {
    "servo",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_manipulator__msg__GetServo, servo),  // bytes offset in struct
    NULL,  // default value
    robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__size_function__GetServo__servo,  // size() function pointer
    robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__get_const_function__GetServo__servo,  // get_const(index) function pointer
    robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__get_function__GetServo__servo,  // get(index) function pointer
    robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__fetch_function__GetServo__servo,  // fetch(index, &value) function pointer
    robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__assign_function__GetServo__servo,  // assign(index, value) function pointer
    robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__resize_function__GetServo__servo  // resize(index) function pointer
  },
  {
    "angle",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_manipulator__msg__GetServo, angle),  // bytes offset in struct
    NULL,  // default value
    robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__size_function__GetServo__angle,  // size() function pointer
    robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__get_const_function__GetServo__angle,  // get_const(index) function pointer
    robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__get_function__GetServo__angle,  // get(index) function pointer
    robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__fetch_function__GetServo__angle,  // fetch(index, &value) function pointer
    robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__assign_function__GetServo__angle,  // assign(index, value) function pointer
    robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__resize_function__GetServo__angle  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__GetServo_message_members = {
  "robot_manipulator__msg",  // message namespace
  "GetServo",  // message name
  2,  // number of fields
  sizeof(robot_manipulator__msg__GetServo),
  robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__GetServo_message_member_array,  // message members
  robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__GetServo_init_function,  // function to initialize message memory (memory has to be allocated)
  robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__GetServo_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__GetServo_message_type_support_handle = {
  0,
  &robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__GetServo_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_robot_manipulator
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, msg, GetServo)() {
  if (!robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__GetServo_message_type_support_handle.typesupport_identifier) {
    robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__GetServo_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &robot_manipulator__msg__GetServo__rosidl_typesupport_introspection_c__GetServo_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
