// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from z2mini_msgs:msg/GimbalState.idl
// generated code does not contain a copyright notice
#include "z2mini_msgs/msg/detail/gimbal_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
z2mini_msgs__msg__GimbalState__init(z2mini_msgs__msg__GimbalState * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    z2mini_msgs__msg__GimbalState__fini(msg);
    return false;
  }
  // link_ok
  // mode
  // pod_status
  // power_on_upward
  // tracking_ok
  // relative_xyz
  // abs_roll
  // abs_pitch
  // abs_yaw
  // angular_velocity_xyz
  // has_sub_frame
  // pod_code
  // error_code
  // zoom_visible
  // zoom_thermal
  // pip_mode
  // recording
  // osd_on
  // camera_status
  return true;
}

void
z2mini_msgs__msg__GimbalState__fini(z2mini_msgs__msg__GimbalState * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // link_ok
  // mode
  // pod_status
  // power_on_upward
  // tracking_ok
  // relative_xyz
  // abs_roll
  // abs_pitch
  // abs_yaw
  // angular_velocity_xyz
  // has_sub_frame
  // pod_code
  // error_code
  // zoom_visible
  // zoom_thermal
  // pip_mode
  // recording
  // osd_on
  // camera_status
}

bool
z2mini_msgs__msg__GimbalState__are_equal(const z2mini_msgs__msg__GimbalState * lhs, const z2mini_msgs__msg__GimbalState * rhs)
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
  // link_ok
  if (lhs->link_ok != rhs->link_ok) {
    return false;
  }
  // mode
  if (lhs->mode != rhs->mode) {
    return false;
  }
  // pod_status
  if (lhs->pod_status != rhs->pod_status) {
    return false;
  }
  // power_on_upward
  if (lhs->power_on_upward != rhs->power_on_upward) {
    return false;
  }
  // tracking_ok
  if (lhs->tracking_ok != rhs->tracking_ok) {
    return false;
  }
  // relative_xyz
  for (size_t i = 0; i < 3; ++i) {
    if (lhs->relative_xyz[i] != rhs->relative_xyz[i]) {
      return false;
    }
  }
  // abs_roll
  if (lhs->abs_roll != rhs->abs_roll) {
    return false;
  }
  // abs_pitch
  if (lhs->abs_pitch != rhs->abs_pitch) {
    return false;
  }
  // abs_yaw
  if (lhs->abs_yaw != rhs->abs_yaw) {
    return false;
  }
  // angular_velocity_xyz
  for (size_t i = 0; i < 3; ++i) {
    if (lhs->angular_velocity_xyz[i] != rhs->angular_velocity_xyz[i]) {
      return false;
    }
  }
  // has_sub_frame
  if (lhs->has_sub_frame != rhs->has_sub_frame) {
    return false;
  }
  // pod_code
  if (lhs->pod_code != rhs->pod_code) {
    return false;
  }
  // error_code
  if (lhs->error_code != rhs->error_code) {
    return false;
  }
  // zoom_visible
  if (lhs->zoom_visible != rhs->zoom_visible) {
    return false;
  }
  // zoom_thermal
  if (lhs->zoom_thermal != rhs->zoom_thermal) {
    return false;
  }
  // pip_mode
  if (lhs->pip_mode != rhs->pip_mode) {
    return false;
  }
  // recording
  if (lhs->recording != rhs->recording) {
    return false;
  }
  // osd_on
  if (lhs->osd_on != rhs->osd_on) {
    return false;
  }
  // camera_status
  if (lhs->camera_status != rhs->camera_status) {
    return false;
  }
  return true;
}

