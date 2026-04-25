#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "yolo_zed_detector_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__yolo_zed_detector_msgs__msg__YoloDetection() -> *const std::ffi::c_void;
}

#[link(name = "yolo_zed_detector_msgs__rosidl_generator_c")]
extern "C" {
    fn yolo_zed_detector_msgs__msg__YoloDetection__init(msg: *mut YoloDetection) -> bool;
    fn yolo_zed_detector_msgs__msg__YoloDetection__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<YoloDetection>, size: usize) -> bool;
    fn yolo_zed_detector_msgs__msg__YoloDetection__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<YoloDetection>);
    fn yolo_zed_detector_msgs__msg__YoloDetection__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<YoloDetection>, out_seq: *mut rosidl_runtime_rs::Sequence<YoloDetection>) -> bool;
}

// Corresponds to yolo_zed_detector_msgs__msg__YoloDetection
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct YoloDetection {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub class_id: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub class_name: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub confidence: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub detected: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub bbox_x: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub bbox_y: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub bbox_w: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub bbox_h: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub distance_m: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub distance_min_m: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub distance_max_m: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub x_m: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub y_m: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub z_m: f32,

}



impl Default for YoloDetection {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !yolo_zed_detector_msgs__msg__YoloDetection__init(&mut msg as *mut _) {
        panic!("Call to yolo_zed_detector_msgs__msg__YoloDetection__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for YoloDetection {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { yolo_zed_detector_msgs__msg__YoloDetection__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { yolo_zed_detector_msgs__msg__YoloDetection__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { yolo_zed_detector_msgs__msg__YoloDetection__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for YoloDetection {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for YoloDetection where Self: Sized {
  const TYPE_NAME: &'static str = "yolo_zed_detector_msgs/msg/YoloDetection";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__yolo_zed_detector_msgs__msg__YoloDetection() }
  }
}


#[link(name = "yolo_zed_detector_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__yolo_zed_detector_msgs__msg__YoloDetectionArray() -> *const std::ffi::c_void;
}

#[link(name = "yolo_zed_detector_msgs__rosidl_generator_c")]
extern "C" {
    fn yolo_zed_detector_msgs__msg__YoloDetectionArray__init(msg: *mut YoloDetectionArray) -> bool;
    fn yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<YoloDetectionArray>, size: usize) -> bool;
    fn yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<YoloDetectionArray>);
    fn yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<YoloDetectionArray>, out_seq: *mut rosidl_runtime_rs::Sequence<YoloDetectionArray>) -> bool;
}

// Corresponds to yolo_zed_detector_msgs__msg__YoloDetectionArray
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct YoloDetectionArray {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub detections: rosidl_runtime_rs::Sequence<super::super::msg::rmw::YoloDetection>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub camera_fps: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub frame_width: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub frame_height: u32,

}



impl Default for YoloDetectionArray {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !yolo_zed_detector_msgs__msg__YoloDetectionArray__init(&mut msg as *mut _) {
        panic!("Call to yolo_zed_detector_msgs__msg__YoloDetectionArray__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for YoloDetectionArray {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for YoloDetectionArray {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for YoloDetectionArray where Self: Sized {
  const TYPE_NAME: &'static str = "yolo_zed_detector_msgs/msg/YoloDetectionArray";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__yolo_zed_detector_msgs__msg__YoloDetectionArray() }
  }
}


