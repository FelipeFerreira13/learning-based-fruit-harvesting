#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "robot_manipulator__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__msg__GetServo() -> *const std::ffi::c_void;
}

#[link(name = "robot_manipulator__rosidl_generator_c")]
extern "C" {
    fn robot_manipulator__msg__GetServo__init(msg: *mut GetServo) -> bool;
    fn robot_manipulator__msg__GetServo__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetServo>, size: usize) -> bool;
    fn robot_manipulator__msg__GetServo__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetServo>);
    fn robot_manipulator__msg__GetServo__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetServo>, out_seq: *mut rosidl_runtime_rs::Sequence<GetServo>) -> bool;
}

// Corresponds to robot_manipulator__msg__GetServo
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetServo {

    // This member is not documented.
    #[allow(missing_docs)]
    pub servo: rosidl_runtime_rs::Sequence<rosidl_runtime_rs::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub angle: rosidl_runtime_rs::Sequence<f64>,

}



impl Default for GetServo {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_manipulator__msg__GetServo__init(&mut msg as *mut _) {
        panic!("Call to robot_manipulator__msg__GetServo__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetServo {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__msg__GetServo__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__msg__GetServo__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__msg__GetServo__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetServo {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetServo where Self: Sized {
  const TYPE_NAME: &'static str = "robot_manipulator/msg/GetServo";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__msg__GetServo() }
  }
}


