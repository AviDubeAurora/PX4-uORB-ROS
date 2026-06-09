// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from px4_msgs:msg/FalconController.idl
// generated code does not contain a copyright notice
#include "px4_msgs/msg/detail/falcon_controller__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
px4_msgs__msg__FalconController__init(px4_msgs__msg__FalconController * msg)
{
  if (!msg) {
    return false;
  }
  // controller_type
  // proportional_gain
  // integral_gain
  // derivative_gain
  // timestamp
  // roll_rate_error
  // pitch_rate_error
  // yaw_rate_error
  // roll_rate_integral
  // pitch_rate_integral
  // yaw_rate_integral
  // roll_torque
  // pitch_torque
  // yaw_torque
  // roll_rate_sp
  // pitch_rate_sp
  // yaw_rate_sp
  // roll_rate
  // pitch_rate
  // yaw_rate
  return true;
}

void
px4_msgs__msg__FalconController__fini(px4_msgs__msg__FalconController * msg)
{
  if (!msg) {
    return;
  }
  // controller_type
  // proportional_gain
  // integral_gain
  // derivative_gain
  // timestamp
  // roll_rate_error
  // pitch_rate_error
  // yaw_rate_error
  // roll_rate_integral
  // pitch_rate_integral
  // yaw_rate_integral
  // roll_torque
  // pitch_torque
  // yaw_torque
  // roll_rate_sp
  // pitch_rate_sp
  // yaw_rate_sp
  // roll_rate
  // pitch_rate
  // yaw_rate
}

bool
px4_msgs__msg__FalconController__are_equal(const px4_msgs__msg__FalconController * lhs, const px4_msgs__msg__FalconController * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // controller_type
  if (lhs->controller_type != rhs->controller_type) {
    return false;
  }
  // proportional_gain
  for (size_t i = 0; i < 3; ++i) {
    if (lhs->proportional_gain[i] != rhs->proportional_gain[i]) {
      return false;
    }
  }
  // integral_gain
  for (size_t i = 0; i < 3; ++i) {
    if (lhs->integral_gain[i] != rhs->integral_gain[i]) {
      return false;
    }
  }
  // derivative_gain
  for (size_t i = 0; i < 3; ++i) {
    if (lhs->derivative_gain[i] != rhs->derivative_gain[i]) {
      return false;
    }
  }
  // timestamp
  if (lhs->timestamp != rhs->timestamp) {
    return false;
  }
  // roll_rate_error
  if (lhs->roll_rate_error != rhs->roll_rate_error) {
    return false;
  }
  // pitch_rate_error
  if (lhs->pitch_rate_error != rhs->pitch_rate_error) {
    return false;
  }
  // yaw_rate_error
  if (lhs->yaw_rate_error != rhs->yaw_rate_error) {
    return false;
  }
  // roll_rate_integral
  if (lhs->roll_rate_integral != rhs->roll_rate_integral) {
    return false;
  }
  // pitch_rate_integral
  if (lhs->pitch_rate_integral != rhs->pitch_rate_integral) {
    return false;
  }
  // yaw_rate_integral
  if (lhs->yaw_rate_integral != rhs->yaw_rate_integral) {
    return false;
  }
  // roll_torque
  if (lhs->roll_torque != rhs->roll_torque) {
    return false;
  }
  // pitch_torque
  if (lhs->pitch_torque != rhs->pitch_torque) {
    return false;
  }
  // yaw_torque
  if (lhs->yaw_torque != rhs->yaw_torque) {
    return false;
  }
  // roll_rate_sp
  if (lhs->roll_rate_sp != rhs->roll_rate_sp) {
    return false;
  }
  // pitch_rate_sp
  if (lhs->pitch_rate_sp != rhs->pitch_rate_sp) {
    return false;
  }
  // yaw_rate_sp
  if (lhs->yaw_rate_sp != rhs->yaw_rate_sp) {
    return false;
  }
  // roll_rate
  if (lhs->roll_rate != rhs->roll_rate) {
    return false;
  }
  // pitch_rate
  if (lhs->pitch_rate != rhs->pitch_rate) {
    return false;
  }
  // yaw_rate
  if (lhs->yaw_rate != rhs->yaw_rate) {
    return false;
  }
  return true;
}

