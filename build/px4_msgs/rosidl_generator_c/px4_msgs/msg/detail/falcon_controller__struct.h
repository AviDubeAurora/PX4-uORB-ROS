// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from px4_msgs:msg/FalconController.idl
// generated code does not contain a copyright notice

#ifndef PX4_MSGS__MSG__DETAIL__FALCON_CONTROLLER__STRUCT_H_
#define PX4_MSGS__MSG__DETAIL__FALCON_CONTROLLER__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/FalconController in the package px4_msgs.
typedef struct px4_msgs__msg__FalconController
{
  int32_t controller_type;
  /// Roll/pitch/yaw
  float proportional_gain[3];
  float integral_gain[3];
  float derivative_gain[3];
  uint64_t timestamp;
  /// Rate Errors
  float roll_rate_error;
  float pitch_rate_error;
  float yaw_rate_error;
  /// Integrals
  float roll_rate_integral;
  float pitch_rate_integral;
  float yaw_rate_integral;
  /// Outputs
  float roll_torque;
  float pitch_torque;
  float yaw_torque;
  /// Setpoints
  float roll_rate_sp;
  float pitch_rate_sp;
  float yaw_rate_sp;
  /// Actual Rates
  float roll_rate;
  float pitch_rate;
  float yaw_rate;
} px4_msgs__msg__FalconController;

// Struct for a sequence of px4_msgs__msg__FalconController.
typedef struct px4_msgs__msg__FalconController__Sequence
{
  px4_msgs__msg__FalconController * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} px4_msgs__msg__FalconController__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PX4_MSGS__MSG__DETAIL__FALCON_CONTROLLER__STRUCT_H_
