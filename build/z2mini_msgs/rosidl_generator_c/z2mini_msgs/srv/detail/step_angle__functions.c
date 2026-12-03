// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from z2mini_msgs:srv/StepAngle.idl
// generated code does not contain a copyright notice
#include "z2mini_msgs/srv/detail/step_angle__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
z2mini_msgs__srv__StepAngle_Request__init(z2mini_msgs__srv__StepAngle_Request * msg)
{
  if (!msg) {
    return false;
  }
  // d_pitch_deg
  // d_yaw_deg
  return true;
}

void
z2mini_msgs__srv__StepAngle_Request__fini(z2mini_msgs__srv__StepAngle_Request * msg)
{
  if (!msg) {
    return;
  }
  // d_pitch_deg
  // d_yaw_deg
}

bool
z2mini_msgs__srv__StepAngle_Request__are_equal(const z2mini_msgs__srv__StepAngle_Request * lhs, const z2mini_msgs__srv__StepAngle_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // d_pitch_deg
  if (lhs->d_pitch_deg != rhs->d_pitch_deg) {
    return false;
  }
  // d_yaw_deg
  if (lhs->d_yaw_deg != rhs->d_yaw_deg) {
    return false;
  }
  return true;
}

bool
z2mini_msgs__srv__StepAngle_Request__copy(
  const z2mini_msgs__srv__StepAngle_Request * input,
  z2mini_msgs__srv__StepAngle_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // d_pitch_deg
  output->d_pitch_deg = input->d_pitch_deg;
  // d_yaw_deg
  output->d_yaw_deg = input->d_yaw_deg;
  return true;
}

