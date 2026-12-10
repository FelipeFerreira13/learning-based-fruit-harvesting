// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from utils:srv/Float32.idl
// generated code does not contain a copyright notice
#include "utils/srv/detail/float32__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
utils__srv__Float32_Request__init(utils__srv__Float32_Request * msg)
{
  if (!msg) {
    return false;
  }
  // data
  return true;
}

void
utils__srv__Float32_Request__fini(utils__srv__Float32_Request * msg)
{
  if (!msg) {
    return;
  }
  // data
}

bool
utils__srv__Float32_Request__are_equal(const utils__srv__Float32_Request * lhs, const utils__srv__Float32_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // data
  if (lhs->data != rhs->data) {
    return false;
  }
  return true;
}

bool
utils__srv__Float32_Request__copy(
  const utils__srv__Float32_Request * input,
  utils__srv__Float32_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // data
  output->data = input->data;
  return true;
}

utils__srv__Float32_Request *
utils__srv__Float32_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utils__srv__Float32_Request * msg = (utils__srv__Float32_Request *)allocator.allocate(sizeof(utils__srv__Float32_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(utils__srv__Float32_Request));
  bool success = utils__srv__Float32_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
utils__srv__Float32_Request__destroy(utils__srv__Float32_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    utils__srv__Float32_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
utils__srv__Float32_Request__Sequence__init(utils__srv__Float32_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utils__srv__Float32_Request * data = NULL;

  if (size) {
    data = (utils__srv__Float32_Request *)allocator.zero_allocate(size, sizeof(utils__srv__Float32_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = utils__srv__Float32_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        utils__srv__Float32_Request__fini(&data[i - 1]);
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
utils__srv__Float32_Request__Sequence__fini(utils__srv__Float32_Request__Sequence * array)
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
      utils__srv__Float32_Request__fini(&array->data[i]);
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

utils__srv__Float32_Request__Sequence *
utils__srv__Float32_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utils__srv__Float32_Request__Sequence * array = (utils__srv__Float32_Request__Sequence *)allocator.allocate(sizeof(utils__srv__Float32_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = utils__srv__Float32_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
utils__srv__Float32_Request__Sequence__destroy(utils__srv__Float32_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    utils__srv__Float32_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
utils__srv__Float32_Request__Sequence__are_equal(const utils__srv__Float32_Request__Sequence * lhs, const utils__srv__Float32_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!utils__srv__Float32_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
utils__srv__Float32_Request__Sequence__copy(
  const utils__srv__Float32_Request__Sequence * input,
  utils__srv__Float32_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(utils__srv__Float32_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    utils__srv__Float32_Request * data =
      (utils__srv__Float32_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!utils__srv__Float32_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          utils__srv__Float32_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!utils__srv__Float32_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
utils__srv__Float32_Response__init(utils__srv__Float32_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  return true;
}

void
utils__srv__Float32_Response__fini(utils__srv__Float32_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
}

bool
utils__srv__Float32_Response__are_equal(const utils__srv__Float32_Response * lhs, const utils__srv__Float32_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  return true;
}

bool
utils__srv__Float32_Response__copy(
  const utils__srv__Float32_Response * input,
  utils__srv__Float32_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  return true;
}

utils__srv__Float32_Response *
utils__srv__Float32_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utils__srv__Float32_Response * msg = (utils__srv__Float32_Response *)allocator.allocate(sizeof(utils__srv__Float32_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(utils__srv__Float32_Response));
  bool success = utils__srv__Float32_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
utils__srv__Float32_Response__destroy(utils__srv__Float32_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    utils__srv__Float32_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
utils__srv__Float32_Response__Sequence__init(utils__srv__Float32_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utils__srv__Float32_Response * data = NULL;

  if (size) {
    data = (utils__srv__Float32_Response *)allocator.zero_allocate(size, sizeof(utils__srv__Float32_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = utils__srv__Float32_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        utils__srv__Float32_Response__fini(&data[i - 1]);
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
utils__srv__Float32_Response__Sequence__fini(utils__srv__Float32_Response__Sequence * array)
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
      utils__srv__Float32_Response__fini(&array->data[i]);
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

utils__srv__Float32_Response__Sequence *
utils__srv__Float32_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  utils__srv__Float32_Response__Sequence * array = (utils__srv__Float32_Response__Sequence *)allocator.allocate(sizeof(utils__srv__Float32_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = utils__srv__Float32_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
utils__srv__Float32_Response__Sequence__destroy(utils__srv__Float32_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    utils__srv__Float32_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
utils__srv__Float32_Response__Sequence__are_equal(const utils__srv__Float32_Response__Sequence * lhs, const utils__srv__Float32_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!utils__srv__Float32_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
utils__srv__Float32_Response__Sequence__copy(
  const utils__srv__Float32_Response__Sequence * input,
  utils__srv__Float32_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(utils__srv__Float32_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    utils__srv__Float32_Response * data =
      (utils__srv__Float32_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!utils__srv__Float32_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          utils__srv__Float32_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!utils__srv__Float32_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
