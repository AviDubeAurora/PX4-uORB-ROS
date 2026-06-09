// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from px4_msgs:msg/FalconController.idl
// generated code does not contain a copyright notice
#include "px4_msgs/msg/detail/falcon_controller__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "px4_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "px4_msgs/msg/detail/falcon_controller__struct.h"
#include "px4_msgs/msg/detail/falcon_controller__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif


// forward declare type support functions


using _FalconController__ros_msg_type = px4_msgs__msg__FalconController;

static bool _FalconController__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _FalconController__ros_msg_type * ros_message = static_cast<const _FalconController__ros_msg_type *>(untyped_ros_message);
  // Field name: controller_type
  {
    cdr << ros_message->controller_type;
  }

  // Field name: proportional_gain
  {
    size_t size = 3;
    auto array_ptr = ros_message->proportional_gain;
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: integral_gain
  {
    size_t size = 3;
    auto array_ptr = ros_message->integral_gain;
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: derivative_gain
  {
    size_t size = 3;
    auto array_ptr = ros_message->derivative_gain;
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: timestamp
  {
    cdr << ros_message->timestamp;
  }

  // Field name: roll_rate_error
  {
    cdr << ros_message->roll_rate_error;
  }

  // Field name: pitch_rate_error
  {
    cdr << ros_message->pitch_rate_error;
  }

  // Field name: yaw_rate_error
  {
    cdr << ros_message->yaw_rate_error;
  }

  // Field name: roll_rate_integral
  {
    cdr << ros_message->roll_rate_integral;
  }

  // Field name: pitch_rate_integral
  {
    cdr << ros_message->pitch_rate_integral;
  }

  // Field name: yaw_rate_integral
  {
    cdr << ros_message->yaw_rate_integral;
  }

  // Field name: roll_torque
  {
    cdr << ros_message->roll_torque;
  }

  // Field name: pitch_torque
  {
    cdr << ros_message->pitch_torque;
  }

  // Field name: yaw_torque
  {
    cdr << ros_message->yaw_torque;
  }

  // Field name: roll_rate_sp
  {
    cdr << ros_message->roll_rate_sp;
  }

  // Field name: pitch_rate_sp
  {
    cdr << ros_message->pitch_rate_sp;
  }

  // Field name: yaw_rate_sp
  {
    cdr << ros_message->yaw_rate_sp;
  }

  // Field name: roll_rate
  {
    cdr << ros_message->roll_rate;
  }

  // Field name: pitch_rate
  {
    cdr << ros_message->pitch_rate;
  }

  // Field name: yaw_rate
  {
    cdr << ros_message->yaw_rate;
  }

  return true;
}

static bool _FalconController__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _FalconController__ros_msg_type * ros_message = static_cast<_FalconController__ros_msg_type *>(untyped_ros_message);
  // Field name: controller_type
  {
    cdr >> ros_message->controller_type;
  }

  // Field name: proportional_gain
  {
    size_t size = 3;
    auto array_ptr = ros_message->proportional_gain;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: integral_gain
  {
    size_t size = 3;
    auto array_ptr = ros_message->integral_gain;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: derivative_gain
  {
    size_t size = 3;
    auto array_ptr = ros_message->derivative_gain;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: timestamp
  {
    cdr >> ros_message->timestamp;
  }

  // Field name: roll_rate_error
  {
    cdr >> ros_message->roll_rate_error;
  }

  // Field name: pitch_rate_error
  {
    cdr >> ros_message->pitch_rate_error;
  }

  // Field name: yaw_rate_error
  {
    cdr >> ros_message->yaw_rate_error;
  }

  // Field name: roll_rate_integral
  {
    cdr >> ros_message->roll_rate_integral;
  }

  // Field name: pitch_rate_integral
  {
    cdr >> ros_message->pitch_rate_integral;
  }

  // Field name: yaw_rate_integral
  {
    cdr >> ros_message->yaw_rate_integral;
  }

  // Field name: roll_torque
  {
    cdr >> ros_message->roll_torque;
  }

  // Field name: pitch_torque
  {
    cdr >> ros_message->pitch_torque;
  }

  // Field name: yaw_torque
  {
    cdr >> ros_message->yaw_torque;
  }

  // Field name: roll_rate_sp
  {
    cdr >> ros_message->roll_rate_sp;
  }

  // Field name: pitch_rate_sp
  {
    cdr >> ros_message->pitch_rate_sp;
  }

  // Field name: yaw_rate_sp
  {
    cdr >> ros_message->yaw_rate_sp;
  }

  // Field name: roll_rate
  {
    cdr >> ros_message->roll_rate;
  }

  // Field name: pitch_rate
  {
    cdr >> ros_message->pitch_rate;
  }

  // Field name: yaw_rate
  {
    cdr >> ros_message->yaw_rate;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_px4_msgs
size_t get_serialized_size_px4_msgs__msg__FalconController(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _FalconController__ros_msg_type * ros_message = static_cast<const _FalconController__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name controller_type
  {
    size_t item_size = sizeof(ros_message->controller_type);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name proportional_gain
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->proportional_gain;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name integral_gain
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->integral_gain;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name derivative_gain
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->derivative_gain;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name timestamp
  {
    size_t item_size = sizeof(ros_message->timestamp);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name roll_rate_error
  {
    size_t item_size = sizeof(ros_message->roll_rate_error);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name pitch_rate_error
  {
    size_t item_size = sizeof(ros_message->pitch_rate_error);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name yaw_rate_error
  {
    size_t item_size = sizeof(ros_message->yaw_rate_error);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name roll_rate_integral
  {
    size_t item_size = sizeof(ros_message->roll_rate_integral);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name pitch_rate_integral
  {
    size_t item_size = sizeof(ros_message->pitch_rate_integral);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name yaw_rate_integral
  {
    size_t item_size = sizeof(ros_message->yaw_rate_integral);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name roll_torque
  {
    size_t item_size = sizeof(ros_message->roll_torque);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name pitch_torque
  {
    size_t item_size = sizeof(ros_message->pitch_torque);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name yaw_torque
  {
    size_t item_size = sizeof(ros_message->yaw_torque);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name roll_rate_sp
  {
    size_t item_size = sizeof(ros_message->roll_rate_sp);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name pitch_rate_sp
  {
    size_t item_size = sizeof(ros_message->pitch_rate_sp);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name yaw_rate_sp
  {
    size_t item_size = sizeof(ros_message->yaw_rate_sp);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name roll_rate
  {
    size_t item_size = sizeof(ros_message->roll_rate);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name pitch_rate
  {
    size_t item_size = sizeof(ros_message->pitch_rate);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name yaw_rate
  {
    size_t item_size = sizeof(ros_message->yaw_rate);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _FalconController__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_px4_msgs__msg__FalconController(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_px4_msgs
size_t max_serialized_size_px4_msgs__msg__FalconController(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // member: controller_type
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: proportional_gain
  {
    size_t array_size = 3;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: integral_gain
  {
    size_t array_size = 3;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: derivative_gain
  {
    size_t array_size = 3;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: timestamp
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: roll_rate_error
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: pitch_rate_error
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: yaw_rate_error
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: roll_rate_integral
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: pitch_rate_integral
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: yaw_rate_integral
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: roll_torque
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: pitch_torque
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: yaw_torque
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: roll_rate_sp
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: pitch_rate_sp
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: yaw_rate_sp
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: roll_rate
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: pitch_rate
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: yaw_rate
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = px4_msgs__msg__FalconController;
    is_plain =
      (
      offsetof(DataType, yaw_rate) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _FalconController__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_px4_msgs__msg__FalconController(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_FalconController = {
  "px4_msgs::msg",
  "FalconController",
  _FalconController__cdr_serialize,
  _FalconController__cdr_deserialize,
  _FalconController__get_serialized_size,
  _FalconController__max_serialized_size
};

static rosidl_message_type_support_t _FalconController__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_FalconController,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, px4_msgs, msg, FalconController)() {
  return &_FalconController__type_support;
}

#if defined(__cplusplus)
}
#endif