z2mini_msgs__srv__StepAngle_Request *
z2mini_msgs__srv__StepAngle_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  z2mini_msgs__srv__StepAngle_Request * msg = (z2mini_msgs__srv__StepAngle_Request *)allocator.allocate(sizeof(z2mini_msgs__srv__StepAngle_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(z2mini_msgs__srv__StepAngle_Request));
  bool success = z2mini_msgs__srv__StepAngle_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
z2mini_msgs__srv__StepAngle_Request__destroy(z2mini_msgs__srv__StepAngle_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    z2mini_msgs__srv__StepAngle_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
z2mini_msgs__srv__StepAngle_Request__Sequence__init(z2mini_msgs__srv__StepAngle_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  z2mini_msgs__srv__StepAngle_Request * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(z2mini_msgs__srv__StepAngle_Request)) {
      return false;
    }
    data = (z2mini_msgs__srv__StepAngle_Request *)allocator.zero_allocate(size, sizeof(z2mini_msgs__srv__StepAngle_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = z2mini_msgs__srv__StepAngle_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        z2mini_msgs__srv__StepAngle_Request__fini(&data[i - 1]);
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
z2mini_msgs__srv__StepAngle_Request__Sequence__fini(z2mini_msgs__srv__StepAngle_Request__Sequence * array)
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
      z2mini_msgs__srv__StepAngle_Request__fini(&array->data[i]);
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

z2mini_msgs__srv__StepAngle_Request__Sequence *
z2mini_msgs__srv__StepAngle_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  z2mini_msgs__srv__StepAngle_Request__Sequence * array = (z2mini_msgs__srv__StepAngle_Request__Sequence *)allocator.allocate(sizeof(z2mini_msgs__srv__StepAngle_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = z2mini_msgs__srv__StepAngle_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
z2mini_msgs__srv__StepAngle_Request__Sequence__destroy(z2mini_msgs__srv__StepAngle_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    z2mini_msgs__srv__StepAngle_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
z2mini_msgs__srv__StepAngle_Request__Sequence__are_equal(const z2mini_msgs__srv__StepAngle_Request__Sequence * lhs, const z2mini_msgs__srv__StepAngle_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!z2mini_msgs__srv__StepAngle_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
z2mini_msgs__srv__StepAngle_Request__Sequence__copy(
  const z2mini_msgs__srv__StepAngle_Request__Sequence * input,
  z2mini_msgs__srv__StepAngle_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(z2mini_msgs__srv__StepAngle_Request)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(z2mini_msgs__srv__StepAngle_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    z2mini_msgs__srv__StepAngle_Request * data =
      (z2mini_msgs__srv__StepAngle_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!z2mini_msgs__srv__StepAngle_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          z2mini_msgs__srv__StepAngle_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!z2mini_msgs__srv__StepAngle_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `message`
#include "rosidl_runtime_c/string_functions.h"

bool
z2mini_msgs__srv__StepAngle_Response__init(z2mini_msgs__srv__StepAngle_Response * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    z2mini_msgs__srv__StepAngle_Response__fini(msg);
    return false;
  }
  // target_pitch_deg
  // target_yaw_deg
  return true;
}

void
z2mini_msgs__srv__StepAngle_Response__fini(z2mini_msgs__srv__StepAngle_Response * msg)
{
  if (!msg) {
    return;
  }
  // success
  // message
  rosidl_runtime_c__String__fini(&msg->message);
  // target_pitch_deg
  // target_yaw_deg
}

bool
z2mini_msgs__srv__StepAngle_Response__are_equal(const z2mini_msgs__srv__StepAngle_Response * lhs, const z2mini_msgs__srv__StepAngle_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->message), &(rhs->message)))
  {
    return false;
  }
  // target_pitch_deg
  if (lhs->target_pitch_deg != rhs->target_pitch_deg) {
    return false;
  }
  // target_yaw_deg
  if (lhs->target_yaw_deg != rhs->target_yaw_deg) {
    return false;
  }
  return true;
}

bool
z2mini_msgs__srv__StepAngle_Response__copy(
  const z2mini_msgs__srv__StepAngle_Response * input,
  z2mini_msgs__srv__StepAngle_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  // target_pitch_deg
  output->target_pitch_deg = input->target_pitch_deg;
  // target_yaw_deg
  output->target_yaw_deg = input->target_yaw_deg;
  return true;
}

z2mini_msgs__srv__StepAngle_Response *
z2mini_msgs__srv__StepAngle_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  z2mini_msgs__srv__StepAngle_Response * msg = (z2mini_msgs__srv__StepAngle_Response *)allocator.allocate(sizeof(z2mini_msgs__srv__StepAngle_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(z2mini_msgs__srv__StepAngle_Response));
  bool success = z2mini_msgs__srv__StepAngle_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
z2mini_msgs__srv__StepAngle_Response__destroy(z2mini_msgs__srv__StepAngle_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    z2mini_msgs__srv__StepAngle_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
z2mini_msgs__srv__StepAngle_Response__Sequence__init(z2mini_msgs__srv__StepAngle_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  z2mini_msgs__srv__StepAngle_Response * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(z2mini_msgs__srv__StepAngle_Response)) {
      return false;
    }
    data = (z2mini_msgs__srv__StepAngle_Response *)allocator.zero_allocate(size, sizeof(z2mini_msgs__srv__StepAngle_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = z2mini_msgs__srv__StepAngle_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        z2mini_msgs__srv__StepAngle_Response__fini(&data[i - 1]);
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
z2mini_msgs__srv__StepAngle_Response__Sequence__fini(z2mini_msgs__srv__StepAngle_Response__Sequence * array)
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
      z2mini_msgs__srv__StepAngle_Response__fini(&array->data[i]);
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

z2mini_msgs__srv__StepAngle_Response__Sequence *
z2mini_msgs__srv__StepAngle_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  z2mini_msgs__srv__StepAngle_Response__Sequence * array = (z2mini_msgs__srv__StepAngle_Response__Sequence *)allocator.allocate(sizeof(z2mini_msgs__srv__StepAngle_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = z2mini_msgs__srv__StepAngle_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
z2mini_msgs__srv__StepAngle_Response__Sequence__destroy(z2mini_msgs__srv__StepAngle_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    z2mini_msgs__srv__StepAngle_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
z2mini_msgs__srv__StepAngle_Response__Sequence__are_equal(const z2mini_msgs__srv__StepAngle_Response__Sequence * lhs, const z2mini_msgs__srv__StepAngle_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!z2mini_msgs__srv__StepAngle_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
z2mini_msgs__srv__StepAngle_Response__Sequence__copy(
  const z2mini_msgs__srv__StepAngle_Response__Sequence * input,
  z2mini_msgs__srv__StepAngle_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(z2mini_msgs__srv__StepAngle_Response)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(z2mini_msgs__srv__StepAngle_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    z2mini_msgs__srv__StepAngle_Response * data =
      (z2mini_msgs__srv__StepAngle_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!z2mini_msgs__srv__StepAngle_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          z2mini_msgs__srv__StepAngle_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!z2mini_msgs__srv__StepAngle_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "z2mini_msgs/srv/detail/step_angle__functions.h"

bool
z2mini_msgs__srv__StepAngle_Event__init(z2mini_msgs__srv__StepAngle_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    z2mini_msgs__srv__StepAngle_Event__fini(msg);
    return false;
  }
  // request
  if (!z2mini_msgs__srv__StepAngle_Request__Sequence__init(&msg->request, 0)) {
    z2mini_msgs__srv__StepAngle_Event__fini(msg);
    return false;
  }
  // response
  if (!z2mini_msgs__srv__StepAngle_Response__Sequence__init(&msg->response, 0)) {
    z2mini_msgs__srv__StepAngle_Event__fini(msg);
    return false;
  }
  return true;
}

void
z2mini_msgs__srv__StepAngle_Event__fini(z2mini_msgs__srv__StepAngle_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  z2mini_msgs__srv__StepAngle_Request__Sequence__fini(&msg->request);
  // response
  z2mini_msgs__srv__StepAngle_Response__Sequence__fini(&msg->response);
}

bool
z2mini_msgs__srv__StepAngle_Event__are_equal(const z2mini_msgs__srv__StepAngle_Event * lhs, const z2mini_msgs__srv__StepAngle_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!z2mini_msgs__srv__StepAngle_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!z2mini_msgs__srv__StepAngle_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
z2mini_msgs__srv__StepAngle_Event__copy(
  const z2mini_msgs__srv__StepAngle_Event * input,
  z2mini_msgs__srv__StepAngle_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!z2mini_msgs__srv__StepAngle_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!z2mini_msgs__srv__StepAngle_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

z2mini_msgs__srv__StepAngle_Event *
z2mini_msgs__srv__StepAngle_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  z2mini_msgs__srv__StepAngle_Event * msg = (z2mini_msgs__srv__StepAngle_Event *)allocator.allocate(sizeof(z2mini_msgs__srv__StepAngle_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(z2mini_msgs__srv__StepAngle_Event));
  bool success = z2mini_msgs__srv__StepAngle_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
z2mini_msgs__srv__StepAngle_Event__destroy(z2mini_msgs__srv__StepAngle_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    z2mini_msgs__srv__StepAngle_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
z2mini_msgs__srv__StepAngle_Event__Sequence__init(z2mini_msgs__srv__StepAngle_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  z2mini_msgs__srv__StepAngle_Event * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(z2mini_msgs__srv__StepAngle_Event)) {
      return false;
    }
    data = (z2mini_msgs__srv__StepAngle_Event *)allocator.zero_allocate(size, sizeof(z2mini_msgs__srv__StepAngle_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = z2mini_msgs__srv__StepAngle_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        z2mini_msgs__srv__StepAngle_Event__fini(&data[i - 1]);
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
z2mini_msgs__srv__StepAngle_Event__Sequence__fini(z2mini_msgs__srv__StepAngle_Event__Sequence * array)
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
      z2mini_msgs__srv__StepAngle_Event__fini(&array->data[i]);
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

z2mini_msgs__srv__StepAngle_Event__Sequence *
z2mini_msgs__srv__StepAngle_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  z2mini_msgs__srv__StepAngle_Event__Sequence * array = (z2mini_msgs__srv__StepAngle_Event__Sequence *)allocator.allocate(sizeof(z2mini_msgs__srv__StepAngle_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = z2mini_msgs__srv__StepAngle_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
z2mini_msgs__srv__StepAngle_Event__Sequence__destroy(z2mini_msgs__srv__StepAngle_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    z2mini_msgs__srv__StepAngle_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
z2mini_msgs__srv__StepAngle_Event__Sequence__are_equal(const z2mini_msgs__srv__StepAngle_Event__Sequence * lhs, const z2mini_msgs__srv__StepAngle_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!z2mini_msgs__srv__StepAngle_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
z2mini_msgs__srv__StepAngle_Event__Sequence__copy(
  const z2mini_msgs__srv__StepAngle_Event__Sequence * input,
  z2mini_msgs__srv__StepAngle_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(z2mini_msgs__srv__StepAngle_Event)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(z2mini_msgs__srv__StepAngle_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    z2mini_msgs__srv__StepAngle_Event * data =
      (z2mini_msgs__srv__StepAngle_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!z2mini_msgs__srv__StepAngle_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          z2mini_msgs__srv__StepAngle_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!z2mini_msgs__srv__StepAngle_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
