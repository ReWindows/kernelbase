//! FFI bindings for `values`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "kernelbase", kind = "raw-dylib"))]
unsafe extern "C" {
}

/// Method | PDB Internal | ABI __cdecl | ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ
pub unsafe fn StateEnumerator_class_RegValueItemFetcher_EnumerateNextItem(this: *mut StateEnumerator_class_RegValueItemFetcher) -> i32 {
    let address = crate::resolve(0x10b3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateEnumerator_class_RegValueItemFetcher) -> i32 = ::core::mem::transmute(address);
    f(this)
}

