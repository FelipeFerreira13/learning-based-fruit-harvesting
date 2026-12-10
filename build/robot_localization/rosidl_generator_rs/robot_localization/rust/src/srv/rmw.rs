#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "robot_localization__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_localization__srv__GetData_Request() -> *const std::ffi::c_void;
}

#[link(name = "robot_localization__rosidl_generator_c")]
extern "C" {
    fn robot_localization__srv__GetData_Request__init(msg: *mut GetData_Request) -> bool;
    fn robot_localization__srv__GetData_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetData_Request>, size: usize) -> bool;
    fn robot_localization__srv__GetData_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetData_Request>);
    fn robot_localization__srv__GetData_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetData_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<GetData_Request>) -> bool;
}

// Corresponds to robot_localization__srv__GetData_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetData_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub sensor: rosidl_runtime_rs::String,

}



impl Default for GetData_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_localization__srv__GetData_Request__init(&mut msg as *mut _) {
        panic!("Call to robot_localization__srv__GetData_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetData_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__GetData_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__GetData_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__GetData_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetData_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetData_Request where Self: Sized {
  const TYPE_NAME: &'static str = "robot_localization/srv/GetData_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_localization__srv__GetData_Request() }
  }
}


#[link(name = "robot_localization__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_localization__srv__GetData_Response() -> *const std::ffi::c_void;
}

#[link(name = "robot_localization__rosidl_generator_c")]
extern "C" {
    fn robot_localization__srv__GetData_Response__init(msg: *mut GetData_Response) -> bool;
    fn robot_localization__srv__GetData_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetData_Response>, size: usize) -> bool;
    fn robot_localization__srv__GetData_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetData_Response>);
    fn robot_localization__srv__GetData_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetData_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<GetData_Response>) -> bool;
}

// Corresponds to robot_localization__srv__GetData_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetData_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub data: f32,

}



impl Default for GetData_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_localization__srv__GetData_Response__init(&mut msg as *mut _) {
        panic!("Call to robot_localization__srv__GetData_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetData_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__GetData_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__GetData_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__GetData_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetData_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetData_Response where Self: Sized {
  const TYPE_NAME: &'static str = "robot_localization/srv/GetData_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_localization__srv__GetData_Response() }
  }
}


#[link(name = "robot_localization__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_localization__srv__GetAngle_Request() -> *const std::ffi::c_void;
}

#[link(name = "robot_localization__rosidl_generator_c")]
extern "C" {
    fn robot_localization__srv__GetAngle_Request__init(msg: *mut GetAngle_Request) -> bool;
    fn robot_localization__srv__GetAngle_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetAngle_Request>, size: usize) -> bool;
    fn robot_localization__srv__GetAngle_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetAngle_Request>);
    fn robot_localization__srv__GetAngle_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetAngle_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<GetAngle_Request>) -> bool;
}

// Corresponds to robot_localization__srv__GetAngle_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetAngle_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub angle: f32,

}



impl Default for GetAngle_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_localization__srv__GetAngle_Request__init(&mut msg as *mut _) {
        panic!("Call to robot_localization__srv__GetAngle_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetAngle_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__GetAngle_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__GetAngle_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__GetAngle_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetAngle_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetAngle_Request where Self: Sized {
  const TYPE_NAME: &'static str = "robot_localization/srv/GetAngle_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_localization__srv__GetAngle_Request() }
  }
}


#[link(name = "robot_localization__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_localization__srv__GetAngle_Response() -> *const std::ffi::c_void;
}

#[link(name = "robot_localization__rosidl_generator_c")]
extern "C" {
    fn robot_localization__srv__GetAngle_Response__init(msg: *mut GetAngle_Response) -> bool;
    fn robot_localization__srv__GetAngle_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetAngle_Response>, size: usize) -> bool;
    fn robot_localization__srv__GetAngle_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetAngle_Response>);
    fn robot_localization__srv__GetAngle_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetAngle_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<GetAngle_Response>) -> bool;
}

// Corresponds to robot_localization__srv__GetAngle_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetAngle_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub angle: f32,

}



impl Default for GetAngle_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_localization__srv__GetAngle_Response__init(&mut msg as *mut _) {
        panic!("Call to robot_localization__srv__GetAngle_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetAngle_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__GetAngle_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__GetAngle_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__GetAngle_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetAngle_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetAngle_Response where Self: Sized {
  const TYPE_NAME: &'static str = "robot_localization/srv/GetAngle_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_localization__srv__GetAngle_Response() }
  }
}


#[link(name = "robot_localization__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_localization__srv__GetButton_Request() -> *const std::ffi::c_void;
}

#[link(name = "robot_localization__rosidl_generator_c")]
extern "C" {
    fn robot_localization__srv__GetButton_Request__init(msg: *mut GetButton_Request) -> bool;
    fn robot_localization__srv__GetButton_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetButton_Request>, size: usize) -> bool;
    fn robot_localization__srv__GetButton_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetButton_Request>);
    fn robot_localization__srv__GetButton_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetButton_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<GetButton_Request>) -> bool;
}

// Corresponds to robot_localization__srv__GetButton_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetButton_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub value: bool,

}



impl Default for GetButton_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_localization__srv__GetButton_Request__init(&mut msg as *mut _) {
        panic!("Call to robot_localization__srv__GetButton_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetButton_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__GetButton_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__GetButton_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__GetButton_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetButton_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetButton_Request where Self: Sized {
  const TYPE_NAME: &'static str = "robot_localization/srv/GetButton_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_localization__srv__GetButton_Request() }
  }
}


