#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "utils__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__utils__srv__Float32_Request() -> *const std::ffi::c_void;
}

#[link(name = "utils__rosidl_generator_c")]
extern "C" {
    fn utils__srv__Float32_Request__init(msg: *mut Float32_Request) -> bool;
    fn utils__srv__Float32_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Float32_Request>, size: usize) -> bool;
    fn utils__srv__Float32_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Float32_Request>);
    fn utils__srv__Float32_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Float32_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<Float32_Request>) -> bool;
}

// Corresponds to utils__srv__Float32_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Float32_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub data: f32,

}



impl Default for Float32_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !utils__srv__Float32_Request__init(&mut msg as *mut _) {
        panic!("Call to utils__srv__Float32_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Float32_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { utils__srv__Float32_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { utils__srv__Float32_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { utils__srv__Float32_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Float32_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Float32_Request where Self: Sized {
  const TYPE_NAME: &'static str = "utils/srv/Float32_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__utils__srv__Float32_Request() }
  }
}


#[link(name = "utils__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__utils__srv__Float32_Response() -> *const std::ffi::c_void;
}

#[link(name = "utils__rosidl_generator_c")]
extern "C" {
    fn utils__srv__Float32_Response__init(msg: *mut Float32_Response) -> bool;
    fn utils__srv__Float32_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Float32_Response>, size: usize) -> bool;
    fn utils__srv__Float32_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Float32_Response>);
    fn utils__srv__Float32_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Float32_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<Float32_Response>) -> bool;
}

// Corresponds to utils__srv__Float32_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Float32_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: bool,

}



impl Default for Float32_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !utils__srv__Float32_Response__init(&mut msg as *mut _) {
        panic!("Call to utils__srv__Float32_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Float32_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { utils__srv__Float32_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { utils__srv__Float32_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { utils__srv__Float32_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Float32_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Float32_Response where Self: Sized {
  const TYPE_NAME: &'static str = "utils/srv/Float32_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__utils__srv__Float32_Response() }
  }
}


#[link(name = "utils__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__utils__srv__Int32_Request() -> *const std::ffi::c_void;
}

#[link(name = "utils__rosidl_generator_c")]
extern "C" {
    fn utils__srv__Int32_Request__init(msg: *mut Int32_Request) -> bool;
    fn utils__srv__Int32_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Int32_Request>, size: usize) -> bool;
    fn utils__srv__Int32_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Int32_Request>);
    fn utils__srv__Int32_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Int32_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<Int32_Request>) -> bool;
}

// Corresponds to utils__srv__Int32_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Int32_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub data: i32,

}



impl Default for Int32_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !utils__srv__Int32_Request__init(&mut msg as *mut _) {
        panic!("Call to utils__srv__Int32_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Int32_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { utils__srv__Int32_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { utils__srv__Int32_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { utils__srv__Int32_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Int32_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Int32_Request where Self: Sized {
  const TYPE_NAME: &'static str = "utils/srv/Int32_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__utils__srv__Int32_Request() }
  }
}


#[link(name = "utils__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__utils__srv__Int32_Response() -> *const std::ffi::c_void;
}

#[link(name = "utils__rosidl_generator_c")]
extern "C" {
    fn utils__srv__Int32_Response__init(msg: *mut Int32_Response) -> bool;
    fn utils__srv__Int32_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Int32_Response>, size: usize) -> bool;
    fn utils__srv__Int32_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Int32_Response>);
    fn utils__srv__Int32_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Int32_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<Int32_Response>) -> bool;
}

// Corresponds to utils__srv__Int32_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Int32_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: bool,

}



impl Default for Int32_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !utils__srv__Int32_Response__init(&mut msg as *mut _) {
        panic!("Call to utils__srv__Int32_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Int32_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { utils__srv__Int32_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { utils__srv__Int32_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { utils__srv__Int32_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Int32_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Int32_Response where Self: Sized {
  const TYPE_NAME: &'static str = "utils/srv/Int32_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__utils__srv__Int32_Response() }
  }
}


#[link(name = "utils__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__utils__srv__Pose_Request() -> *const std::ffi::c_void;
}

#[link(name = "utils__rosidl_generator_c")]
extern "C" {
    fn utils__srv__Pose_Request__init(msg: *mut Pose_Request) -> bool;
    fn utils__srv__Pose_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Pose_Request>, size: usize) -> bool;
    fn utils__srv__Pose_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Pose_Request>);
    fn utils__srv__Pose_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Pose_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<Pose_Request>) -> bool;
}

// Corresponds to utils__srv__Pose_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Pose_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub x: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub y: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub theta: f32,

}



impl Default for Pose_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !utils__srv__Pose_Request__init(&mut msg as *mut _) {
        panic!("Call to utils__srv__Pose_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Pose_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { utils__srv__Pose_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { utils__srv__Pose_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { utils__srv__Pose_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Pose_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Pose_Request where Self: Sized {
  const TYPE_NAME: &'static str = "utils/srv/Pose_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__utils__srv__Pose_Request() }
  }
}


#[link(name = "utils__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__utils__srv__Pose_Response() -> *const std::ffi::c_void;
}

#[link(name = "utils__rosidl_generator_c")]
extern "C" {
    fn utils__srv__Pose_Response__init(msg: *mut Pose_Response) -> bool;
    fn utils__srv__Pose_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Pose_Response>, size: usize) -> bool;
    fn utils__srv__Pose_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Pose_Response>);
    fn utils__srv__Pose_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Pose_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<Pose_Response>) -> bool;
}

// Corresponds to utils__srv__Pose_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Pose_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: bool,

}



impl Default for Pose_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !utils__srv__Pose_Response__init(&mut msg as *mut _) {
        panic!("Call to utils__srv__Pose_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Pose_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { utils__srv__Pose_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { utils__srv__Pose_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { utils__srv__Pose_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Pose_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Pose_Response where Self: Sized {
  const TYPE_NAME: &'static str = "utils/srv/Pose_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__utils__srv__Pose_Response() }
  }
}






#[link(name = "utils__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__utils__srv__Float32() -> *const std::ffi::c_void;
}

// Corresponds to utils__srv__Float32
#[allow(missing_docs, non_camel_case_types)]
pub struct Float32;

impl rosidl_runtime_rs::Service for Float32 {
    type Request = Float32_Request;
    type Response = Float32_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__utils__srv__Float32() }
    }
}




#[link(name = "utils__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__utils__srv__Int32() -> *const std::ffi::c_void;
}

// Corresponds to utils__srv__Int32
#[allow(missing_docs, non_camel_case_types)]
pub struct Int32;

impl rosidl_runtime_rs::Service for Int32 {
    type Request = Int32_Request;
    type Response = Int32_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__utils__srv__Int32() }
    }
}




#[link(name = "utils__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__utils__srv__Pose() -> *const std::ffi::c_void;
}

// Corresponds to utils__srv__Pose
#[allow(missing_docs, non_camel_case_types)]
pub struct Pose;

impl rosidl_runtime_rs::Service for Pose {
    type Request = Pose_Request;
    type Response = Pose_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__utils__srv__Pose() }
    }
}


