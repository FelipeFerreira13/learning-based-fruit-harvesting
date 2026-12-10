// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from robot_manipulator:msg/GetServo.idl
// generated code does not contain a copyright notice
#include "robot_manipulator/msg/detail/get_servo__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `servo`
#include "rosidl_runtime_c/string_functions.h"
// Member `angle`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
robot_manipulator__msg__GetServo__init(robot_manipulator__msg__GetServo * msg)
{
  if (!msg) {
    return false;
  }
  // servo
  if (!rosidl_runtime_c__String__Sequence__init(&msg->servo, 0)) {
    robot_manipulator__msg__GetServo__fini(msg);
    return false;
  }
  // angle
  if (!rosidl_runtime_c__double__Sequence__init(&msg->angle, 0)) {
    robot_manipulator__msg__GetServo__fini(msg);
    return false;
  }
  return true;
}

void
robot_manipulator__msg__GetServo__fini(robot_manipulator__msg__GetServo * msg)
{
  if (!msg) {
    return;
  }
  // servo
  rosidl_runtime_c__String__Sequence__fini(&msg->servo);
  // angle
  rosidl_runtime_c__double__Sequence__fini(&msg->angle);
}

bool
robot_manipulator__msg__GetServo__are_equal(const robot_manipulator__msg__GetServo * lhs, const robot_manipulator__msg__GetServo * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // servo
  if (!rosidl_runtime_c__String__Sequence__are_equal(
      &(lhs->servo), &(rhs->servo)))
  {
    return false;
  }
  // angle
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->angle), &(rhs->angle)))
  {
    return false;
  }
  return true;
}

bool
robot_manipulator__msg__GetServo__copy(
  const robot_manipulator__msg__GetServo * input,
  robot_manipulator__msg__GetServo * output)
{
  if (!input || !output) {
    return false;
  }
  // servo
  if (!rosidl_runtime_c__String__Sequence__copy(
      &(input->servo), &(output->servo)))
  {
    return false;
  }
  // angle
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->angle), &(output->angle)))
  {
    return false;
  }
  return true;
}

robot_manipulator__msg__GetServo *
robot_manipulator__msg__GetServo__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  robot_manipulator__msg__GetServo * msg = (robot_manipulator__msg__GetServo *)allocator.allocate(sizeof(robot_manipulator__msg__GetServo), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(robot_manipulator__msg__GetServo));
  bool success = robot_manipulator__msg__GetServo__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
robot_manipulator__msg__GetServo__destroy(robot_manipulator__msg__GetServo * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    robot_manipulator__msg__GetServo__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
robot_manipulator__msg__GetServo__Sequence__init(robot_manipulator__msg__GetServo__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  robot_manipulator__msg__GetServo * data = NULL;

  if (size) {
    data = (robot_manipulator__msg__GetServo *)allocator.zero_allocate(size, sizeof(robot_manipulator__msg__GetServo), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = robot_manipulator__msg__GetServo__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        robot_manipulator__msg__GetServo__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
robot_manipulator__msg__GetServo__Sequence__fini(robot_manipulator__msg__GetServo__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      robot_manipulator__msg__GetServo__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

robot_manipulator__msg__GetServo__Sequence *
robot_manipulator__msg__GetServo__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  robot_manipulator__msg__GetServo__Sequence * array = (robot_manipulator__msg__GetServo__Sequence *)allocator.allocate(sizeof(robot_manipulator__msg__GetServo__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = robot_manipulator__msg__GetServo__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
robot_manipulator__msg__GetServo__Sequence__destroy(robot_manipulator__msg__GetServo__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    robot_manipulator__msg__GetServo__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
robot_manipulator__msg__GetServo__Sequence__are_equal(const robot_manipulator__msg__GetServo__Sequence * lhs, const robot_manipulator__msg__GetServo__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!robot_manipulator__msg__GetServo__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
robot_manipulator__msg__GetServo__Sequence__copy(
  const robot_manipulator__msg__GetServo__Sequence * input,
  robot_manipulator__msg__GetServo__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(robot_manipulator__msg__GetServo);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    robot_manipulator__msg__GetServo * data =
      (robot_manipulator__msg__GetServo *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!robot_manipulator__msg__GetServo__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          robot_manipulator__msg__GetServo__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!robot_manipulator__msg__GetServo__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
