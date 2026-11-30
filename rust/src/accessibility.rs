//! FFI bindings for `accessibility`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "kernelbase", kind = "raw-dylib"))]
unsafe extern "C" {
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCryptoProvider@Common@@QEAAPEAXI@Z
pub unsafe fn Common_CryptoProvider_scalar_deleting_destructor(this: *mut Common_CryptoProvider, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x10144);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_CryptoProvider, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CryptoProvider@Common@@QEAA@XZ
pub unsafe fn Common_CryptoProvider_CryptoProvider(this: *mut Common_CryptoProvider) -> () {
    let address = crate::resolve(0x1016c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_CryptoProvider) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z
pub unsafe fn Common_CryptoProvider_DigestData(this: *mut Common_CryptoProvider, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x101ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_CryptoProvider, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z
pub unsafe fn Common_CryptoProvider_Create(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1022c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z
pub unsafe fn Common_CryptoProvider_GetDigest(this: *mut Common_CryptoProvider, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1038c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_CryptoProvider, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?StartDigest@CryptoProvider@Common@@QEAAJXZ
pub unsafe fn Common_CryptoProvider_StartDigest(this: *mut Common_CryptoProvider) -> i32 {
    let address = crate::resolve(0x10464);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_CryptoProvider) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1Provider@tld@@QEAA@XZ
pub unsafe fn tld_Provider_Provider(this: *mut tld_Provider) -> () {
    let address = crate::resolve(0xb0e30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tld_Provider) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ??$Begin@G@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEBG@Z
pub unsafe fn tld_ProviderMetadataBuilder_class_tld__ByteArrayWrapper_Begin_unsigned_short(this: *mut tld_ProviderMetadataBuilder_class_tld__ByteArrayWrapper, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xbe04c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tld_ProviderMetadataBuilder_class_tld__ByteArrayWrapper, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z
pub unsafe fn tld_Provider_Init_unsigned_short(this: *mut tld_Provider, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xbf098);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tld_Provider, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?InitFail@Provider@tld@@AEAAXJ@Z
pub unsafe fn tld_Provider_InitFail(this: *mut tld_Provider, p0: i32) -> () {
    let address = crate::resolve(0xde8d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tld_Provider, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?MetadataFree@Provider@tld@@CAXPEAE@Z
pub unsafe fn tld_Provider_MetadataFree(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xdec24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Write@Provider@tld@@QEBAJAEBU_EVENT_DESCRIPTOR@@PEBEPEBXIPEBU_GUID@@3@Z
pub unsafe fn tld_Provider_Write(this: *const tld_Provider, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xe3174);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const tld_Provider, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_EProcessCreationTraceProvider@@UEAAPEAXI@Z
pub unsafe fn ProcessCreationTraceProvider_vector_deleting_destructor(this: *mut ProcessCreationTraceProvider, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x138310);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ProcessCreationTraceProvider, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GProcessCreationTraceProvider@@UEAAPEAXI@Z
pub unsafe fn ProcessCreationTraceProvider_scalar_deleting_destructor(this: *mut ProcessCreationTraceProvider, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x138310);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ProcessCreationTraceProvider, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$AutoPtr@VCryptoProvider@Common@@$1??$AutoPtrDeallocate@VCryptoProvider@Common@@@2@YAXPEAV12@@Z@Common@@QEAA@XZ
pub unsafe fn Common_AutoPtr_class_Common__CryptoProvider__void____cdecl_Common__AutoPtrDeallocate_class_Common__CryptoProvider______class_Common__CryptoProvider_AutoPtr_class_Common__CryptoProvider__void____cdecl_Common__AutoPtrDeallocate_class_Common__CryptoProvider______class_Common__CryptoProvider(this: *mut Common_AutoPtr_class_Common__CryptoProvider__void____cdecl_Common__AutoPtrDeallocate_class_Common__CryptoProvider______class_Common__CryptoProvider) -> () {
    let address = crate::resolve(0x155a64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_AutoPtr_class_Common__CryptoProvider__void____cdecl_Common__AutoPtrDeallocate_class_Common__CryptoProvider______class_Common__CryptoProvider) -> () = ::core::mem::transmute(address);
    f(this)
}

