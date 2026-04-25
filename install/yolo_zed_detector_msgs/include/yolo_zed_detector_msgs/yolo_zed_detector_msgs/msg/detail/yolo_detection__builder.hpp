// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from yolo_zed_detector_msgs:msg/YoloDetection.idl
// generated code does not contain a copyright notice

#ifndef YOLO_ZED_DETECTOR_MSGS__MSG__DETAIL__YOLO_DETECTION__BUILDER_HPP_
#define YOLO_ZED_DETECTOR_MSGS__MSG__DETAIL__YOLO_DETECTION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "yolo_zed_detector_msgs/msg/detail/yolo_detection__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace yolo_zed_detector_msgs
{

namespace msg
{

namespace builder
{

class Init_YoloDetection_z_m
{
public:
  explicit Init_YoloDetection_z_m(::yolo_zed_detector_msgs::msg::YoloDetection & msg)
  : msg_(msg)
  {}
  ::yolo_zed_detector_msgs::msg::YoloDetection z_m(::yolo_zed_detector_msgs::msg::YoloDetection::_z_m_type arg)
  {
    msg_.z_m = std::move(arg);
    return std::move(msg_);
  }

private:
  ::yolo_zed_detector_msgs::msg::YoloDetection msg_;
};

class Init_YoloDetection_y_m
{
public:
  explicit Init_YoloDetection_y_m(::yolo_zed_detector_msgs::msg::YoloDetection & msg)
  : msg_(msg)
  {}
  Init_YoloDetection_z_m y_m(::yolo_zed_detector_msgs::msg::YoloDetection::_y_m_type arg)
  {
    msg_.y_m = std::move(arg);
    return Init_YoloDetection_z_m(msg_);
  }

private:
  ::yolo_zed_detector_msgs::msg::YoloDetection msg_;
};

class Init_YoloDetection_x_m
{
public:
  explicit Init_YoloDetection_x_m(::yolo_zed_detector_msgs::msg::YoloDetection & msg)
  : msg_(msg)
  {}
  Init_YoloDetection_y_m x_m(::yolo_zed_detector_msgs::msg::YoloDetection::_x_m_type arg)
  {
    msg_.x_m = std::move(arg);
    return Init_YoloDetection_y_m(msg_);
  }

private:
  ::yolo_zed_detector_msgs::msg::YoloDetection msg_;
};

class Init_YoloDetection_distance_max_m
{
public:
  explicit Init_YoloDetection_distance_max_m(::yolo_zed_detector_msgs::msg::YoloDetection & msg)
  : msg_(msg)
  {}
  Init_YoloDetection_x_m distance_max_m(::yolo_zed_detector_msgs::msg::YoloDetection::_distance_max_m_type arg)
  {
    msg_.distance_max_m = std::move(arg);
    return Init_YoloDetection_x_m(msg_);
  }

private:
  ::yolo_zed_detector_msgs::msg::YoloDetection msg_;
};

class Init_YoloDetection_distance_min_m
{
public:
  explicit Init_YoloDetection_distance_min_m(::yolo_zed_detector_msgs::msg::YoloDetection & msg)
  : msg_(msg)
  {}
  Init_YoloDetection_distance_max_m distance_min_m(::yolo_zed_detector_msgs::msg::YoloDetection::_distance_min_m_type arg)
  {
    msg_.distance_min_m = std::move(arg);
    return Init_YoloDetection_distance_max_m(msg_);
  }

private:
  ::yolo_zed_detector_msgs::msg::YoloDetection msg_;
};

class Init_YoloDetection_distance_m
{
public:
  explicit Init_YoloDetection_distance_m(::yolo_zed_detector_msgs::msg::YoloDetection & msg)
  : msg_(msg)
  {}
  Init_YoloDetection_distance_min_m distance_m(::yolo_zed_detector_msgs::msg::YoloDetection::_distance_m_type arg)
  {
    msg_.distance_m = std::move(arg);
    return Init_YoloDetection_distance_min_m(msg_);
  }

private:
  ::yolo_zed_detector_msgs::msg::YoloDetection msg_;
};

class Init_YoloDetection_bbox_h
{
public:
  explicit Init_YoloDetection_bbox_h(::yolo_zed_detector_msgs::msg::YoloDetection & msg)
  : msg_(msg)
  {}
  Init_YoloDetection_distance_m bbox_h(::yolo_zed_detector_msgs::msg::YoloDetection::_bbox_h_type arg)
  {
    msg_.bbox_h = std::move(arg);
    return Init_YoloDetection_distance_m(msg_);
  }

private:
  ::yolo_zed_detector_msgs::msg::YoloDetection msg_;
};

class Init_YoloDetection_bbox_w
{
public:
  explicit Init_YoloDetection_bbox_w(::yolo_zed_detector_msgs::msg::YoloDetection & msg)
  : msg_(msg)
  {}
  Init_YoloDetection_bbox_h bbox_w(::yolo_zed_detector_msgs::msg::YoloDetection::_bbox_w_type arg)
  {
    msg_.bbox_w = std::move(arg);
    return Init_YoloDetection_bbox_h(msg_);
  }

private:
  ::yolo_zed_detector_msgs::msg::YoloDetection msg_;
};

class Init_YoloDetection_bbox_y
{
public:
  explicit Init_YoloDetection_bbox_y(::yolo_zed_detector_msgs::msg::YoloDetection & msg)
  : msg_(msg)
  {}
  Init_YoloDetection_bbox_w bbox_y(::yolo_zed_detector_msgs::msg::YoloDetection::_bbox_y_type arg)
  {
    msg_.bbox_y = std::move(arg);
    return Init_YoloDetection_bbox_w(msg_);
  }

private:
  ::yolo_zed_detector_msgs::msg::YoloDetection msg_;
};

class Init_YoloDetection_bbox_x
{
public:
  explicit Init_YoloDetection_bbox_x(::yolo_zed_detector_msgs::msg::YoloDetection & msg)
  : msg_(msg)
  {}
  Init_YoloDetection_bbox_y bbox_x(::yolo_zed_detector_msgs::msg::YoloDetection::_bbox_x_type arg)
  {
    msg_.bbox_x = std::move(arg);
    return Init_YoloDetection_bbox_y(msg_);
  }

private:
  ::yolo_zed_detector_msgs::msg::YoloDetection msg_;
};

class Init_YoloDetection_detected
{
public:
  explicit Init_YoloDetection_detected(::yolo_zed_detector_msgs::msg::YoloDetection & msg)
  : msg_(msg)
  {}
  Init_YoloDetection_bbox_x detected(::yolo_zed_detector_msgs::msg::YoloDetection::_detected_type arg)
  {
    msg_.detected = std::move(arg);
    return Init_YoloDetection_bbox_x(msg_);
  }

private:
  ::yolo_zed_detector_msgs::msg::YoloDetection msg_;
};

class Init_YoloDetection_confidence
{
public:
  explicit Init_YoloDetection_confidence(::yolo_zed_detector_msgs::msg::YoloDetection & msg)
  : msg_(msg)
  {}
  Init_YoloDetection_detected confidence(::yolo_zed_detector_msgs::msg::YoloDetection::_confidence_type arg)
  {
    msg_.confidence = std::move(arg);
    return Init_YoloDetection_detected(msg_);
  }

private:
  ::yolo_zed_detector_msgs::msg::YoloDetection msg_;
};

class Init_YoloDetection_class_name
{
public:
  explicit Init_YoloDetection_class_name(::yolo_zed_detector_msgs::msg::YoloDetection & msg)
  : msg_(msg)
  {}
  Init_YoloDetection_confidence class_name(::yolo_zed_detector_msgs::msg::YoloDetection::_class_name_type arg)
  {
    msg_.class_name = std::move(arg);
    return Init_YoloDetection_confidence(msg_);
  }

private:
  ::yolo_zed_detector_msgs::msg::YoloDetection msg_;
};

class Init_YoloDetection_class_id
{
public:
  explicit Init_YoloDetection_class_id(::yolo_zed_detector_msgs::msg::YoloDetection & msg)
  : msg_(msg)
  {}
  Init_YoloDetection_class_name class_id(::yolo_zed_detector_msgs::msg::YoloDetection::_class_id_type arg)
  {
    msg_.class_id = std::move(arg);
    return Init_YoloDetection_class_name(msg_);
  }

private:
  ::yolo_zed_detector_msgs::msg::YoloDetection msg_;
};

class Init_YoloDetection_header
{
public:
  Init_YoloDetection_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_YoloDetection_class_id header(::yolo_zed_detector_msgs::msg::YoloDetection::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_YoloDetection_class_id(msg_);
  }

private:
  ::yolo_zed_detector_msgs::msg::YoloDetection msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::yolo_zed_detector_msgs::msg::YoloDetection>()
{
  return yolo_zed_detector_msgs::msg::builder::Init_YoloDetection_header();
}

}  // namespace yolo_zed_detector_msgs

#endif  // YOLO_ZED_DETECTOR_MSGS__MSG__DETAIL__YOLO_DETECTION__BUILDER_HPP_
