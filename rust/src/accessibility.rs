//! FFI bindings for `accessibility`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "kernelbase", kind = "raw-dylib"))]
unsafe extern "C" {
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCryptoProvider@Common@@QEAAPEAXI@Z
pub unsafe fn Common_CryptoProvider_scalar_deleting_destructor(this: *mut Common_CryptoProvider, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4f424);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_CryptoProvider, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CryptoProvider@Common@@QEAA@XZ
pub unsafe fn Common_CryptoProvider_CryptoProvider(this: *mut Common_CryptoProvider) -> () {
    let address = crate::resolve(0x4f44c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_CryptoProvider) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z
pub unsafe fn Common_CryptoProvider_DigestData(this: *mut Common_CryptoProvider, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4f4cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_CryptoProvider, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z
pub unsafe fn Common_CryptoProvider_Create(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4f50c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z
pub unsafe fn Common_CryptoProvider_GetDigest(this: *mut Common_CryptoProvider, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4f66c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_CryptoProvider, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?StartDigest@CryptoProvider@Common@@QEAAJXZ
pub unsafe fn Common_CryptoProvider_StartDigest(this: *mut Common_CryptoProvider) -> i32 {
    let address = crate::resolve(0x4f744);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_CryptoProvider) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_EProcessCreationTraceProvider@@UEAAPEAXI@Z
pub unsafe fn ProcessCreationTraceProvider_vector_deleting_destructor(this: *mut ProcessCreationTraceProvider, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x10bf30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ProcessCreationTraceProvider, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GProcessCreationTraceProvider@@UEAAPEAXI@Z
pub unsafe fn ProcessCreationTraceProvider_scalar_deleting_destructor(this: *mut ProcessCreationTraceProvider, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x10bf30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ProcessCreationTraceProvider, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$AutoPtr@VCryptoProvider@Common@@$1??$AutoPtrDeallocate@VCryptoProvider@Common@@@2@YAXPEAV12@@Z@Common@@QEAA@XZ
pub unsafe fn Common_AutoPtr_class_Common__CryptoProvider__void____cdecl_Common__AutoPtrDeallocate_class_Common__CryptoProvider______class_Common__CryptoProvider_AutoPtr_class_Common__CryptoProvider__void____cdecl_Common__AutoPtrDeallocate_class_Common__CryptoProvider______class_Common__CryptoProvider(this: *mut Common_AutoPtr_class_Common__CryptoProvider__void____cdecl_Common__AutoPtrDeallocate_class_Common__CryptoProvider______class_Common__CryptoProvider) -> () {
    let address = crate::resolve(0x1292b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_AutoPtr_class_Common__CryptoProvider__void____cdecl_Common__AutoPtrDeallocate_class_Common__CryptoProvider______class_Common__CryptoProvider) -> () = ::core::mem::transmute(address);
    f(this)
}

