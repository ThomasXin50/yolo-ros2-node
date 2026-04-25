// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from yolo_zed_detector_msgs:msg/YoloDetectionArray.idl
// generated code does not contain a copyright notice

#ifndef YOLO_ZED_DETECTOR_MSGS__MSG__DETAIL__YOLO_DETECTION_ARRAY__BUILDER_HPP_
#define YOLO_ZED_DETECTOR_MSGS__MSG__DETAIL__YOLO_DETECTION_ARRAY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "yolo_zed_detector_msgs/msg/detail/yolo_detection_array__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace yolo_zed_detector_msgs
{

namespace msg
{

namespace builder
{

class Init_YoloDetectionArray_frame_height
{
public:
  explicit Init_YoloDetectionArray_frame_height(::yolo_zed_detector_msgs::msg::YoloDetectionArray & msg)
  : msg_(msg)
  {}
  ::yolo_zed_detector_msgs::msg::YoloDetectionArray frame_height(::yolo_zed_detector_msgs::msg::YoloDetectionArray::_frame_height_type arg)
  {
    msg_.frame_height = std::move(arg);
    return std::move(msg_);
  }

private:
  ::yolo_zed_detector_msgs::msg::YoloDetectionArray msg_;
};

class Init_YoloDetectionArray_frame_width
{
public:
  explicit Init_YoloDetectionArray_frame_width(::yolo_zed_detector_msgs::msg::YoloDetectionArray & msg)
  : msg_(msg)
  {}
  Init_YoloDetectionArray_frame_height frame_width(::yolo_zed_detector_msgs::msg::YoloDetectionArray::_frame_width_type arg)
  {
    msg_.frame_width = std::move(arg);
    return Init_YoloDetectionArray_frame_height(msg_);
  }

private:
  ::yolo_zed_detector_msgs::msg::YoloDetectionArray msg_;
};

class Init_YoloDetectionArray_camera_fps
{
public:
  explicit Init_YoloDetectionArray_camera_fps(::yolo_zed_detector_msgs::msg::YoloDetectionArray & msg)
  : msg_(msg)
  {}
  Init_YoloDetectionArray_frame_width camera_fps(::yolo_zed_detector_msgs::msg::YoloDetectionArray::_camera_fps_type arg)
  {
    msg_.camera_fps = std::move(arg);
    return Init_YoloDetectionArray_frame_width(msg_);
  }

private:
  ::yolo_zed_detector_msgs::msg::YoloDetectionArray msg_;
};

class Init_YoloDetectionArray_detections
{
public:
  explicit Init_YoloDetectionArray_detections(::yolo_zed_detector_msgs::msg::YoloDetectionArray & msg)
  : msg_(msg)
  {}
  Init_YoloDetectionArray_camera_fps detections(::yolo_zed_detector_msgs::msg::YoloDetectionArray::_detections_type arg)
  {
    msg_.detections = std::move(arg);
    return Init_YoloDetectionArray_camera_fps(msg_);
  }

private:
  ::yolo_zed_detector_msgs::msg::YoloDetectionArray msg_;
};

class Init_YoloDetectionArray_header
{
public:
  Init_YoloDetectionArray_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_YoloDetectionArray_detections header(::yolo_zed_detector_msgs::msg::YoloDetectionArray::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_YoloDetectionArray_detections(msg_);
  }

private:
  ::yolo_zed_detector_msgs::msg::YoloDetectionArray msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::yolo_zed_detector_msgs::msg::YoloDetectionArray>()
{
  return yolo_zed_detector_msgs::msg::builder::Init_YoloDetectionArray_header();
}

}  // namespace yolo_zed_detector_msgs

#endif  // YOLO_ZED_DETECTOR_MSGS__MSG__DETAIL__YOLO_DETECTION_ARRAY__BUILDER_HPP_