#[link(name = "robot_localization__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_localization__srv__GetButton_Response() -> *const std::ffi::c_void;
}

#[link(name = "robot_localization__rosidl_generator_c")]
extern "C" {
    fn robot_localization__srv__GetButton_Response__init(msg: *mut GetButton_Response) -> bool;
    fn robot_localization__srv__GetButton_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetButton_Response>, size: usize) -> bool;
    fn robot_localization__srv__GetButton_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetButton_Response>);
    fn robot_localization__srv__GetButton_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetButton_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<GetButton_Response>) -> bool;
}

// Corresponds to robot_localization__srv__GetButton_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetButton_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub result: bool,

}



impl Default for GetButton_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_localization__srv__GetButton_Response__init(&mut msg as *mut _) {
        panic!("Call to robot_localization__srv__GetButton_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetButton_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__GetButton_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__GetButton_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__GetButton_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetButton_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetButton_Response where Self: Sized {
  const TYPE_NAME: &'static str = "robot_localization/srv/GetButton_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_localization__srv__GetButton_Response() }
  }
}


#[link(name = "robot_localization__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_localization__srv__SensorDriver_Request() -> *const std::ffi::c_void;
}

#[link(name = "robot_localization__rosidl_generator_c")]
extern "C" {
    fn robot_localization__srv__SensorDriver_Request__init(msg: *mut SensorDriver_Request) -> bool;
    fn robot_localization__srv__SensorDriver_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SensorDriver_Request>, size: usize) -> bool;
    fn robot_localization__srv__SensorDriver_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SensorDriver_Request>);
    fn robot_localization__srv__SensorDriver_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SensorDriver_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SensorDriver_Request>) -> bool;
}

// Corresponds to robot_localization__srv__SensorDriver_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SensorDriver_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub dist: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub direction: rosidl_runtime_rs::String,

}



impl Default for SensorDriver_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_localization__srv__SensorDriver_Request__init(&mut msg as *mut _) {
        panic!("Call to robot_localization__srv__SensorDriver_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SensorDriver_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__SensorDriver_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__SensorDriver_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__SensorDriver_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SensorDriver_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SensorDriver_Request where Self: Sized {
  const TYPE_NAME: &'static str = "robot_localization/srv/SensorDriver_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_localization__srv__SensorDriver_Request() }
  }
}


#[link(name = "robot_localization__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_localization__srv__SensorDriver_Response() -> *const std::ffi::c_void;
}

#[link(name = "robot_localization__rosidl_generator_c")]
extern "C" {
    fn robot_localization__srv__SensorDriver_Response__init(msg: *mut SensorDriver_Response) -> bool;
    fn robot_localization__srv__SensorDriver_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SensorDriver_Response>, size: usize) -> bool;
    fn robot_localization__srv__SensorDriver_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SensorDriver_Response>);
    fn robot_localization__srv__SensorDriver_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SensorDriver_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SensorDriver_Response>) -> bool;
}

// Corresponds to robot_localization__srv__SensorDriver_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SensorDriver_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: bool,

}



impl Default for SensorDriver_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_localization__srv__SensorDriver_Response__init(&mut msg as *mut _) {
        panic!("Call to robot_localization__srv__SensorDriver_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SensorDriver_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__SensorDriver_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__SensorDriver_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_localization__srv__SensorDriver_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SensorDriver_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SensorDriver_Response where Self: Sized {
  const TYPE_NAME: &'static str = "robot_localization/srv/SensorDriver_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_localization__srv__SensorDriver_Response() }
  }
}






#[link(name = "robot_localization__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__robot_localization__srv__GetData() -> *const std::ffi::c_void;
}

// Corresponds to robot_localization__srv__GetData
#[allow(missing_docs, non_camel_case_types)]
pub struct GetData;

impl rosidl_runtime_rs::Service for GetData {
    type Request = GetData_Request;
    type Response = GetData_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__robot_localization__srv__GetData() }
    }
}




#[link(name = "robot_localization__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__robot_localization__srv__GetAngle() -> *const std::ffi::c_void;
}

// Corresponds to robot_localization__srv__GetAngle
#[allow(missing_docs, non_camel_case_types)]
pub struct GetAngle;

impl rosidl_runtime_rs::Service for GetAngle {
    type Request = GetAngle_Request;
    type Response = GetAngle_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__robot_localization__srv__GetAngle() }
    }
}




#[link(name = "robot_localization__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__robot_localization__srv__GetButton() -> *const std::ffi::c_void;
}

// Corresponds to robot_localization__srv__GetButton
#[allow(missing_docs, non_camel_case_types)]
pub struct GetButton;

impl rosidl_runtime_rs::Service for GetButton {
    type Request = GetButton_Request;
    type Response = GetButton_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__robot_localization__srv__GetButton() }
    }
}




#[link(name = "robot_localization__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__robot_localization__srv__SensorDriver() -> *const std::ffi::c_void;
}

// Corresponds to robot_localization__srv__SensorDriver
#[allow(missing_docs, non_camel_case_types)]
pub struct SensorDriver;

impl rosidl_runtime_rs::Service for SensorDriver {
    type Request = SensorDriver_Request;
    type Response = SensorDriver_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__robot_localization__srv__SensorDriver() }
    }
}


