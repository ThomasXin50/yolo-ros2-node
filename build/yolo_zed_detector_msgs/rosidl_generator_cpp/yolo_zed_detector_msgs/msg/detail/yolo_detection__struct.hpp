// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from yolo_zed_detector_msgs:msg/YoloDetection.idl
// generated code does not contain a copyright notice

#ifndef YOLO_ZED_DETECTOR_MSGS__MSG__DETAIL__YOLO_DETECTION__STRUCT_HPP_
#define YOLO_ZED_DETECTOR_MSGS__MSG__DETAIL__YOLO_DETECTION__STRUCT_HPP_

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

#ifndef _WIN32
# define DEPRECATED__yolo_zed_detector_msgs__msg__YoloDetection __attribute__((deprecated))
#else
# define DEPRECATED__yolo_zed_detector_msgs__msg__YoloDetection __declspec(deprecated)
#endif

namespace yolo_zed_detector_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct YoloDetection_
{
  using Type = YoloDetection_<ContainerAllocator>;

  explicit YoloDetection_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->class_id = 0l;
      this->class_name = "";
      this->confidence = 0.0f;
      this->detected = false;
      this->bbox_x = 0l;
      this->bbox_y = 0l;
      this->bbox_w = 0l;
      this->bbox_h = 0l;
      this->distance_m = 0.0f;
      this->distance_min_m = 0.0f;
      this->distance_max_m = 0.0f;
      this->x_m = 0.0f;
      this->y_m = 0.0f;
      this->z_m = 0.0f;
    }
  }

  explicit YoloDetection_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    class_name(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->class_id = 0l;
      this->class_name = "";
      this->confidence = 0.0f;
      this->detected = false;
      this->bbox_x = 0l;
      this->bbox_y = 0l;
      this->bbox_w = 0l;
      this->bbox_h = 0l;
      this->distance_m = 0.0f;
      this->distance_min_m = 0.0f;
      this->distance_max_m = 0.0f;
      this->x_m = 0.0f;
      this->y_m = 0.0f;
      this->z_m = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _class_id_type =
    int32_t;
  _class_id_type class_id;
  using _class_name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _class_name_type class_name;
  using _confidence_type =
    float;
  _confidence_type confidence;
  using _detected_type =
    bool;
  _detected_type detected;
  using _bbox_x_type =
    int32_t;
  _bbox_x_type bbox_x;
  using _bbox_y_type =
    int32_t;
  _bbox_y_type bbox_y;
  using _bbox_w_type =
    int32_t;
  _bbox_w_type bbox_w;
  using _bbox_h_type =
    int32_t;
  _bbox_h_type bbox_h;
  using _distance_m_type =
    float;
  _distance_m_type distance_m;
  using _distance_min_m_type =
    float;
  _distance_min_m_type distance_min_m;
  using _distance_max_m_type =
    float;
  _distance_max_m_type distance_max_m;
  using _x_m_type =
    float;
  _x_m_type x_m;
  using _y_m_type =
    float;
  _y_m_type y_m;
  using _z_m_type =
    float;
  _z_m_type z_m;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__class_id(
    const int32_t & _arg)
  {
    this->class_id = _arg;
    return *this;
  }
  Type & set__class_name(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->class_name = _arg;
    return *this;
  }
  Type & set__confidence(
    const float & _arg)
  {
    this->confidence = _arg;
    return *this;
  }
  Type & set__detected(
    const bool & _arg)
  {
    this->detected = _arg;
    return *this;
  }
  Type & set__bbox_x(
    const int32_t & _arg)
  {
    this->bbox_x = _arg;
    return *this;
  }
  Type & set__bbox_y(
    const int32_t & _arg)
  {
    this->bbox_y = _arg;
    return *this;
  }
  Type & set__bbox_w(
    const int32_t & _arg)
  {
    this->bbox_w = _arg;
    return *this;
  }
  Type & set__bbox_h(
    const int32_t & _arg)
  {
    this->bbox_h = _arg;
    return *this;
  }
  Type & set__distance_m(
    const float & _arg)
  {
    this->distance_m = _arg;
    return *this;
  }
  Type & set__distance_min_m(
    const float & _arg)
  {
    this->distance_min_m = _arg;
    return *this;
  }
  Type & set__distance_max_m(
    const float & _arg)
  {
    this->distance_max_m = _arg;
    return *this;
  }
  Type & set__x_m(
    const float & _arg)
  {
    this->x_m = _arg;
    return *this;
  }
  Type & set__y_m(
    const float & _arg)
  {
    this->y_m = _arg;
    return *this;
  }
  Type & set__z_m(
    const float & _arg)
  {
    this->z_m = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    yolo_zed_detector_msgs::msg::YoloDetection_<ContainerAllocator> *;
  using ConstRawPtr =
    const yolo_zed_detector_msgs::msg::YoloDetection_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<yolo_zed_detector_msgs::msg::YoloDetection_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<yolo_zed_detector_msgs::msg::YoloDetection_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      yolo_zed_detector_msgs::msg::YoloDetection_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<yolo_zed_detector_msgs::msg::YoloDetection_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      yolo_zed_detector_msgs::msg::YoloDetection_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<yolo_zed_detector_msgs::msg::YoloDetection_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<yolo_zed_detector_msgs::msg::YoloDetection_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<yolo_zed_detector_msgs::msg::YoloDetection_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__yolo_zed_detector_msgs__msg__YoloDetection
    std::shared_ptr<yolo_zed_detector_msgs::msg::YoloDetection_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__yolo_zed_detector_msgs__msg__YoloDetection
    std::shared_ptr<yolo_zed_detector_msgs::msg::YoloDetection_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const YoloDetection_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->class_id != other.class_id) {
      return false;
    }
    if (this->class_name != other.class_name) {
      return false;
    }
    if (this->confidence != other.confidence) {
      return false;
    }
    if (this->detected != other.detected) {
      return false;
    }
    if (this->bbox_x != other.bbox_x) {
      return false;
    }
    if (this->bbox_y != other.bbox_y) {
      return false;
    }
    if (this->bbox_w != other.bbox_w) {
      return false;
    }
    if (this->bbox_h != other.bbox_h) {
      return false;
    }
    if (this->distance_m != other.distance_m) {
      return false;
    }
    if (this->distance_min_m != other.distance_min_m) {
      return false;
    }
    if (this->distance_max_m != other.distance_max_m) {
      return false;
    }
    if (this->x_m != other.x_m) {
      return false;
    }
    if (this->y_m != other.y_m) {
      return false;
    }
    if (this->z_m != other.z_m) {
      return false;
    }
    return true;
  }
  bool operator!=(const YoloDetection_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct YoloDetection_

// alias to use template instance with default allocator
using YoloDetection =
  yolo_zed_detector_msgs::msg::YoloDetection_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace yolo_zed_detector_msgs

#endif  // YOLO_ZED_DETECTOR_MSGS__MSG__DETAIL__YOLO_DETECTION__STRUCT_HPP_
