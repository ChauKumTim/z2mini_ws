// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from z2mini_msgs:msg/GimbalCommand.idl
// generated code does not contain a copyright notice
#include "z2mini_msgs/msg/detail/gimbal_command__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
z2mini_msgs__msg__GimbalCommand__init(z2mini_msgs__msg__GimbalCommand * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    z2mini_msgs__msg__GimbalCommand__fini(msg);
    return false;
  }
  // mode
  // roll
  // pitch
  // yaw
  // valid
  return true;
}

void
z2mini_msgs__msg__GimbalCommand__fini(z2mini_msgs__msg__GimbalCommand * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // mode
  // roll
  // pitch
  // yaw
  // valid
}

bool
z2mini_msgs__msg__GimbalCommand__are_equal(const z2mini_msgs__msg__GimbalCommand * lhs, const z2mini_msgs__msg__GimbalCommand * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // mode
  if (lhs->mode != rhs->mode) {
    return false;
  }
  // roll
  if (lhs->roll != rhs->roll) {
    return false;
  }
  // pitch
  if (lhs->pitch != rhs->pitch) {
    return false;
  }
  // yaw
  if (lhs->yaw != rhs->yaw) {
    return false;
  }
  // valid
  if (lhs->valid != rhs->valid) {
    return false;
  }
  return true;
}

bool
z2mini_msgs__msg__GimbalCommand__copy(
  const z2mini_msgs__msg__GimbalCommand * input,
  z2mini_msgs__msg__GimbalCommand * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // mode
  output->mode = input->mode;
  // roll
  output->roll = input->roll;
  // pitch
  output->pitch = input->pitch;
  // yaw
  output->yaw = input->yaw;
  // valid
  output->valid = input->valid;
  return true;
}

z2mini_msgs__msg__GimbalCommand *
z2mini_msgs__msg__GimbalCommand__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  z2mini_msgs__msg__GimbalCommand * msg = (z2mini_msgs__msg__GimbalCommand *)allocator.allocate(sizeof(z2mini_msgs__msg__GimbalCommand), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(z2mini_msgs__msg__GimbalCommand));
  bool success = z2mini_msgs__msg__GimbalCommand__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
z2mini_msgs__msg__GimbalCommand__destroy(z2mini_msgs__msg__GimbalCommand * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    z2mini_msgs__msg__GimbalCommand__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
z2mini_msgs__msg__GimbalCommand__Sequence__init(z2mini_msgs__msg__GimbalCommand__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  z2mini_msgs__msg__GimbalCommand * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(z2mini_msgs__msg__GimbalCommand)) {
      return false;
    }
    data = (z2mini_msgs__msg__GimbalCommand *)allocator.zero_allocate(size, sizeof(z2mini_msgs__msg__GimbalCommand), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = z2mini_msgs__msg__GimbalCommand__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        z2mini_msgs__msg__GimbalCommand__fini(&data[i - 1]);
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
z2mini_msgs__msg__GimbalCommand__Sequence__fini(z2mini_msgs__msg__GimbalCommand__Sequence * array)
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
      z2mini_msgs__msg__GimbalCommand__fini(&array->data[i]);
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

z2mini_msgs__msg__GimbalCommand__Sequence *
z2mini_msgs__msg__GimbalCommand__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  z2mini_msgs__msg__GimbalCommand__Sequence * array = (z2mini_msgs__msg__GimbalCommand__Sequence *)allocator.allocate(sizeof(z2mini_msgs__msg__GimbalCommand__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = z2mini_msgs__msg__GimbalCommand__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
z2mini_msgs__msg__GimbalCommand__Sequence__destroy(z2mini_msgs__msg__GimbalCommand__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    z2mini_msgs__msg__GimbalCommand__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
z2mini_msgs__msg__GimbalCommand__Sequence__are_equal(const z2mini_msgs__msg__GimbalCommand__Sequence * lhs, const z2mini_msgs__msg__GimbalCommand__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!z2mini_msgs__msg__GimbalCommand__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
z2mini_msgs__msg__GimbalCommand__Sequence__copy(
  const z2mini_msgs__msg__GimbalCommand__Sequence * input,
  z2mini_msgs__msg__GimbalCommand__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(z2mini_msgs__msg__GimbalCommand)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(z2mini_msgs__msg__GimbalCommand);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    z2mini_msgs__msg__GimbalCommand * data =
      (z2mini_msgs__msg__GimbalCommand *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!z2mini_msgs__msg__GimbalCommand__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          z2mini_msgs__msg__GimbalCommand__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!z2mini_msgs__msg__GimbalCommand__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