bool
z2mini_msgs__msg__GimbalState__copy(
  const z2mini_msgs__msg__GimbalState * input,
  z2mini_msgs__msg__GimbalState * output)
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
  // link_ok
  output->link_ok = input->link_ok;
  // mode
  output->mode = input->mode;
  // pod_status
  output->pod_status = input->pod_status;
  // power_on_upward
  output->power_on_upward = input->power_on_upward;
  // tracking_ok
  output->tracking_ok = input->tracking_ok;
  // relative_xyz
  for (size_t i = 0; i < 3; ++i) {
    output->relative_xyz[i] = input->relative_xyz[i];
  }
  // abs_roll
  output->abs_roll = input->abs_roll;
  // abs_pitch
  output->abs_pitch = input->abs_pitch;
  // abs_yaw
  output->abs_yaw = input->abs_yaw;
  // angular_velocity_xyz
  for (size_t i = 0; i < 3; ++i) {
    output->angular_velocity_xyz[i] = input->angular_velocity_xyz[i];
  }
  // has_sub_frame
  output->has_sub_frame = input->has_sub_frame;
  // pod_code
  output->pod_code = input->pod_code;
  // error_code
  output->error_code = input->error_code;
  // zoom_visible
  output->zoom_visible = input->zoom_visible;
  // zoom_thermal
  output->zoom_thermal = input->zoom_thermal;
  // pip_mode
  output->pip_mode = input->pip_mode;
  // recording
  output->recording = input->recording;
  // osd_on
  output->osd_on = input->osd_on;
  // camera_status
  output->camera_status = input->camera_status;
  return true;
}

z2mini_msgs__msg__GimbalState *
z2mini_msgs__msg__GimbalState__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  z2mini_msgs__msg__GimbalState * msg = (z2mini_msgs__msg__GimbalState *)allocator.allocate(sizeof(z2mini_msgs__msg__GimbalState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(z2mini_msgs__msg__GimbalState));
  bool success = z2mini_msgs__msg__GimbalState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
z2mini_msgs__msg__GimbalState__destroy(z2mini_msgs__msg__GimbalState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    z2mini_msgs__msg__GimbalState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
z2mini_msgs__msg__GimbalState__Sequence__init(z2mini_msgs__msg__GimbalState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  z2mini_msgs__msg__GimbalState * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(z2mini_msgs__msg__GimbalState)) {
      return false;
    }
    data = (z2mini_msgs__msg__GimbalState *)allocator.zero_allocate(size, sizeof(z2mini_msgs__msg__GimbalState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = z2mini_msgs__msg__GimbalState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        z2mini_msgs__msg__GimbalState__fini(&data[i - 1]);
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
z2mini_msgs__msg__GimbalState__Sequence__fini(z2mini_msgs__msg__GimbalState__Sequence * array)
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
      z2mini_msgs__msg__GimbalState__fini(&array->data[i]);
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

z2mini_msgs__msg__GimbalState__Sequence *
z2mini_msgs__msg__GimbalState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  z2mini_msgs__msg__GimbalState__Sequence * array = (z2mini_msgs__msg__GimbalState__Sequence *)allocator.allocate(sizeof(z2mini_msgs__msg__GimbalState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = z2mini_msgs__msg__GimbalState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
z2mini_msgs__msg__GimbalState__Sequence__destroy(z2mini_msgs__msg__GimbalState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    z2mini_msgs__msg__GimbalState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
z2mini_msgs__msg__GimbalState__Sequence__are_equal(const z2mini_msgs__msg__GimbalState__Sequence * lhs, const z2mini_msgs__msg__GimbalState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!z2mini_msgs__msg__GimbalState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
z2mini_msgs__msg__GimbalState__Sequence__copy(
  const z2mini_msgs__msg__GimbalState__Sequence * input,
  z2mini_msgs__msg__GimbalState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(z2mini_msgs__msg__GimbalState)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(z2mini_msgs__msg__GimbalState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    z2mini_msgs__msg__GimbalState * data =
      (z2mini_msgs__msg__GimbalState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!z2mini_msgs__msg__GimbalState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          z2mini_msgs__msg__GimbalState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!z2mini_msgs__msg__GimbalState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
