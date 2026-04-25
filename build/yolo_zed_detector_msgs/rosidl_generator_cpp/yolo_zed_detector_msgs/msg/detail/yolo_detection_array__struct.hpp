// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from yolo_zed_detector_msgs:msg/YoloDetectionArray.idl
// generated code does not contain a copyright notice

#ifndef YOLO_ZED_DETECTOR_MSGS__MSG__DETAIL__YOLO_DETECTION_ARRAY__STRUCT_HPP_
#define YOLO_ZED_DETECTOR_MSGS__MSG__DETAIL__YOLO_DETECTION_ARRAY__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"
// Member 'detections'
#include "yolo_zed_detector_msgs/msg/detail/yolo_detection__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__yolo_zed_detector_msgs__msg__YoloDetectionArray __attribute__((deprecated))
#else
# define DEPRECATED__yolo_zed_detector_msgs__msg__YoloDetectionArray __declspec(deprecated)
#endif

namespace yolo_zed_detector_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct YoloDetectionArray_
{
  using Type = YoloDetectionArray_<ContainerAllocator>;

  explicit YoloDetectionArray_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->camera_fps = 0.0f;
      this->frame_width = 0ul;
      this->frame_height = 0ul;
    }
  }

  explicit YoloDetectionArray_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->camera_fps = 0.0f;
      this->frame_width = 0ul;
      this->frame_height = 0ul;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _detections_type =
    std::vector<yolo_zed_detector_msgs::msg::YoloDetection_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<yolo_zed_detector_msgs::msg::YoloDetection_<ContainerAllocator>>>;
  _detections_type detections;
  using _camera_fps_type =
    float;
  _camera_fps_type camera_fps;
  using _frame_width_type =
    uint32_t;
  _frame_width_type frame_width;
  using _frame_height_type =
    uint32_t;
  _frame_height_type frame_height;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__detections(
    const std::vector<yolo_zed_detector_msgs::msg::YoloDetection_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<yolo_zed_detector_msgs::msg::YoloDetection_<ContainerAllocator>>> & _arg)
  {
    this->detections = _arg;
    return *this;
  }
  Type & set__camera_fps(
    const float & _arg)
  {
    this->camera_fps = _arg;
    return *this;
  }
  Type & set__frame_width(
    const uint32_t & _arg)
  {
    this->frame_width = _arg;
    return *this;
  }
  Type & set__frame_height(
    const uint32_t & _arg)
  {
    this->frame_height = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    yolo_zed_detector_msgs::msg::YoloDetectionArray_<ContainerAllocator> *;
  using ConstRawPtr =
    const yolo_zed_detector_msgs::msg::YoloDetectionArray_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<yolo_zed_detector_msgs::msg::YoloDetectionArray_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<yolo_zed_detector_msgs::msg::YoloDetectionArray_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      yolo_zed_detector_msgs::msg::YoloDetectionArray_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<yolo_zed_detector_msgs::msg::YoloDetectionArray_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      yolo_zed_detector_msgs::msg::YoloDetectionArray_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<yolo_zed_detector_msgs::msg::YoloDetectionArray_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<yolo_zed_detector_msgs::msg::YoloDetectionArray_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<yolo_zed_detector_msgs::msg::YoloDetectionArray_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__yolo_zed_detector_msgs__msg__YoloDetectionArray
    std::shared_ptr<yolo_zed_detector_msgs::msg::YoloDetectionArray_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__yolo_zed_detector_msgs__msg__YoloDetectionArray
    std::shared_ptr<yolo_zed_detector_msgs::msg::YoloDetectionArray_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const YoloDetectionArray_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->detections != other.detections) {
      return false;
    }
    if (this->camera_fps != other.camera_fps) {
      return false;
    }
    if (this->frame_width != other.frame_width) {
      return false;
    }
    if (this->frame_height != other.frame_height) {
      return false;
    }
    return true;
  }
  bool operator!=(const YoloDetectionArray_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct YoloDetectionArray_

// alias to use template instance with default allocator
using YoloDetectionArray =
  yolo_zed_detector_msgs::msg::YoloDetectionArray_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace yolo_zed_detector_msgs

#endif  // YOLO_ZED_DETECTOR_MSGS__MSG__DETAIL__YOLO_DETECTION_ARRAY__STRUCT_HPP_
