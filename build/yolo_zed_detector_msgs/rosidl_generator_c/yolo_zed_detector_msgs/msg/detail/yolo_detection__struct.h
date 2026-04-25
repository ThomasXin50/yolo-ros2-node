// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from yolo_zed_detector_msgs:msg/YoloDetection.idl
// generated code does not contain a copyright notice

#ifndef YOLO_ZED_DETECTOR_MSGS__MSG__DETAIL__YOLO_DETECTION__STRUCT_H_
#define YOLO_ZED_DETECTOR_MSGS__MSG__DETAIL__YOLO_DETECTION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'class_name'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/YoloDetection in the package yolo_zed_detector_msgs.
typedef struct yolo_zed_detector_msgs__msg__YoloDetection
{
  std_msgs__msg__Header header;
  int32_t class_id;
  rosidl_runtime_c__String class_name;
  float confidence;
  bool detected;
  int32_t bbox_x;
  int32_t bbox_y;
  int32_t bbox_w;
  int32_t bbox_h;
  float distance_m;
  float distance_min_m;
  float distance_max_m;
  float x_m;
  float y_m;
  float z_m;
} yolo_zed_detector_msgs__msg__YoloDetection;

// Struct for a sequence of yolo_zed_detector_msgs__msg__YoloDetection.
typedef struct yolo_zed_detector_msgs__msg__YoloDetection__Sequence
{
  yolo_zed_detector_msgs__msg__YoloDetection * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} yolo_zed_detector_msgs__msg__YoloDetection__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // YOLO_ZED_DETECTOR_MSGS__MSG__DETAIL__YOLO_DETECTION__STRUCT_H_
