// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from yolo_zed_detector_msgs:msg/YoloDetectionArray.idl
// generated code does not contain a copyright notice

#ifndef YOLO_ZED_DETECTOR_MSGS__MSG__DETAIL__YOLO_DETECTION_ARRAY__TRAITS_HPP_
#define YOLO_ZED_DETECTOR_MSGS__MSG__DETAIL__YOLO_DETECTION_ARRAY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "yolo_zed_detector_msgs/msg/detail/yolo_detection_array__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'detections'
#include "yolo_zed_detector_msgs/msg/detail/yolo_detection__traits.hpp"

namespace yolo_zed_detector_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const YoloDetectionArray & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: detections
  {
    if (msg.detections.size() == 0) {
      out << "detections: []";
    } else {
      out << "detections: [";
      size_t pending_items = msg.detections.size();
      for (auto item : msg.detections) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: camera_fps
  {
    out << "camera_fps: ";
    rosidl_generator_traits::value_to_yaml(msg.camera_fps, out);
    out << ", ";
  }

  // member: frame_width
  {
    out << "frame_width: ";
    rosidl_generator_traits::value_to_yaml(msg.frame_width, out);
    out << ", ";
  }

  // member: frame_height
  {
    out << "frame_height: ";
    rosidl_generator_traits::value_to_yaml(msg.frame_height, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const YoloDetectionArray & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: detections
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.detections.size() == 0) {
      out << "detections: []\n";
    } else {
      out << "detections:\n";
      for (auto item : msg.detections) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: camera_fps
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "camera_fps: ";
    rosidl_generator_traits::value_to_yaml(msg.camera_fps, out);
    out << "\n";
  }

  // member: frame_width
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "frame_width: ";
    rosidl_generator_traits::value_to_yaml(msg.frame_width, out);
    out << "\n";
  }

  // member: frame_height
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "frame_height: ";
    rosidl_generator_traits::value_to_yaml(msg.frame_height, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const YoloDetectionArray & msg, bool use_flow_style = false)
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

}  // namespace yolo_zed_detector_msgs

namespace rosidl_generator_traits
{

[[deprecated("use yolo_zed_detector_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const yolo_zed_detector_msgs::msg::YoloDetectionArray & msg,
  std::ostream & out, size_t indentation = 0)
{
  yolo_zed_detector_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use yolo_zed_detector_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const yolo_zed_detector_msgs::msg::YoloDetectionArray & msg)
{
  return yolo_zed_detector_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<yolo_zed_detector_msgs::msg::YoloDetectionArray>()
{
  return "yolo_zed_detector_msgs::msg::YoloDetectionArray";
}

template<>
inline const char * name<yolo_zed_detector_msgs::msg::YoloDetectionArray>()
{
  return "yolo_zed_detector_msgs/msg/YoloDetectionArray";
}

template<>
struct has_fixed_size<yolo_zed_detector_msgs::msg::YoloDetectionArray>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<yolo_zed_detector_msgs::msg::YoloDetectionArray>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<yolo_zed_detector_msgs::msg::YoloDetectionArray>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // YOLO_ZED_DETECTOR_MSGS__MSG__DETAIL__YOLO_DETECTION_ARRAY__TRAITS_HPP_
