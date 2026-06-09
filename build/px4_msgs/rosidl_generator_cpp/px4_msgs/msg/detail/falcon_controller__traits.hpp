// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from px4_msgs:msg/FalconController.idl
// generated code does not contain a copyright notice

#ifndef PX4_MSGS__MSG__DETAIL__FALCON_CONTROLLER__TRAITS_HPP_
#define PX4_MSGS__MSG__DETAIL__FALCON_CONTROLLER__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "px4_msgs/msg/detail/falcon_controller__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace px4_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const FalconController & msg,
  std::ostream & out)
{
  out << "{";
  // member: controller_type
  {
    out << "controller_type: ";
    rosidl_generator_traits::value_to_yaml(msg.controller_type, out);
    out << ", ";
  }

  // member: proportional_gain
  {
    if (msg.proportional_gain.size() == 0) {
      out << "proportional_gain: []";
    } else {
      out << "proportional_gain: [";
      size_t pending_items = msg.proportional_gain.size();
      for (auto item : msg.proportional_gain) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: integral_gain
  {
    if (msg.integral_gain.size() == 0) {
      out << "integral_gain: []";
    } else {
      out << "integral_gain: [";
      size_t pending_items = msg.integral_gain.size();
      for (auto item : msg.integral_gain) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: derivative_gain
  {
    if (msg.derivative_gain.size() == 0) {
      out << "derivative_gain: []";
    } else {
      out << "derivative_gain: [";
      size_t pending_items = msg.derivative_gain.size();
      for (auto item : msg.derivative_gain) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: timestamp
  {
    out << "timestamp: ";
    rosidl_generator_traits::value_to_yaml(msg.timestamp, out);
    out << ", ";
  }

  // member: roll_rate_error
  {
    out << "roll_rate_error: ";
    rosidl_generator_traits::value_to_yaml(msg.roll_rate_error, out);
    out << ", ";
  }

  // member: pitch_rate_error
  {
    out << "pitch_rate_error: ";
    rosidl_generator_traits::value_to_yaml(msg.pitch_rate_error, out);
    out << ", ";
  }

  // member: yaw_rate_error
  {
    out << "yaw_rate_error: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw_rate_error, out);
    out << ", ";
  }

  // member: roll_rate_integral
  {
    out << "roll_rate_integral: ";
    rosidl_generator_traits::value_to_yaml(msg.roll_rate_integral, out);
    out << ", ";
  }

  // member: pitch_rate_integral
  {
    out << "pitch_rate_integral: ";
    rosidl_generator_traits::value_to_yaml(msg.pitch_rate_integral, out);
    out << ", ";
  }

  // member: yaw_rate_integral
  {
    out << "yaw_rate_integral: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw_rate_integral, out);
    out << ", ";
  }

  // member: roll_torque
  {
    out << "roll_torque: ";
    rosidl_generator_traits::value_to_yaml(msg.roll_torque, out);
    out << ", ";
  }

  // member: pitch_torque
  {
    out << "pitch_torque: ";
    rosidl_generator_traits::value_to_yaml(msg.pitch_torque, out);
    out << ", ";
  }

  // member: yaw_torque
  {
    out << "yaw_torque: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw_torque, out);
    out << ", ";
  }

  // member: roll_rate_sp
  {
    out << "roll_rate_sp: ";
    rosidl_generator_traits::value_to_yaml(msg.roll_rate_sp, out);
    out << ", ";
  }

  // member: pitch_rate_sp
  {
    out << "pitch_rate_sp: ";
    rosidl_generator_traits::value_to_yaml(msg.pitch_rate_sp, out);
    out << ", ";
  }

  // member: yaw_rate_sp
  {
    out << "yaw_rate_sp: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw_rate_sp, out);
    out << ", ";
  }

  // member: roll_rate
  {
    out << "roll_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.roll_rate, out);
    out << ", ";
  }

  // member: pitch_rate
  {
    out << "pitch_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.pitch_rate, out);
    out << ", ";
  }

  // member: yaw_rate
  {
    out << "yaw_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw_rate, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const FalconController & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: controller_type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "controller_type: ";
    rosidl_generator_traits::value_to_yaml(msg.controller_type, out);
    out << "\n";
  }

  // member: proportional_gain
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.proportional_gain.size() == 0) {
      out << "proportional_gain: []\n";
    } else {
      out << "proportional_gain:\n";
      for (auto item : msg.proportional_gain) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: integral_gain
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.integral_gain.size() == 0) {
      out << "integral_gain: []\n";
    } else {
      out << "integral_gain:\n";
      for (auto item : msg.integral_gain) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: derivative_gain
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.derivative_gain.size() == 0) {
      out << "derivative_gain: []\n";
    } else {
      out << "derivative_gain:\n";
      for (auto item : msg.derivative_gain) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: timestamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "timestamp: ";
    rosidl_generator_traits::value_to_yaml(msg.timestamp, out);
    out << "\n";
  }

  // member: roll_rate_error
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "roll_rate_error: ";
    rosidl_generator_traits::value_to_yaml(msg.roll_rate_error, out);
    out << "\n";
  }

  // member: pitch_rate_error
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pitch_rate_error: ";
    rosidl_generator_traits::value_to_yaml(msg.pitch_rate_error, out);
    out << "\n";
  }

  // member: yaw_rate_error
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "yaw_rate_error: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw_rate_error, out);
    out << "\n";
  }

  // member: roll_rate_integral
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "roll_rate_integral: ";
    rosidl_generator_traits::value_to_yaml(msg.roll_rate_integral, out);
    out << "\n";
  }

  // member: pitch_rate_integral
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pitch_rate_integral: ";
    rosidl_generator_traits::value_to_yaml(msg.pitch_rate_integral, out);
    out << "\n";
  }

  // member: yaw_rate_integral
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "yaw_rate_integral: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw_rate_integral, out);
    out << "\n";
  }

  // member: roll_torque
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "roll_torque: ";
    rosidl_generator_traits::value_to_yaml(msg.roll_torque, out);
    out << "\n";
  }

  // member: pitch_torque
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pitch_torque: ";
    rosidl_generator_traits::value_to_yaml(msg.pitch_torque, out);
    out << "\n";
  }

  // member: yaw_torque
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "yaw_torque: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw_torque, out);
    out << "\n";
  }

  // member: roll_rate_sp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "roll_rate_sp: ";
    rosidl_generator_traits::value_to_yaml(msg.roll_rate_sp, out);
    out << "\n";
  }

  // member: pitch_rate_sp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pitch_rate_sp: ";
    rosidl_generator_traits::value_to_yaml(msg.pitch_rate_sp, out);
    out << "\n";
  }

  // member: yaw_rate_sp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "yaw_rate_sp: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw_rate_sp, out);
    out << "\n";
  }

  // member: roll_rate
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "roll_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.roll_rate, out);
    out << "\n";
  }

  // member: pitch_rate
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pitch_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.pitch_rate, out);
    out << "\n";
  }

  // member: yaw_rate
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "yaw_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw_rate, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const FalconController & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace px4_msgs

namespace rosidl_generator_traits
{

[[deprecated("use px4_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const px4_msgs::msg::FalconController & msg,
  std::ostream & out, size_t indentation = 0)
{
  px4_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use px4_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const px4_msgs::msg::FalconController & msg)
{
  return px4_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<px4_msgs::msg::FalconController>()
{
  return "px4_msgs::msg::FalconController";
}

template<>
inline const char * name<px4_msgs::msg::FalconController>()
{
  return "px4_msgs/msg/FalconController";
}

template<>
struct has_fixed_size<px4_msgs::msg::FalconController>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<px4_msgs::msg::FalconController>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<px4_msgs::msg::FalconController>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // PX4_MSGS__MSG__DETAIL__FALCON_CONTROLLER__TRAITS_HPP_
