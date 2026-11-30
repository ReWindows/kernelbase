//! FFI bindings for `controls`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "kernelbase", kind = "raw-dylib"))]
unsafe extern "C" {
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$AutoPtrNtMapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@QEAA@XZ
pub unsafe fn ARI_AutoPtrNtMapViewOfSection_struct_ARI__DependencyMiniRepository___HEADER_AutoPtrNtMapViewOfSection_struct_ARI__DependencyMiniRepository___HEADER(this: *mut ARI_AutoPtrNtMapViewOfSection_struct_ARI__DependencyMiniRepository___HEADER) -> () {
    let address = crate::resolve(0x129a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_AutoPtrNtMapViewOfSection_struct_ARI__DependencyMiniRepository___HEADER) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__@@@Z
pub unsafe fn ARI_PackageDependency_TransientContextList_Add(this: *mut ARI_PackageDependency_TransientContextList, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129b60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_PackageDependency_TransientContextList, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Remove@TransientContextList@PackageDependency@ARI@@QEAAPEAVTransientContext@23@PEBG@Z
pub unsafe fn ARI_PackageDependency_TransientContextList_Remove(this: *mut ARI_PackageDependency_TransientContextList, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x12a7ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_PackageDependency_TransientContextList, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