bool
px4_msgs__msg__FalconController__copy(
  const px4_msgs__msg__FalconController * input,
  px4_msgs__msg__FalconController * output)
{
  if (!input || !output) {
    return false;
  }
  // controller_type
  output->controller_type = input->controller_type;
  // proportional_gain
  for (size_t i = 0; i < 3; ++i) {
    output->proportional_gain[i] = input->proportional_gain[i];
  }
  // integral_gain
  for (size_t i = 0; i < 3; ++i) {
    output->integral_gain[i] = input->integral_gain[i];
  }
  // derivative_gain
  for (size_t i = 0; i < 3; ++i) {
    output->derivative_gain[i] = input->derivative_gain[i];
  }
  // timestamp
  output->timestamp = input->timestamp;
  // roll_rate_error
  output->roll_rate_error = input->roll_rate_error;
  // pitch_rate_error
  output->pitch_rate_error = input->pitch_rate_error;
  // yaw_rate_error
  output->yaw_rate_error = input->yaw_rate_error;
  // roll_rate_integral
  output->roll_rate_integral = input->roll_rate_integral;
  // pitch_rate_integral
  output->pitch_rate_integral = input->pitch_rate_integral;
  // yaw_rate_integral
  output->yaw_rate_integral = input->yaw_rate_integral;
  // roll_torque
  output->roll_torque = input->roll_torque;
  // pitch_torque
  output->pitch_torque = input->pitch_torque;
  // yaw_torque
  output->yaw_torque = input->yaw_torque;
  // roll_rate_sp
  output->roll_rate_sp = input->roll_rate_sp;
  // pitch_rate_sp
  output->pitch_rate_sp = input->pitch_rate_sp;
  // yaw_rate_sp
  output->yaw_rate_sp = input->yaw_rate_sp;
  // roll_rate
  output->roll_rate = input->roll_rate;
  // pitch_rate
  output->pitch_rate = input->pitch_rate;
  // yaw_rate
  output->yaw_rate = input->yaw_rate;
  return true;
}

px4_msgs__msg__FalconController *
px4_msgs__msg__FalconController__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  px4_msgs__msg__FalconController * msg = (px4_msgs__msg__FalconController *)allocator.allocate(sizeof(px4_msgs__msg__FalconController), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(px4_msgs__msg__FalconController));
  bool success = px4_msgs__msg__FalconController__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
px4_msgs__msg__FalconController__destroy(px4_msgs__msg__FalconController * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    px4_msgs__msg__FalconController__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
px4_msgs__msg__FalconController__Sequence__init(px4_msgs__msg__FalconController__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  px4_msgs__msg__FalconController * data = NULL;

  if (size) {
    data = (px4_msgs__msg__FalconController *)allocator.zero_allocate(size, sizeof(px4_msgs__msg__FalconController), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = px4_msgs__msg__FalconController__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        px4_msgs__msg__FalconController__fini(&data[i - 1]);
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
px4_msgs__msg__FalconController__Sequence__fini(px4_msgs__msg__FalconController__Sequence * array)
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
      px4_msgs__msg__FalconController__fini(&array->data[i]);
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

px4_msgs__msg__FalconController__Sequence *
px4_msgs__msg__FalconController__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  px4_msgs__msg__FalconController__Sequence * array = (px4_msgs__msg__FalconController__Sequence *)allocator.allocate(sizeof(px4_msgs__msg__FalconController__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = px4_msgs__msg__FalconController__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
px4_msgs__msg__FalconController__Sequence__destroy(px4_msgs__msg__FalconController__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    px4_msgs__msg__FalconController__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
px4_msgs__msg__FalconController__Sequence__are_equal(const px4_msgs__msg__FalconController__Sequence * lhs, const px4_msgs__msg__FalconController__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!px4_msgs__msg__FalconController__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
px4_msgs__msg__FalconController__Sequence__copy(
  const px4_msgs__msg__FalconController__Sequence * input,
  px4_msgs__msg__FalconController__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(px4_msgs__msg__FalconController);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    px4_msgs__msg__FalconController * data =
      (px4_msgs__msg__FalconController *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!px4_msgs__msg__FalconController__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          px4_msgs__msg__FalconController__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!px4_msgs__msg__FalconController__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
