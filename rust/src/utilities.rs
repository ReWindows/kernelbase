//! FFI bindings for `utilities`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "kernelbase", kind = "raw-dylib"))]
unsafe extern "C" {
    /// Method | PE Export | ABI __cdecl | ?PackageFamilyNameFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z
    #[link_name = "?PackageFamilyNameFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z"]
    pub fn ARI_Identity_Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAGE_ID_PackageFamilyNameFromFullName(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32;

    /// CFunc | PE Export | ABI __cdecl | ?MemoryFree@@YAXPEAX@Z
    #[link_name = "?MemoryFree@@YAXPEAX@Z"]
    pub fn MemoryFree(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?CStdAsyncStubBuffer2_Release@@YAKPEAUIRpcStubBuffer@@@Z
    #[link_name = "?CStdAsyncStubBuffer2_Release@@YAKPEAUIRpcStubBuffer@@@Z"]
    pub fn CStdAsyncStubBuffer2_Release(p0: *mut ::core::ffi::c_void) -> u32;

    /// CFunc | PE Export | ABI __cdecl | ?CStdAsyncStubBuffer_AddRef@@YAKPEAUIRpcStubBuffer@@@Z
    #[link_name = "?CStdAsyncStubBuffer_AddRef@@YAKPEAUIRpcStubBuffer@@@Z"]
    pub fn CStdAsyncStubBuffer_AddRef(p0: *mut ::core::ffi::c_void) -> u32;

    /// CFunc | PE Export | ABI __cdecl | ?CStdAsyncStubBuffer_Release@@YAKPEAUIRpcStubBuffer@@@Z
    #[link_name = "?CStdAsyncStubBuffer_Release@@YAKPEAUIRpcStubBuffer@@@Z"]
    pub fn CStdAsyncStubBuffer_Release(p0: *mut ::core::ffi::c_void) -> u32;

    /// CFunc | PE Export | ABI __cdecl | ?CStdStubBuffer2_CountRefs@@YAKPEAUIRpcStubBuffer@@@Z
    #[link_name = "?CStdStubBuffer2_CountRefs@@YAKPEAUIRpcStubBuffer@@@Z"]
    pub fn CStdStubBuffer2_CountRefs(p0: *mut ::core::ffi::c_void) -> u32;

    /// CFunc | PE Export | ABI __cdecl | ?ComSvcsExceptionFilter@@YAKPEAU_EXCEPTION_POINTERS@@PEBG1@Z
    #[link_name = "?ComSvcsExceptionFilter@@YAKPEAU_EXCEPTION_POINTERS@@PEBG1@Z"]
    pub fn ComSvcsExceptionFilter(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32;

    /// CFunc | PE Export | ABI __cdecl | ?DSInstanceCompare@@YAHPEAU_DSA_RPC_INST@@0@Z
    #[link_name = "?DSInstanceCompare@@YAHPEAU_DSA_RPC_INST@@0@Z"]
    pub fn DSInstanceCompare(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32;

    /// CFunc | PE Export | ABI __cdecl | ?DSInstanceFromNTDSAddrEx@@YAPEAU_DSA_RPC_INST@@PEAGP6APEAX_K@Z@Z
    #[link_name = "?DSInstanceFromNTDSAddrEx@@YAPEAU_DSA_RPC_INST@@PEAGP6APEAX_K@Z@Z"]
    pub fn DSInstanceFromNTDSAddrEx(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void;

    /// CFunc | PE Export | ABI __cdecl | ?DSInstanceFromNameEx@@YAPEAU_DSA_RPC_INST@@PEAU_DSNAME@@P6APEAX_K@Z@Z
    #[link_name = "?DSInstanceFromNameEx@@YAPEAU_DSA_RPC_INST@@PEAU_DSNAME@@P6APEAX_K@Z@Z"]
    pub fn DSInstanceFromNameEx(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void;

    /// CFunc | PE Export | ABI __cdecl | ?DebugTest@@YAGGPEAD@Z
    #[link_name = "?DebugTest@@YAGGPEAD@Z"]
    pub fn DebugTest(p0: u16, p1: *mut ::core::ffi::c_void) -> u16;

    /// CFunc | PE Export | ABI __cdecl | ?DeinitializeThermalNotifications@@YAKXZ
    #[link_name = "?DeinitializeThermalNotifications@@YAKXZ"]
    pub fn DeinitializeThermalNotifications() -> u32;

    /// CFunc | PE Export | ABI __cdecl | ?FormatTagFromWfx@@YAGPEBUtWAVEFORMATEX@@@Z
    #[link_name = "?FormatTagFromWfx@@YAGPEBUtWAVEFORMATEX@@@Z"]
    pub fn FormatTagFromWfx(p0: *mut ::core::ffi::c_void) -> u16;

    /// Accessor | PE Export | ABI __cdecl | ?GetAppPlatformQualifier@@YAPEBGXZ
    #[link_name = "?GetAppPlatformQualifier@@YAPEBGXZ"]
    pub fn GetAppPlatformQualifier() -> *mut ::core::ffi::c_void;

    /// Accessor | PE Export | ABI __cdecl | ?GetCorrectBrowsingEnvironment@@YAPEAUIBrowsingEnvironment@@XZ
    #[link_name = "?GetCorrectBrowsingEnvironment@@YAPEAUIBrowsingEnvironment@@XZ"]
    pub fn GetCorrectBrowsingEnvironment() -> *mut ::core::ffi::c_void;

    /// Accessor | PE Export | ABI __cdecl | ?GetD3DFormatFromMFSubtype@@YAIAEBU_GUID@@@Z
    #[link_name = "?GetD3DFormatFromMFSubtype@@YAIAEBU_GUID@@@Z"]
    pub fn GetD3DFormatFromMFSubtype(p0: *mut ::core::ffi::c_void) -> u32;

    /// Accessor | PE Export | ABI __cdecl | ?GetEdgeBrowsingEnvironment@@YAPEAUIEdgeBrowsingEnvironment@@XZ
    #[link_name = "?GetEdgeBrowsingEnvironment@@YAPEAUIEdgeBrowsingEnvironment@@XZ"]
    pub fn GetEdgeBrowsingEnvironment() -> *mut ::core::ffi::c_void;

    /// Accessor | PE Export | ABI __cdecl | ?GetGlobalBabyJITEnabled@@YAHXZ
    #[link_name = "?GetGlobalBabyJITEnabled@@YAHXZ"]
    pub fn GetGlobalBabyJITEnabled() -> i32;

    /// Accessor | PE Export | ABI __cdecl | ?GetLegacyBrowsingEnvironment@@YAPEAUILegacyBrowsingEnvironment@@XZ
    #[link_name = "?GetLegacyBrowsingEnvironment@@YAPEAUILegacyBrowsingEnvironment@@XZ"]
    pub fn GetLegacyBrowsingEnvironment() -> *mut ::core::ffi::c_void;

    /// CFunc | PE Export | ABI __cdecl | ?HGTNI_CreateThermalNotificationManagerHandle@@YAKPEAPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@@Z
    #[link_name = "?HGTNI_CreateThermalNotificationManagerHandle@@YAKPEAPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@@Z"]
    pub fn HGTNI_CreateThermalNotificationManagerHandle(p0: *mut ::core::ffi::c_void) -> u32;

    /// CFunc | PE Export | ABI __cdecl | ?HGTNI_RegisterPlatformThermalCallbackByPeripheralMap@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@P6AXKU_UNICODE_STRING@@KKW4HgMitigationLevel@@PEAX@ZK3@Z
    #[link_name = "?HGTNI_RegisterPlatformThermalCallbackByPeripheralMap@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@P6AXKU_UNICODE_STRING@@KKW4HgMitigationLevel@@PEAX@ZK3@Z"]
    pub fn HGTNI_RegisterPlatformThermalCallbackByPeripheralMap(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void) -> u32;

    /// CFunc | PE Export | ABI __cdecl | ?HGTNI_RegisterThermalScoreCallbackByPeripheralMap@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@P6AXKU_UNICODE_STRING@@KKPEAX@ZK2@Z
    #[link_name = "?HGTNI_RegisterThermalScoreCallbackByPeripheralMap@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@P6AXKU_UNICODE_STRING@@KKPEAX@ZK2@Z"]
    pub fn HGTNI_RegisterThermalScoreCallbackByPeripheralMap(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void) -> u32;

    /// CFunc | PE Export | ABI __cdecl | ?HGTNI_UnregisterThermalCallbacks@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@@Z
    #[link_name = "?HGTNI_UnregisterThermalCallbacks@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@@Z"]
    pub fn HGTNI_UnregisterThermalCallbacks(p0: *mut ::core::ffi::c_void) -> u32;

    /// CFunc | PE Export | ABI __cdecl | ?HGTNI_UnregisterThermalSummaryCallback@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@@Z
    #[link_name = "?HGTNI_UnregisterThermalSummaryCallback@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@@Z"]
    pub fn HGTNI_UnregisterThermalSummaryCallback(p0: *mut ::core::ffi::c_void) -> u32;

    /// CFunc | PE Export | ABI __cdecl | ?HvsiQueryUrlTrustedOnHost@@YAHPEBG@Z
    #[link_name = "?HvsiQueryUrlTrustedOnHost@@YAHPEBG@Z"]
    pub fn HvsiQueryUrlTrustedOnHost(p0: *mut ::core::ffi::c_void) -> i32;

    /// CFunc | PE Export | ABI __cdecl | ?InitializeThermalNotifications@@YAKXZ
    #[link_name = "?InitializeThermalNotifications@@YAKXZ"]
    pub fn InitializeThermalNotifications() -> u32;

    /// Accessor | PE Export | ABI __cdecl | ?IsDriveAndNotIPv6@@YAHPEBG@Z
    #[link_name = "?IsDriveAndNotIPv6@@YAHPEBG@Z"]
    pub fn IsDriveAndNotIPv6(p0: *mut ::core::ffi::c_void) -> i32;

    /// Accessor | PE Export | ABI __cdecl | ?IsLicensedComponentAC3_ENC@@YAHXZ
    #[link_name = "?IsLicensedComponentAC3_ENC@@YAHXZ"]
    pub fn IsLicensedComponentAC3_ENC() -> i32;

    /// Accessor | PE Export | ABI __cdecl | ?IsLicensedComponentDOLBY@@YAHXZ
    #[link_name = "?IsLicensedComponentDOLBY@@YAHXZ"]
    pub fn IsLicensedComponentDOLBY() -> i32;

    /// Accessor | PE Export | ABI __cdecl | ?IsLicensedComponentMPEG2@@YAHXZ
    #[link_name = "?IsLicensedComponentMPEG2@@YAHXZ"]
    pub fn IsLicensedComponentMPEG2() -> i32;

    /// Accessor | PE Export | ABI __cdecl | ?IsLicensedComponentMPEG2_ENC@@YAHXZ
    #[link_name = "?IsLicensedComponentMPEG2_ENC@@YAHXZ"]
    pub fn IsLicensedComponentMPEG2_ENC() -> i32;

    /// Accessor | PE Export | ABI __cdecl | ?IsValidDSInstance@@YAHPEAU_DSA_RPC_INST@@@Z
    #[link_name = "?IsValidDSInstance@@YAHPEAU_DSA_RPC_INST@@@Z"]
    pub fn IsValidDSInstance(p0: *mut ::core::ffi::c_void) -> i32;

    /// CFunc | PE Export | ABI __cdecl | ?KerbClientAllocateStoredCred@@YAPEAU_KERB_STORED_CREDENTIAL@@G@Z
    #[link_name = "?KerbClientAllocateStoredCred@@YAPEAU_KERB_STORED_CREDENTIAL@@G@Z"]
    pub fn KerbClientAllocateStoredCred(p0: u16) -> *mut ::core::ffi::c_void;

    /// CFunc | PE Export | ABI __cdecl | ?MFGetPlatformFlags@@YAKXZ
    #[link_name = "?MFGetPlatformFlags@@YAKXZ"]
    pub fn MFGetPlatformFlags() -> u32;

    /// CFunc | PE Export | ABI __cdecl | ?MFGetPlatformVersion@@YAKXZ
    #[link_name = "?MFGetPlatformVersion@@YAKXZ"]
    pub fn MFGetPlatformVersion() -> u32;

    /// CFunc | PE Export | ABI __cdecl | ?MFPlatformBigEndian@@YAHXZ
    #[link_name = "?MFPlatformBigEndian@@YAHXZ"]
    pub fn MFPlatformBigEndian() -> i32;

    /// CFunc | PE Export | ABI __cdecl | ?MtxCluIsClusterPresent@@YAHXZ
    #[link_name = "?MtxCluIsClusterPresent@@YAHXZ"]
    pub fn MtxCluIsClusterPresent() -> i32;

    /// CFunc | PE Export | ABI __cdecl | ?NetpwListTraverse@@YAPEAGPEAGPEAPEAGK@Z
    #[link_name = "?NetpwListTraverse@@YAPEAGPEAGPEAPEAGK@Z"]
    pub fn NetpwListTraverse(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> *mut ::core::ffi::c_void;

    /// Method | PE Export | ABI __cdecl | ?PAL_BluetoothEnableDiscovery@Nfp@@YAHPEAXH@Z
    #[link_name = "?PAL_BluetoothEnableDiscovery@Nfp@@YAHPEAXH@Z"]
    pub fn Nfp_PAL_BluetoothEnableDiscovery(this: *mut Nfp, p0: *mut ::core::ffi::c_void, p1: i32) -> i32;

    /// Method | PE Export | ABI __cdecl | ?PAL_BluetoothFindDeviceClose@Nfp@@YAHPEAX@Z
    #[link_name = "?PAL_BluetoothFindDeviceClose@Nfp@@YAHPEAX@Z"]
    pub fn Nfp_PAL_BluetoothFindDeviceClose(this: *mut Nfp, p0: *mut ::core::ffi::c_void) -> i32;

    /// Method | PE Export | ABI __cdecl | ?PAL_BluetoothFindFirstDevice@Nfp@@YAPEAXPEBU_BLUETOOTH_DEVICE_SEARCH_PARAMS@@PEAU_BLUETOOTH_DEVICE_INFO@@@Z
    #[link_name = "?PAL_BluetoothFindFirstDevice@Nfp@@YAPEAXPEBU_BLUETOOTH_DEVICE_SEARCH_PARAMS@@PEAU_BLUETOOTH_DEVICE_INFO@@@Z"]
    pub fn Nfp_PAL_BluetoothFindFirstDevice(this: *mut Nfp, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void;

    /// Method | PE Export | ABI __cdecl | ?PAL_BluetoothFindRadioClose@Nfp@@YAHPEAX@Z
    #[link_name = "?PAL_BluetoothFindRadioClose@Nfp@@YAHPEAX@Z"]
    pub fn Nfp_PAL_BluetoothFindRadioClose(this: *mut Nfp, p0: *mut ::core::ffi::c_void) -> i32;

    /// Method | PE Export | ABI __cdecl | ?PAL_HasWFDHardwareSupport@Nfp@@YAHXZ
    #[link_name = "?PAL_HasWFDHardwareSupport@Nfp@@YAHXZ"]
    pub fn Nfp_PAL_HasWFDHardwareSupport(this: *mut Nfp) -> i32;

    /// Method | PE Export | ABI __cdecl | ?PAL_RegisterConnectedStandbyNotification@Nfp@@YAPEAXPEAXP6AK0K0@Z@Z
    #[link_name = "?PAL_RegisterConnectedStandbyNotification@Nfp@@YAPEAXPEAXP6AK0K0@Z@Z"]
    pub fn Nfp_PAL_RegisterConnectedStandbyNotification(this: *mut Nfp, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void;

    /// CFunc | PE Export | ABI __cdecl | ?RegisterPlatformThermalCallbackByPeripheralMap@@YAKP6AXKU_UNICODE_STRING@@KKW4HgMitigationLevel@@PEAX@ZK2@Z
    #[link_name = "?RegisterPlatformThermalCallbackByPeripheralMap@@YAKP6AXKU_UNICODE_STRING@@KKW4HgMitigationLevel@@PEAX@ZK2@Z"]
    pub fn RegisterPlatformThermalCallbackByPeripheralMap(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> u32;

    /// CFunc | PE Export | ABI __cdecl | ?RegisterThermalScoreCallbackByPeripheralMap@@YAKP6AXKU_UNICODE_STRING@@KKPEAX@ZK1@Z
    #[link_name = "?RegisterThermalScoreCallbackByPeripheralMap@@YAKP6AXKU_UNICODE_STRING@@KKPEAX@ZK1@Z"]
    pub fn RegisterThermalScoreCallbackByPeripheralMap(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> u32;

    /// CFunc | PE Export | ABI __cdecl | ?ReplicaLinkSizeFromParts@@YAKPEAU_DSA_RPC_INST@@PEAU_PAS_Data@@@Z
    #[link_name = "?ReplicaLinkSizeFromParts@@YAKPEAU_DSA_RPC_INST@@PEAU_PAS_Data@@@Z"]
    pub fn ReplicaLinkSizeFromParts(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32;

    /// CFunc | PE Export | ABI __cdecl | ?UnregisterThermalCallbacks@@YAKXZ
    #[link_name = "?UnregisterThermalCallbacks@@YAKXZ"]
    pub fn UnregisterThermalCallbacks() -> u32;

    /// CFunc | PE Export | ABI __cdecl | ?ValidateWaveFormat@@YAHPEBUtWAVEFORMATEX@@@Z
    #[link_name = "?ValidateWaveFormat@@YAHPEBUtWAVEFORMATEX@@@Z"]
    pub fn ValidateWaveFormat(p0: *mut ::core::ffi::c_void) -> i32;

    /// CFunc | PE Export | ABI __cdecl | ?VideoCCCreate@@YAPEAXPEAW4tagColorConvertStatus@@PEBUtagBITMAPINFOHEADER@@1H@Z
    #[link_name = "?VideoCCCreate@@YAPEAXPEAW4tagColorConvertStatus@@PEBUtagBITMAPINFOHEADER@@1H@Z"]
    pub fn VideoCCCreate(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> *mut ::core::ffi::c_void;

    /// CFunc | PE Export | ABI __cdecl | ?VideoDCCCreate@@YAPEAXPEAW4tagColorConvertStatus@@PEBUtagBITMAPINFOHEADER@@1HH@Z
    #[link_name = "?VideoDCCCreate@@YAPEAXPEAW4tagColorConvertStatus@@PEBUtagBITMAPINFOHEADER@@1HH@Z"]
    pub fn VideoDCCCreate(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: i32) -> *mut ::core::ffi::c_void;

    /// CFunc | PE Export | ABI __cdecl | ?WasDTCInstalledBySQL@@YAJXZ
    #[link_name = "?WasDTCInstalledBySQL@@YAJXZ"]
    pub fn WasDTCInstalledBySQL() -> i32;

    /// CFunc | PE Export | ABI __cdecl | ?sqlite3_win32_is_nt@@YAHXZ
    #[link_name = "?sqlite3_win32_is_nt@@YAHXZ"]
    pub fn sqlite3_win32_is_nt() -> i32;

    /// CFunc | PE Export | ABI __cdecl | ?sqlite3_win32_mbcs_to_utf8@@YAPEADPEBD@Z
    #[link_name = "?sqlite3_win32_mbcs_to_utf8@@YAPEADPEBD@Z"]
    pub fn sqlite3_win32_mbcs_to_utf8(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void;

    /// CFunc | PE Export | ABI __cdecl | ?sqlite3_win32_mbcs_to_utf8_v2@@YAPEADPEBDH@Z
    #[link_name = "?sqlite3_win32_mbcs_to_utf8_v2@@YAPEADPEBDH@Z"]
    pub fn sqlite3_win32_mbcs_to_utf8_v2(p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void;

    /// CFunc | PE Export | ABI __cdecl | ?sqlite3_win32_unicode_to_utf8@@YAPEADPEBG@Z
    #[link_name = "?sqlite3_win32_unicode_to_utf8@@YAPEADPEBG@Z"]
    pub fn sqlite3_win32_unicode_to_utf8(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void;

    /// CFunc | PE Export | ABI __cdecl | ?sqlite3_win32_utf8_to_mbcs@@YAPEADPEBD@Z
    #[link_name = "?sqlite3_win32_utf8_to_mbcs@@YAPEADPEBD@Z"]
    pub fn sqlite3_win32_utf8_to_mbcs(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void;

    /// CFunc | PE Export | ABI __cdecl | ?sqlite3_win32_utf8_to_mbcs_v2@@YAPEADPEBDH@Z
    #[link_name = "?sqlite3_win32_utf8_to_mbcs_v2@@YAPEADPEBDH@Z"]
    pub fn sqlite3_win32_utf8_to_mbcs_v2(p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void;

    /// CFunc | PE Export | ABI __cdecl | ?sqlite3_win32_utf8_to_unicode@@YAPEAGPEBD@Z
    #[link_name = "?sqlite3_win32_utf8_to_unicode@@YAPEAGPEBD@Z"]
    pub fn sqlite3_win32_utf8_to_unicode(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void;

    /// CFunc | PE Export | ABI __cdecl | ?BthProcessEventOccurrence@@YAXPEBD@Z
    #[link_name = "?BthProcessEventOccurrence@@YAXPEBD@Z"]
    pub fn BthProcessEventOccurrence(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?BthProcessEventOccurrenceResult@@YAXPEBDJ@Z
    #[link_name = "?BthProcessEventOccurrenceResult@@YAXPEBDJ@Z"]
    pub fn BthProcessEventOccurrenceResult(p0: *mut ::core::ffi::c_void, p1: i32) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?CDPPreShutdown@@YAXXZ
    #[link_name = "?CDPPreShutdown@@YAXXZ"]
    pub fn CDPPreShutdown() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?CDPResume@@YAXPEAPEAX@Z
    #[link_name = "?CDPResume@@YAXPEAPEAX@Z"]
    pub fn CDPResume(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?CDPShutdown@@YAXXZ
    #[link_name = "?CDPShutdown@@YAXXZ"]
    pub fn CDPShutdown() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?CDPShutdownBluetooth@@YAXXZ
    #[link_name = "?CDPShutdownBluetooth@@YAXXZ"]
    pub fn CDPShutdownBluetooth() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?CDPSuspend@@YAXPEAPEAX@Z
    #[link_name = "?CDPSuspend@@YAXPEAPEAX@Z"]
    pub fn CDPSuspend(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?CDPUninitializeUserService@@YAXXZ
    #[link_name = "?CDPUninitializeUserService@@YAXXZ"]
    pub fn CDPUninitializeUserService() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?CStdAsyncStubBuffer2_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z
    #[link_name = "?CStdAsyncStubBuffer2_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z"]
    pub fn CStdAsyncStubBuffer2_Disconnect(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?CStdAsyncStubBuffer_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z
    #[link_name = "?CStdAsyncStubBuffer_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z"]
    pub fn CStdAsyncStubBuffer_Disconnect(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?CStdStubBuffer2_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z
    #[link_name = "?CStdStubBuffer2_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z"]
    pub fn CStdStubBuffer2_Disconnect(p0: *mut ::core::ffi::c_void) -> ();

    /// Method | PE Export | ABI __cdecl | ?ConnectAndAbortSession@Nfp@@YAXPEAUNFP_SESSION_INFO@@@Z
    #[link_name = "?ConnectAndAbortSession@Nfp@@YAXPEAUNFP_SESSION_INFO@@@Z"]
    pub fn Nfp_ConnectAndAbortSession(this: *mut Nfp, p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?DispBrokerTraceLogCaptureRingBuffer@@YAXXZ
    #[link_name = "?DispBrokerTraceLogCaptureRingBuffer@@YAXXZ"]
    pub fn DispBrokerTraceLogCaptureRingBuffer() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?DsFreeCloneDcResult@@YAXPEAX@Z
    #[link_name = "?DsFreeCloneDcResult@@YAXPEAX@Z"]
    pub fn DsFreeCloneDcResult(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?FlushUrlmonZonesCache@@YAXXZ
    #[link_name = "?FlushUrlmonZonesCache@@YAXXZ"]
    pub fn FlushUrlmonZonesCache() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?FreeEapAuthAttributes@@YAXPEAX@Z
    #[link_name = "?FreeEapAuthAttributes@@YAXPEAX@Z"]
    pub fn FreeEapAuthAttributes(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?FreeEapAuthPacket@@YAXPEAX@Z
    #[link_name = "?FreeEapAuthPacket@@YAXPEAX@Z"]
    pub fn FreeEapAuthPacket(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?FreeTrafficSelectors@@YAXPEAX@Z
    #[link_name = "?FreeTrafficSelectors@@YAXPEAX@Z"]
    pub fn FreeTrafficSelectors(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?FreeWspHeaders@@YAXPEAEPEAG@Z
    #[link_name = "?FreeWspHeaders@@YAXPEAEPEAG@Z"]
    pub fn FreeWspHeaders(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> ();

    /// Accessor | PE Export | ABI __cdecl | ?GetAbsoluteAppContainerRegistryRootPath@@YAXPEAGK@Z
    #[link_name = "?GetAbsoluteAppContainerRegistryRootPath@@YAXPEAGK@Z"]
    pub fn GetAbsoluteAppContainerRegistryRootPath(p0: *mut ::core::ffi::c_void, p1: u32) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?HGTNI_CloseThermalNotificationManagerHandle@@YAXAEAPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@@Z
    #[link_name = "?HGTNI_CloseThermalNotificationManagerHandle@@YAXAEAPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@@Z"]
    pub fn HGTNI_CloseThermalNotificationManagerHandle(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?HMONITOR_UserFree64@@YAXPEAKPEAPEAUHMONITOR__@@@Z
    #[link_name = "?HMONITOR_UserFree64@@YAXPEAKPEAPEAUHMONITOR__@@@Z"]
    pub fn HMONITOR_UserFree64(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?HotPlugSafeRemovalDriveNotificationW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z
    #[link_name = "?HotPlugSafeRemovalDriveNotificationW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z"]
    pub fn HotPlugSafeRemovalDriveNotificationW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?HvsiPolicyManager_RefreshHvsiPolicies@@YAXXZ
    #[link_name = "?HvsiPolicyManager_RefreshHvsiPolicies@@YAXXZ"]
    pub fn HvsiPolicyManager_RefreshHvsiPolicies() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?IECompatLogApplicationProtocolDialog@@YAXPEBG0I@Z
    #[link_name = "?IECompatLogApplicationProtocolDialog@@YAXPEBG0I@Z"]
    pub fn IECompatLogApplicationProtocolDialog(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?IECompatLogControlBlock@@YAXPEAVCLogInformation@ControlLogging@@@Z
    #[link_name = "?IECompatLogControlBlock@@YAXPEAVCLogInformation@ControlLogging@@@Z"]
    pub fn IECompatLogControlBlock(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?IECompatLogMimeSniffImageNotUpgraded@@YAXPEBG0@Z
    #[link_name = "?IECompatLogMimeSniffImageNotUpgraded@@YAXPEBG0@Z"]
    pub fn IECompatLogMimeSniffImageNotUpgraded(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?IECompatLogMimeSniffUnsafe@@YAXPEBG0@Z
    #[link_name = "?IECompatLogMimeSniffUnsafe@@YAXPEBG0@Z"]
    pub fn IECompatLogMimeSniffUnsafe(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?IECompatLogNavigationRestricted@@YAXPEBG00@Z
    #[link_name = "?IECompatLogNavigationRestricted@@YAXPEBG00@Z"]
    pub fn IECompatLogNavigationRestricted(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?IECompatLogNoCompression@@YAXJ@Z
    #[link_name = "?IECompatLogNoCompression@@YAXJ@Z"]
    pub fn IECompatLogNoCompression(p0: i32) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?IECompatLogProxyContentManaged@@YAXPEBGPEBDHHJK@Z
    #[link_name = "?IECompatLogProxyContentManaged@@YAXPEBGPEBDHHJK@Z"]
    pub fn IECompatLogProxyContentManaged(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: i32, p5: u32) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?InitUserAgentGlobals@@YAXPEAD@Z
    #[link_name = "?InitUserAgentGlobals@@YAXPEAD@Z"]
    pub fn InitUserAgentGlobals(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?KccUnInitializeTrigger@@YAXXZ
    #[link_name = "?KccUnInitializeTrigger@@YAXXZ"]
    pub fn KccUnInitializeTrigger() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?KerbClientFree@@YAXPEAX@Z
    #[link_name = "?KerbClientFree@@YAXPEAX@Z"]
    pub fn KerbClientFree(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?KerbClientFreeStoredCred@@YAXPEAU_KERB_STORED_CREDENTIAL@@@Z
    #[link_name = "?KerbClientFreeStoredCred@@YAXPEAU_KERB_STORED_CREDENTIAL@@@Z"]
    pub fn KerbClientFreeStoredCred(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?KerbClientFreeSupplementalCredentials@@YAXPEAPEAU_SECPKG_SUPPLEMENTAL_CRED_ARRAY@@@Z
    #[link_name = "?KerbClientFreeSupplementalCredentials@@YAXPEAPEAU_SECPKG_SUPPLEMENTAL_CRED_ARRAY@@@Z"]
    pub fn KerbClientFreeSupplementalCredentials(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?KerbClientSharedCleanup@@YAXXZ
    #[link_name = "?KerbClientSharedCleanup@@YAXXZ"]
    pub fn KerbClientSharedCleanup() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?MFClearLocalMFTs@@YAXXZ
    #[link_name = "?MFClearLocalMFTs@@YAXXZ"]
    pub fn MFClearLocalMFTs() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction10@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction10@@YAXXZ"]
    pub fn NdrProxyForwardingFunction10() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction11@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction11@@YAXXZ"]
    pub fn NdrProxyForwardingFunction11() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction12@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction12@@YAXXZ"]
    pub fn NdrProxyForwardingFunction12() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction13@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction13@@YAXXZ"]
    pub fn NdrProxyForwardingFunction13() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction14@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction14@@YAXXZ"]
    pub fn NdrProxyForwardingFunction14() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction15@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction15@@YAXXZ"]
    pub fn NdrProxyForwardingFunction15() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction16@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction16@@YAXXZ"]
    pub fn NdrProxyForwardingFunction16() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction17@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction17@@YAXXZ"]
    pub fn NdrProxyForwardingFunction17() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction18@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction18@@YAXXZ"]
    pub fn NdrProxyForwardingFunction18() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction19@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction19@@YAXXZ"]
    pub fn NdrProxyForwardingFunction19() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction20@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction20@@YAXXZ"]
    pub fn NdrProxyForwardingFunction20() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction21@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction21@@YAXXZ"]
    pub fn NdrProxyForwardingFunction21() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction22@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction22@@YAXXZ"]
    pub fn NdrProxyForwardingFunction22() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction23@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction23@@YAXXZ"]
    pub fn NdrProxyForwardingFunction23() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction24@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction24@@YAXXZ"]
    pub fn NdrProxyForwardingFunction24() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction25@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction25@@YAXXZ"]
    pub fn NdrProxyForwardingFunction25() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction26@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction26@@YAXXZ"]
    pub fn NdrProxyForwardingFunction26() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction27@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction27@@YAXXZ"]
    pub fn NdrProxyForwardingFunction27() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction28@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction28@@YAXXZ"]
    pub fn NdrProxyForwardingFunction28() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction29@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction29@@YAXXZ"]
    pub fn NdrProxyForwardingFunction29() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction30@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction30@@YAXXZ"]
    pub fn NdrProxyForwardingFunction30() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction31@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction31@@YAXXZ"]
    pub fn NdrProxyForwardingFunction31() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction32@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction32@@YAXXZ"]
    pub fn NdrProxyForwardingFunction32() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction3@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction3@@YAXXZ"]
    pub fn NdrProxyForwardingFunction3() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction4@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction4@@YAXXZ"]
    pub fn NdrProxyForwardingFunction4() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction5@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction5@@YAXXZ"]
    pub fn NdrProxyForwardingFunction5() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction6@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction6@@YAXXZ"]
    pub fn NdrProxyForwardingFunction6() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction7@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction7@@YAXXZ"]
    pub fn NdrProxyForwardingFunction7() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction8@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction8@@YAXXZ"]
    pub fn NdrProxyForwardingFunction8() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NdrProxyForwardingFunction9@@YAXXZ
    #[link_name = "?NdrProxyForwardingFunction9@@YAXXZ"]
    pub fn NdrProxyForwardingFunction9() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NrpStopRpcServer@@YAXXZ
    #[link_name = "?NrpStopRpcServer@@YAXXZ"]
    pub fn NrpStopRpcServer() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?NshDnsShowInterfaceDnsServers@@YAXPEAU_IP_ADAPTER_ADDRESSES_LH@@QEBU_NPI_MODULEID@@@Z
    #[link_name = "?NshDnsShowInterfaceDnsServers@@YAXPEAU_IP_ADAPTER_ADDRESSES_LH@@QEBU_NPI_MODULEID@@@Z"]
    pub fn NshDnsShowInterfaceDnsServers(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient10@@YAXXZ
    #[link_name = "?ObjectStublessClient10@@YAXXZ"]
    pub fn ObjectStublessClient10() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient11@@YAXXZ
    #[link_name = "?ObjectStublessClient11@@YAXXZ"]
    pub fn ObjectStublessClient11() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient12@@YAXXZ
    #[link_name = "?ObjectStublessClient12@@YAXXZ"]
    pub fn ObjectStublessClient12() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient13@@YAXXZ
    #[link_name = "?ObjectStublessClient13@@YAXXZ"]
    pub fn ObjectStublessClient13() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient14@@YAXXZ
    #[link_name = "?ObjectStublessClient14@@YAXXZ"]
    pub fn ObjectStublessClient14() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient15@@YAXXZ
    #[link_name = "?ObjectStublessClient15@@YAXXZ"]
    pub fn ObjectStublessClient15() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient16@@YAXXZ
    #[link_name = "?ObjectStublessClient16@@YAXXZ"]
    pub fn ObjectStublessClient16() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient17@@YAXXZ
    #[link_name = "?ObjectStublessClient17@@YAXXZ"]
    pub fn ObjectStublessClient17() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient18@@YAXXZ
    #[link_name = "?ObjectStublessClient18@@YAXXZ"]
    pub fn ObjectStublessClient18() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient19@@YAXXZ
    #[link_name = "?ObjectStublessClient19@@YAXXZ"]
    pub fn ObjectStublessClient19() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient20@@YAXXZ
    #[link_name = "?ObjectStublessClient20@@YAXXZ"]
    pub fn ObjectStublessClient20() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient21@@YAXXZ
    #[link_name = "?ObjectStublessClient21@@YAXXZ"]
    pub fn ObjectStublessClient21() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient22@@YAXXZ
    #[link_name = "?ObjectStublessClient22@@YAXXZ"]
    pub fn ObjectStublessClient22() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient23@@YAXXZ
    #[link_name = "?ObjectStublessClient23@@YAXXZ"]
    pub fn ObjectStublessClient23() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient24@@YAXXZ
    #[link_name = "?ObjectStublessClient24@@YAXXZ"]
    pub fn ObjectStublessClient24() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient25@@YAXXZ
    #[link_name = "?ObjectStublessClient25@@YAXXZ"]
    pub fn ObjectStublessClient25() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient26@@YAXXZ
    #[link_name = "?ObjectStublessClient26@@YAXXZ"]
    pub fn ObjectStublessClient26() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient27@@YAXXZ
    #[link_name = "?ObjectStublessClient27@@YAXXZ"]
    pub fn ObjectStublessClient27() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient28@@YAXXZ
    #[link_name = "?ObjectStublessClient28@@YAXXZ"]
    pub fn ObjectStublessClient28() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient29@@YAXXZ
    #[link_name = "?ObjectStublessClient29@@YAXXZ"]
    pub fn ObjectStublessClient29() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient30@@YAXXZ
    #[link_name = "?ObjectStublessClient30@@YAXXZ"]
    pub fn ObjectStublessClient30() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient31@@YAXXZ
    #[link_name = "?ObjectStublessClient31@@YAXXZ"]
    pub fn ObjectStublessClient31() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient32@@YAXXZ
    #[link_name = "?ObjectStublessClient32@@YAXXZ"]
    pub fn ObjectStublessClient32() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient3@@YAXXZ
    #[link_name = "?ObjectStublessClient3@@YAXXZ"]
    pub fn ObjectStublessClient3() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient4@@YAXXZ
    #[link_name = "?ObjectStublessClient4@@YAXXZ"]
    pub fn ObjectStublessClient4() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient5@@YAXXZ
    #[link_name = "?ObjectStublessClient5@@YAXXZ"]
    pub fn ObjectStublessClient5() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient6@@YAXXZ
    #[link_name = "?ObjectStublessClient6@@YAXXZ"]
    pub fn ObjectStublessClient6() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient7@@YAXXZ
    #[link_name = "?ObjectStublessClient7@@YAXXZ"]
    pub fn ObjectStublessClient7() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient8@@YAXXZ
    #[link_name = "?ObjectStublessClient8@@YAXXZ"]
    pub fn ObjectStublessClient8() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ObjectStublessClient9@@YAXXZ
    #[link_name = "?ObjectStublessClient9@@YAXXZ"]
    pub fn ObjectStublessClient9() -> ();

    /// Method | PE Export | ABI __cdecl | ?PAL_GetConsoleSessionInfo@Nfp@@YAXPEAKPEA_N@Z
    #[link_name = "?PAL_GetConsoleSessionInfo@Nfp@@YAXPEAKPEA_N@Z"]
    pub fn Nfp_PAL_GetConsoleSessionInfo(this: *mut Nfp, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> ();

    /// Method | PE Export | ABI __cdecl | ?PAL_RegisterConsoleDisplayStateNotifications@Nfp@@YAXPEAUIConsoleDisplayStateNotification@1@@Z
    #[link_name = "?PAL_RegisterConsoleDisplayStateNotifications@Nfp@@YAXPEAUIConsoleDisplayStateNotification@1@@Z"]
    pub fn Nfp_PAL_RegisterConsoleDisplayStateNotifications(this: *mut Nfp, p0: *mut ::core::ffi::c_void) -> ();

    /// Method | PE Export | ABI __cdecl | ?PAL_UnregisterConnectedStandbyNotification@Nfp@@YAXPEAX@Z
    #[link_name = "?PAL_UnregisterConnectedStandbyNotification@Nfp@@YAXPEAX@Z"]
    pub fn Nfp_PAL_UnregisterConnectedStandbyNotification(this: *mut Nfp, p0: *mut ::core::ffi::c_void) -> ();

    /// Method | PE Export | ABI __cdecl | ?PAL_UnregisterConsoleDisplayStateNotifications@Nfp@@YAXXZ
    #[link_name = "?PAL_UnregisterConsoleDisplayStateNotifications@Nfp@@YAXXZ"]
    pub fn Nfp_PAL_UnregisterConsoleDisplayStateNotifications(this: *mut Nfp) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?RasConfigUserProxySettingsW@@YAXHQEAPEAG@Z
    #[link_name = "?RasConfigUserProxySettingsW@@YAXHQEAPEAG@Z"]
    pub fn RasConfigUserProxySettingsW(p0: i32, p1: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ReleaseIESqmMutex@@YAXPEAX@Z
    #[link_name = "?ReleaseIESqmMutex@@YAXPEAX@Z"]
    pub fn ReleaseIESqmMutex(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?ReplicaLinkUpdateDSInstance@@YAXPEAPEAU_ReplicaLink@@PEAU_DSA_RPC_INST@@@Z
    #[link_name = "?ReplicaLinkUpdateDSInstance@@YAXPEAPEAU_ReplicaLink@@PEAU_DSA_RPC_INST@@@Z"]
    pub fn ReplicaLinkUpdateDSInstance(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> ();

    /// Method | PE Export | ABI __cdecl | ?_Doraise@exception@stdext@@MEBAXXZ
    #[link_name = "?_Doraise@exception@stdext@@MEBAXXZ"]
    pub fn stdext_exception_Doraise(this: *const stdext_exception) -> ();

    /// Method | PE Export | ABI __cdecl | ?enhance_reporting@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXAEAUTipReportingInfo@@@Z
    #[link_name = "?enhance_reporting@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXAEAUTipReportingInfo@@@Z"]
    pub fn tip2_details_merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest_enhance_reporting(this: *mut tip2_details_merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, p0: *mut ::core::ffi::c_void) -> ();

    /// Method | PE Export | ABI __cdecl | ?enhance_reporting@test_data_interface@details@tip2@@UEAAXAEAUTipReportingInfo@@@Z
    #[link_name = "?enhance_reporting@test_data_interface@details@tip2@@UEAAXAEAUTipReportingInfo@@@Z"]
    pub fn tip2_details_test_data_interface_enhance_reporting(this: *mut tip2_details_test_data_interface, p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?feclient_EdpFree@@YAXPEAX@Z
    #[link_name = "?feclient_EdpFree@@YAXPEAX@Z"]
    pub fn feclient_EdpFree(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?feclient_EfsClientFreeProtectorList@@YAXPEAU_ENCRYPTION_PROTECTOR_LIST@@@Z
    #[link_name = "?feclient_EfsClientFreeProtectorList@@YAXPEAU_ENCRYPTION_PROTECTOR_LIST@@@Z"]
    pub fn feclient_EfsClientFreeProtectorList(p0: *mut ::core::ffi::c_void) -> ();

    /// Method | PE Export | ABI __cdecl | ?on_result@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z
    #[link_name = "?on_result@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z"]
    pub fn tip2_details_merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest_on_result(this: *mut tip2_details_merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?sqlite3_win32_sleep@@YAXK@Z
    #[link_name = "?sqlite3_win32_sleep@@YAXK@Z"]
    pub fn sqlite3_win32_sleep(p0: u32) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?sqlite3_win32_write_debug@@YAXPEBDH@Z
    #[link_name = "?sqlite3_win32_write_debug@@YAXPEBDH@Z"]
    pub fn sqlite3_win32_write_debug(p0: *mut ::core::ffi::c_void, p1: i32) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?CallBlockTabForDialogUntilActive@@YAJPEAPEAUHWND__@@@Z
    #[link_name = "?CallBlockTabForDialogUntilActive@@YAJPEAPEAUHWND__@@@Z"]
    pub fn CallBlockTabForDialogUntilActive(p0: *mut ::core::ffi::c_void) -> i32;

    /// CFunc | PE Export | ABI __cdecl | ?DiscoveryAsync@@YAJPEAXPEBG11KP6AX0J1111@Z@Z
    #[link_name = "?DiscoveryAsync@@YAJPEAXPEBG11KP6AX0J1111@Z@Z"]
    pub fn DiscoveryAsync(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32, p5: *mut ::core::ffi::c_void) -> i32;

    /// CFunc | PE Export | ABI __cdecl | ?FindDiscoveryServiceAsync@@YAJPEAXPEBGP6AX0J1H@Z@Z
    #[link_name = "?FindDiscoveryServiceAsync@@YAJPEAXPEBGP6AX0J1H@Z@Z"]
    pub fn FindDiscoveryServiceAsync(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32;

    /// Accessor | PE Export | ABI __cdecl | ?GetEnrollmentsByOpaqueID@DatabaseManagerFake@@UEAAJPEBGPEAPEAUIEnrollmentInfoEnumerator@@@Z
    #[link_name = "?GetEnrollmentsByOpaqueID@DatabaseManagerFake@@UEAAJPEBGPEAPEAUIEnrollmentInfoEnumerator@@@Z"]
    pub fn DatabaseManagerFake_GetEnrollmentsByOpaqueID(this: *mut DatabaseManagerFake, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32;

    /// Accessor | PE Export | ABI __cdecl | ?GetEnrollmentsByPartnerOpaqueID@DatabaseManagerFake@@UEAAJPEBGPEAPEAUIEnrollmentInfoEnumerator@@@Z
    #[link_name = "?GetEnrollmentsByPartnerOpaqueID@DatabaseManagerFake@@UEAAJPEBGPEAPEAUIEnrollmentInfoEnumerator@@@Z"]
    pub fn DatabaseManagerFake_GetEnrollmentsByPartnerOpaqueID(this: *mut DatabaseManagerFake, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32;

    /// Accessor | PE Export | ABI __cdecl | ?GetEnrollmentsByPartnerOpaqueIDPrefix@DatabaseManagerFake@@UEAAJPEBGPEAPEAUIEnrollmentInfoEnumerator@@@Z
    #[link_name = "?GetEnrollmentsByPartnerOpaqueIDPrefix@DatabaseManagerFake@@UEAAJPEBGPEAPEAUIEnrollmentInfoEnumerator@@@Z"]
    pub fn DatabaseManagerFake_GetEnrollmentsByPartnerOpaqueIDPrefix(this: *mut DatabaseManagerFake, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32;

    /// CFunc | PE Export | ABI __cdecl | ?MFEnumLocalMFTRegistrations@@YAJPEAPEAX@Z
    #[link_name = "?MFEnumLocalMFTRegistrations@@YAJPEAPEAX@Z"]
    pub fn MFEnumLocalMFTRegistrations(p0: *mut ::core::ffi::c_void) -> i32;

    /// CFunc | PE Export | ABI __cdecl | ?MFGetRandomNumber@@YAJPEAXK@Z
    #[link_name = "?MFGetRandomNumber@@YAJPEAXK@Z"]
    pub fn MFGetRandomNumber(p0: *mut ::core::ffi::c_void, p1: u32) -> i32;

    /// CFunc | PE Export | ABI __cdecl | ?MmpcDiscoverEndpoint@@YAJPEBUMmpDiscoveryConfigurationData@@PEAUMmpDiscoveryResultsData@@@Z
    #[link_name = "?MmpcDiscoverEndpoint@@YAJPEBUMmpDiscoveryConfigurationData@@PEAUMmpDiscoveryResultsData@@@Z"]
    pub fn MmpcDiscoverEndpoint(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32;

    /// Method | PE Export | ABI __cdecl | ?MsixIsSystemPackageByAppUserModelId@Internal@ARI@@YAJPEAXPEBGPEAH@Z
    #[link_name = "?MsixIsSystemPackageByAppUserModelId@Internal@ARI@@YAJPEAXPEBGPEAH@Z"]
    pub fn ARI_Internal_MsixIsSystemPackageByAppUserModelId(this: *mut ARI_Internal, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32;

    /// Accessor | PE Export | ABI __cdecl | ?SetFilePathFullControlByTrustedAC@@YAJPEBG_N0@Z
    #[link_name = "?SetFilePathFullControlByTrustedAC@@YAJPEBG_N0@Z"]
    pub fn SetFilePathFullControlByTrustedAC(p0: *mut ::core::ffi::c_void, p1: bool, p2: *mut ::core::ffi::c_void) -> i32;

    /// Accessor | PE Export | ABI __cdecl | ?SetRegistryPathFullControlByTrustedAC@@YAJPEAUHKEY__@@PEBG_N1@Z
    #[link_name = "?SetRegistryPathFullControlByTrustedAC@@YAJPEAUHKEY__@@PEBG_N1@Z"]
    pub fn SetRegistryPathFullControlByTrustedAC(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool, p3: *mut ::core::ffi::c_void) -> i32;

    /// Method | PE Export | ABI __cdecl | ?MsixIsSystemPackageByPackageFullName@Internal@ARI@@YAJPEBGPEAH@Z
    #[link_name = "?MsixIsSystemPackageByPackageFullName@Internal@ARI@@YAJPEBGPEAH@Z"]
    pub fn ARI_Internal_MsixIsSystemPackageByPackageFullName(this: *mut ARI_Internal, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32;

    /// Method | PE Export | ABI __cdecl | ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z
    #[link_name = "?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z"]
    pub fn ARI_Internal_PackageSidFromProductId(this: *mut ARI_Internal, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32;

}

/// Accessor | PDB Internal | ABI __cdecl | ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z
pub unsafe fn ARI_ProcessToken_SysAppId_GetAppUserModelId(this: *mut ARI_ProcessToken_SysAppId, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3d28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_ProcessToken_SysAppId, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ
pub unsafe fn StateRepository_Cache_Entity_Application_NoThrow_Application_NoThrow(this: *mut StateRepository_Cache_Entity_Application_NoThrow) -> () {
    let address = crate::resolve(0x3e94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateRepository_Cache_Entity_Application_NoThrow) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z
pub unsafe fn AppContainerRegistration_CheckPolicyChildAppContainer(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3fe4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z
pub unsafe fn PackagedCreateProcess_CheckIfValidCall(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4484);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1ExtendedPackagedAppContext@@QEAA@XZ
pub unsafe fn ExtendedPackagedAppContext_ExtendedPackagedAppContext(this: *mut ExtendedPackagedAppContext) -> () {
    let address = crate::resolve(0x49b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ExtendedPackagedAppContext) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPackagedDataForFile_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ
pub unsafe fn AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry_GetPackagedDataForFile_Start(this: *mut AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry) -> () {
    let address = crate::resolve(0x4a50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z
pub unsafe fn CreateProcessExtensions_ErrorContext_LogError(this: *mut CreateProcessExtensions_ErrorContext, p0: i32, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4d40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CreateProcessExtensions_ErrorContext, i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?AppXPreCreationExtension_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ
pub unsafe fn AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry_AppXPreCreationExtension_Start(this: *mut AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry) -> () {
    let address = crate::resolve(0x5044);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?AutoReleaseAppXContext@ReservedForLocalUse@@YAXPEAU_APPX_PROCESS_CONTEXT@@@Z
pub unsafe fn ReservedForLocalUse_AutoReleaseAppXContext(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5074);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AppXPreCreationExtension_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ
pub unsafe fn AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry_AppXPreCreationExtension_Stop(this: *mut AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry) -> () {
    let address = crate::resolve(0x5088);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPackagedDataForFile_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ
pub unsafe fn AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry_GetPackagedDataForFile_Stop(this: *mut AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry) -> () {
    let address = crate::resolve(0x50b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z
pub unsafe fn Policy_SharedLocalIsEnabled(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x52e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z
pub unsafe fn ExtendedPackagedAppContext_GetPackagedDataForFile(this: *mut ExtendedPackagedAppContext, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool) -> i32 {
    let address = crate::resolve(0x5384);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ExtendedPackagedAppContext, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z
pub unsafe fn PackagedCreateProcess_GetPackagedDataForFile(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5430);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StringIsGUIDWorker@@YA_NPEBG@Z
pub unsafe fn StringIsGUIDWorker(p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x5fdc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsValidExtensionWorker@@YA_NPEBG@Z
pub unsafe fn IsValidExtensionWorker(p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x6328);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z
pub unsafe fn IsExtendedLengthDosDevicePath(p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x7540);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetSize@ShStrA@@QEAAJK@Z
pub unsafe fn ShStrA_SetSize(this: *mut ShStrA, p0: u32) -> i32 {
    let address = crate::resolve(0x7b10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ShStrA, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsEscapedOctetW@@YAHPEBG@Z
pub unsafe fn IsEscapedOctetW(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7c80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TranslateEscapedOctetW@@YAEPEBG@Z
pub unsafe fn TranslateEscapedOctetW(p0: *mut ::core::ffi::c_void) -> u8 {
    let address = crate::resolve(0x7cc8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u8 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z
pub unsafe fn PathIsVolumeGUIDWorker(p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0xa220);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z
pub unsafe fn BuildSegments(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa5a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?Append@ShStrW@@QEAAJPEBGK@Z
pub unsafe fn ShStrW_Append(this: *mut ShStrW, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0xabe0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ShStrW, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Acquire@StateLock@@QEAAJII@Z
pub unsafe fn StateLock_Acquire(this: *mut StateLock, p0: u32, p1: u32) -> i32 {
    let address = crate::resolve(0x1fca8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateLock, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z
pub unsafe fn ARI_PackageLocationInformation_GetPackageFamilyNameFromPath(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: bool) -> i32 {
    let address = crate::resolve(0x1fe70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, bool) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z
pub unsafe fn Common_String_CaseInsensitiveEquals(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32) -> i32 {
    let address = crate::resolve(0x20e24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?Verify@_ALTERNATE_PATH_FOR_FIRST_PACKAGE_FAMILY@DependencyMiniRepository@ARI@@QEBAJI@Z
pub unsafe fn ARI_DependencyMiniRepository__ALTERNATE_PATH_FOR_FIRST_PACKAGE_FAMILY_Verify(this: *const ARI_DependencyMiniRepository__ALTERNATE_PATH_FOR_FIRST_PACKAGE_FAMILY, p0: u32) -> i32 {
    let address = crate::resolve(0x2227c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__ALTERNATE_PATH_FOR_FIRST_PACKAGE_FAMILY, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z
pub unsafe fn ReservedForLocalUse_OpenPackageInfoByFile(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x222dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z
pub unsafe fn ARI_DependencyMiniRepository_Open(this: *mut ARI_DependencyMiniRepository, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x224b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_DependencyMiniRepository, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ
pub unsafe fn ARI_ProcessPackageGraphEntry_ProcessPackageGraphEntry() -> () {
    let address = crate::resolve(0x22724);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ
pub unsafe fn ARI_ProcessPackageGraphEntry_Free(this: *mut ARI_ProcessPackageGraphEntry) -> () {
    let address = crate::resolve(0x23b3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_ProcessPackageGraphEntry) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ
pub unsafe fn ARI_ProcessToken_AutoSysAppId_Close(this: *mut ARI_ProcessToken_AutoSysAppId) -> i32 {
    let address = crate::resolve(0x23c80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_ProcessToken_AutoSysAppId) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z
pub unsafe fn ARI_ProcessToken_SysAppId_OpenProcess(this: *mut ARI_ProcessToken_SysAppId, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x23cb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_ProcessToken_SysAppId, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z
pub unsafe fn ARI_ProcessToken_AutoSysAppId_OpenProcessIfPackaged(this: *mut ARI_ProcessToken_AutoSysAppId, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x24080);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_ProcessToken_AutoSysAppId, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z
pub unsafe fn ARI_ProcessToken_AutoSysAppId_OpenIfPackaged(this: *mut ARI_ProcessToken_AutoSysAppId, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x24324);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_ProcessToken_AutoSysAppId, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z
pub unsafe fn ARI_ProcessToken_SysAppId_Open(this: *mut ARI_ProcessToken_SysAppId, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x24570);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_ProcessToken_SysAppId, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z
pub unsafe fn AutoPtrRtlHeapDeallocate_unsigned_short(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x247d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z
pub unsafe fn AutoPtrRtlHeapDeallocate_struct_tag_STATE_ENUM_ITEM(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x247d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Free@ARI@@YAXPEAX@Z
pub unsafe fn ARI_Free(this: *mut ARI, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x247d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?MemFree@?$ArrayOperations@VTransientContext@PackageDependency@ARI@@V123@@Common@@SAXPEAPEAVTransientContext@PackageDependency@ARI@@@Z
pub unsafe fn Common_ArrayOperations_class_ARI__PackageDependency__TransientContext__class_ARI__PackageDependency__TransientContext_MemFree(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x247d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ
pub unsafe fn ARI_ProcessToken_AutoSysAppId_AutoSysAppId(this: *mut ARI_ProcessToken_AutoSysAppId) -> () {
    let address = crate::resolve(0x2480c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_ProcessToken_AutoSysAppId) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z
pub unsafe fn ARI_DependencyMiniRepository__SECURITY_CONTEXT_Verify(this: *const ARI_DependencyMiniRepository__SECURITY_CONTEXT, p0: u32) -> i32 {
    let address = crate::resolve(0x2483c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__SECURITY_CONTEXT, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z
pub unsafe fn ARI_Internal_GetStatus(this: *mut ARI_Internal, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x24b00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_Internal, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z
pub unsafe fn ARI_Internal_GetSystemMetadataPathForPackage(this: *mut ARI_Internal, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x25160);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_Internal, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z
pub unsafe fn ReservedForLocalUse_FormatName_unsigned_short__unsigned_short_const(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x25c70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z
pub unsafe fn ARI_Identity_Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAGE_ID_PackageIdBasicFromFullName(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x25ed0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z
pub unsafe fn ARI_Identity_Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAGE_ID_PackageFamilyNameFromId(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x26990);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z
pub unsafe fn ARI_Identity_Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAGE_ID_PackageNameAndPublisherIdFromFamilyName(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x282f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z
pub unsafe fn ARI_Internal_GetSystemMetadataPathForPackageFamily(this: *mut ARI_Internal, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x289b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_Internal, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ??$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z
pub unsafe fn ReservedForLocalUse_StringContains_unsigned_short_const(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x28b0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z
pub unsafe fn Common_String_CaseInsensitiveCompare(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32) -> i32 {
    let address = crate::resolve(0x28bac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z
pub unsafe fn ARI_DependencyMiniRepository__DEPENDENCY_GRAPH_CountPackageFamilyInGraph(this: *const ARI_DependencyMiniRepository__DEPENDENCY_GRAPH, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x28c2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__DEPENDENCY_GRAPH, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z
pub unsafe fn ARI_DependencyMiniRepository__DEPENDENCY_GRAPH_GetNode(this: *const ARI_DependencyMiniRepository__DEPENDENCY_GRAPH, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x28d28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__DEPENDENCY_GRAPH, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z
pub unsafe fn AppIntegrityExtensions_AppxIntegrityCheck(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x28d64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DeleteSid@Common@@YAXPEAU_SID@@@Z
pub unsafe fn Common_DeleteSid(this: *mut Common, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x290d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z
pub unsafe fn ReservedForLocalUse_AppIntegrityEtw_LogInformationWithErrorCode(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x291a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?StartActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAAXPEBG@Z
pub unsafe fn ProcessCreationTraceProvider_AppxIntegrityCheck_StartActivity(this: *mut ProcessCreationTraceProvider_AppxIntegrityCheck, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x29498);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ProcessCreationTraceProvider_AppxIntegrityCheck, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z
pub unsafe fn AppIntegrityExtensions_GenerateListOfPackagesToValidate(p0: *mut ::core::ffi::c_void, p1: bool, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x29538);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, bool, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EnumeratePackageAliases@@YAJ_NIIIPEAXAEAI2@Z
pub unsafe fn EnumeratePackageAliases(p0: bool, p1: u32, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x29e88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(bool, u32, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPackageAliases@@YAJIPEAIPEAX0@Z
pub unsafe fn GetPackageAliases(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2a118);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ
pub unsafe fn ARI_DependencyMiniRepository__PACKAGE_IDENTITY_GetFullName(this: *const ARI_DependencyMiniRepository__PACKAGE_IDENTITY) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2a2e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__PACKAGE_IDENTITY) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z
pub unsafe fn AppIntegrityExtensions_GetIsPackageIntegrityForContentEnabledFromSRCache(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2a3e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z
pub unsafe fn AppIntegrityExtensions_GetIsPackageStageInPlaceFromSRCache(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2a63c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIsPackageMsixvcFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z
pub unsafe fn AppIntegrityExtensions_GetIsPackageMsixvcFromSRCache(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2a7fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z
pub unsafe fn AppIntegrityExtensions_GetWindowsAppsLocation(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2a9bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z
pub unsafe fn ReservedForLocalUse_AppIntegrityEtw_LogInformation(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2aad0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z
pub unsafe fn TrustLabelAceHelpers_GetWindowsPplTrustLabelSid(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2ab84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z
pub unsafe fn TrustLabelAceHelpers_IsFileSystemObjectTrustable(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool, p3: bool, p4: bool, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2ad1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool, bool, bool, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z
pub unsafe fn TrustLabelAceHelpers_VerifyTrustSidPresentOnFilesystemObject(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2bc58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z
pub unsafe fn TrustLabelAceHelpers_CheckForRemovableMediaEfsEncryption(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2bd2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z
pub unsafe fn TrustLabelAceHelpers_VerifyTrustSidPresentOnFilesystemObject_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2bde8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z
pub unsafe fn TrustLabelAceHelpers_GetSystemStorageId(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2bf10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?CloseHandleHelper@Common@@YAXPEAX@Z
pub unsafe fn Common_CloseHandleHelper(this: *mut Common, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2ce24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetEscapeStringSize@@YAHPEBGKPEAK@Z
pub unsafe fn GetEscapeStringSize(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2ce40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z
pub unsafe fn InternetGetPart(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> i32 {
    let address = crate::resolve(0x2d084);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z
pub unsafe fn BreakLogon(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2d110);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z
pub unsafe fn BlendPath(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2d220);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CanonParts@@YAXPEAU_UrlParts@@@Z
pub unsafe fn CanonParts(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2d3dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CanonServer@@YAXPEBU_UrlParts@@@Z
pub unsafe fn CanonServer(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2d43c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LastLiveSegment@@YAPEAGPEAGKH@Z
pub unsafe fn LastLiveSegment(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2d714);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z
pub unsafe fn NextLiveSegment(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2d7a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z
pub unsafe fn CanonCombineSegs(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2d838);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CanonSegments@@YAXPEAGKH@Z
pub unsafe fn CanonSegments(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> () {
    let address = crate::resolve(0x2d8ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z
pub unsafe fn CopyOutW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2dbd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z
pub unsafe fn BreakServer(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x2dd60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindFragmentW@@YAPEBGPEBGH@Z
pub unsafe fn FindFragmentW(p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2e020);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z
pub unsafe fn BreakPath(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2e0b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsDotDot@@YAHPEBG@Z
pub unsafe fn IsDotDot(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2e208);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsSeparator@@YAHPEBG@Z
pub unsafe fn IsSeparator(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2e22c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z
pub unsafe fn SHUrlCreateFromPath(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2e24c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindDosPath@@YAPEBGPEBG@Z
pub unsafe fn FindDosPath(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2e798);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z
pub unsafe fn WininetCopyUrlForParse(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2e968);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z
pub unsafe fn SHPathCreateFromUrl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2ee50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z
pub unsafe fn BreakUrls(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: u32) -> i32 {
    let address = crate::resolve(0x2f310);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z
pub unsafe fn BuildDosPath(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2fb60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WininetFixFileSlashes@@YAXPEAG@Z
pub unsafe fn WininetFixFileSlashes(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2fcec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SHUrlUnescapeW@@YAJPEAGK@Z
pub unsafe fn SHUrlUnescapeW(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x2fd30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsValidSchemeCharW@@YAHG@Z
pub unsafe fn IsValidSchemeCharW(p0: u16) -> i32 {
    let address = crate::resolve(0x30140);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TrimAndStripInsignificantWhite@@YAXPEAG@Z
pub unsafe fn TrimAndStripInsignificantWhite(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x30180);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z
pub unsafe fn BuildPath(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x30210);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z
pub unsafe fn BuildUrl(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x303d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z
pub unsafe fn BuildServer(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x304f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetSize@ShStrW@@QEAAJK@Z
pub unsafe fn ShStrW_SetSize(this: *mut ShStrW, p0: u32) -> i32 {
    let address = crate::resolve(0x30730);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ShStrW, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsDrive@@YAHPEBG@Z
pub unsafe fn IsDrive(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3088c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z
pub unsafe fn SHUrlGetPart(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> i32 {
    let address = crate::resolve(0x308dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetStr@ShStrW@@QEAAJPEBGK@Z
pub unsafe fn ShStrW_SetStr(this: *mut ShStrW, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x30a30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ShStrW, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Reset@ShStrW@@QEAAXXZ
pub unsafe fn ShStrW_Reset(this: *mut ShStrW) -> () {
    let address = crate::resolve(0x30c70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ShStrW) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z
pub unsafe fn SHUrlEscape(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x30e0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z
pub unsafe fn EscapeSegments(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x31320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z
pub unsafe fn EscapeString(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x314b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z
pub unsafe fn EscapeSegmentsGetNeededSize(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> u32 {
    let address = crate::resolve(0x31730);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z
pub unsafe fn SHUrlParse(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> i32 {
    let address = crate::resolve(0x319b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z
pub unsafe fn FormUrlCombineResultW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32) -> i32 {
    let address = crate::resolve(0x32120);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z
pub unsafe fn BlendUrls(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> i32 {
    let address = crate::resolve(0x32560);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z
pub unsafe fn URL_FeedPath(this: *mut URL, p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x33390);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z
pub unsafe fn URL_DetectAndFeedScheme(this: *mut URL, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x33e80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z
pub unsafe fn URL_FeedFileServer(this: *mut URL, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x34220);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Accept@URL_STRING@@QEAAXG@Z
pub unsafe fn URL_STRING_Accept(this: *mut URL_STRING, p0: u16) -> () {
    let address = crate::resolve(0x34490);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL_STRING, u16) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EnableMunging@URL_STRING@@QEAAXXZ
pub unsafe fn URL_STRING_EnableMunging(this: *mut URL_STRING) -> () {
    let address = crate::resolve(0x34b74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL_STRING) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z
pub unsafe fn URL_FeedServer(this: *mut URL, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x34bec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z
pub unsafe fn URL_FeedQueryAndFragment(this: *mut URL, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x34c30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsInsignificantWhite@@YAHG@Z
pub unsafe fn IsInsignificantWhite(p0: u16) -> i32 {
    let address = crate::resolve(0x35540);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z
pub unsafe fn URL_FeedHttpServer(this: *mut URL, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x35570);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ
pub unsafe fn URL_STRING_TrimEndWhiteSpace(this: *mut URL_STRING) -> () {
    let address = crate::resolve(0x3602c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL_STRING) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?baseAccept@URL_STRING@@IEAAXG@Z
pub unsafe fn URL_STRING_baseAccept(this: *mut URL_STRING, p0: u16) -> () {
    let address = crate::resolve(0x36050);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL_STRING, u16) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z
pub unsafe fn URL_FeedPort(this: *mut URL, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x36120);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?NextChar@URL@@AEAAPEBGPEBG@Z
pub unsafe fn URL_NextChar(this: *mut URL, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x36200);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z
pub unsafe fn URL_FeedUntil(this: *mut URL, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: u16, p4: u16, p5: u16) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x36234);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, u16, u16, u16) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?DetectServer@URL@@QEAAHXZ
pub unsafe fn URL_DetectServer(this: *mut URL) -> i32 {
    let address = crate::resolve(0x362a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?DetectFileServer@URL@@AEAAHXZ
pub unsafe fn URL_DetectFileServer(this: *mut URL) -> i32 {
    let address = crate::resolve(0x36300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?DefaultDetectServer@URL@@AEAAHXZ
pub unsafe fn URL_DefaultDetectServer(this: *mut URL) -> i32 {
    let address = crate::resolve(0x363c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?DetectDots@URL@@QEAAKPEAPEBG@Z
pub unsafe fn URL_DetectDots(this: *mut URL, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x36430);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z
pub unsafe fn URL_STRING_CompareMarkWith(this: *mut URL_STRING, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x36524);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL_STRING, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z
pub unsafe fn URL_FeedDefaultServer(this: *mut URL, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x36564);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SHUrlUnescapeA@@YAJPEADK@Z
pub unsafe fn SHUrlUnescapeA(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x36830);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HexToWord@@YAGG@Z
pub unsafe fn HexToWord(p0: u16) -> u16 {
    let address = crate::resolve(0x368f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16) -> u16 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsSafe@@YAHGG@Z
pub unsafe fn IsSafe(p0: u16, p1: u16) -> i32 {
    let address = crate::resolve(0x36930);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16, u16) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Reset@ShStrA@@QEAAXXZ
pub unsafe fn ShStrA_Reset(this: *mut ShStrA) -> () {
    let address = crate::resolve(0x36b6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ShStrA) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PathCchIsRootA@@YAHPEBD@Z
pub unsafe fn PathCchIsRootA(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x36c48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_StrCmpNMixed@@YAHPEBDPEBGK@Z
pub unsafe fn StrCmpNMixed(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x36da0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z
pub unsafe fn PathCchSkipRootA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x37038);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z
pub unsafe fn FormUrlCombineResultA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32) -> i32 {
    let address = crate::resolve(0x37124);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ResultFromKnownLastError@@YAJXZ
pub unsafe fn ResultFromKnownLastError() -> i32 {
    let address = crate::resolve(0x37508);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?_SetStr@ShStrW@@AEAAJPEBDK@Z
pub unsafe fn ShStrW_SetStr_2(this: *mut ShStrW, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x37778);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ShStrW, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_SetStr@ShStrA@@AEAAJPEBGK@Z
pub unsafe fn ShStrA_SetStr(this: *mut ShStrA, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x37828);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ShStrA, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PathIsRelativeWorkerA@@YAHPEBD@Z
pub unsafe fn PathIsRelativeWorkerA(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x38350);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MbsChrWorker@@YAPEADPEBDD@Z
pub unsafe fn MbsChrWorker(p0: *mut ::core::ffi::c_void, p1: i8) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x39268);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i8) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z
pub unsafe fn ARI_Internal_EtwGetPackageStatusError(this: *mut ARI_Internal, p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x43998);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_Internal, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z
pub unsafe fn ARI_Internal_EtwUpdatePackageStatusSuccess(this: *mut ARI_Internal, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> () {
    let address = crate::resolve(0x43fe0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_Internal, *mut ::core::ffi::c_void, u32, u32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z
pub unsafe fn ARI_Identity_Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAGE_ID_ParseApplicationUserModelId(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x44cc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?AppendChar@StringBuilder@Common@@QEAAJG@Z
pub unsafe fn Common_StringBuilder_AppendChar(this: *mut Common_StringBuilder, p0: u16) -> i32 {
    let address = crate::resolve(0x450b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_StringBuilder, u16) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z
pub unsafe fn Common_RegistryKey_Create(this: *mut Common_RegistryKey, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x45908);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_RegistryKey, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z
pub unsafe fn ARI_Internal_EtwLogEvent(this: *mut ARI_Internal, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4599c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_Internal, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?IncrementStatusVersion@Internal@ARI@@YAJXZ
pub unsafe fn ARI_Internal_IncrementStatusVersion(this: *mut ARI_Internal) -> i32 {
    let address = crate::resolve(0x45a48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_Internal) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z
pub unsafe fn ARI_Internal_EtwIncrementPackageStatusVersionError(this: *mut ARI_Internal, p0: i32, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x45bf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_Internal, i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z
pub unsafe fn Common_RegistryKey_SetStringValue(this: *mut Common_RegistryKey, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x45c6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_RegistryKey, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z
pub unsafe fn Common_RegistryKey_SetStringValue_2(this: *mut Common_RegistryKey, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x46650);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_RegistryKey, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z
pub unsafe fn Common_RegistryKey_SetValue(this: *mut Common_RegistryKey, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> i32 {
    let address = crate::resolve(0x466e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_RegistryKey, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ
pub unsafe fn tip2_details_TipRegistryAggregateResultsStorage_save(this: *mut tip2_details_TipRegistryAggregateResultsStorage) -> bool {
    let address = crate::resolve(0x46720);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_TipRegistryAggregateResultsStorage) -> bool = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z
pub unsafe fn ARI_Internal_GetSystemMetadataPath(this: *mut ARI_Internal, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4d9c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_Internal, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetCapacity@StringBuffer@Common@@QEAAJK@Z
pub unsafe fn Common_StringBuffer_SetCapacity(this: *mut Common_StringBuffer, p0: u32) -> i32 {
    let address = crate::resolve(0x4e540);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_StringBuffer, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z
pub unsafe fn Common_RegistryKey_GetStringValue(this: *mut Common_RegistryKey, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4e650);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_RegistryKey, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z
pub unsafe fn Common_StringBuffer_SetValueFromString(this: *mut Common_StringBuffer, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4ea80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_StringBuffer, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCapacityFromLength@StringBuffer@Common@@AEAAKK@Z
pub unsafe fn Common_StringBuffer_GetCapacityFromLength(this: *mut Common_StringBuffer, p0: u32) -> u32 {
    let address = crate::resolve(0x4ed28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_StringBuffer, u32) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z
pub unsafe fn Common_StringBuffer_SetValue(this: *mut Common_StringBuffer, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x50630);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_StringBuffer, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z
pub unsafe fn lambda_1ad7ecfab602a777ecf020873216a663_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x634a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z
pub unsafe fn lambda_152aa9d2a3a0648fa2fa7fcef514b376_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x634d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_2dc8c16b065ff3f125398c2fa221b2b5>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
pub unsafe fn lambda_2dc8c16b065ff3f125398c2fa221b2b5_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x63610);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TipHookProcessLifecycle@@YAXXZ
pub unsafe fn TipHookProcessLifecycle() -> () {
    let address = crate::resolve(0x652c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?StartTimer@TestExpirationTimer@details@tip2@@AEAAXXZ
pub unsafe fn tip2_details_TestExpirationTimer_StartTimer(this: *mut tip2_details_TestExpirationTimer) -> () {
    let address = crate::resolve(0x6537c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_TestExpirationTimer) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpHeapCreate@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z
pub unsafe fn WerpHeapCreate(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x69714);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetCurrentDirectoryW@ExtendedPackagedAppContext@@QEAAJPEAG@Z
pub unsafe fn ExtendedPackagedAppContext_SetCurrentDirectoryW(this: *mut ExtendedPackagedAppContext, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x72c88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ExtendedPackagedAppContext, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetFinalPath@ExtendedPackagedAppContext@@QEAAJPEAG@Z
pub unsafe fn ExtendedPackagedAppContext_SetFinalPath(this: *mut ExtendedPackagedAppContext, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x72d0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ExtendedPackagedAppContext, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?LogReadSettingError@Logging@@SAJJ@Z
pub unsafe fn Logging_LogReadSettingError(p0: i32) -> i32 {
    let address = crate::resolve(0x72d90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ
pub unsafe fn tip2_details_ShutdownTestReporter_SaveCachedResults(this: *mut tip2_details_ShutdownTestReporter) -> () {
    let address = crate::resolve(0x73310);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_ShutdownTestReporter) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0TestReportingCache@details@tip2@@QEAA@PEAUTestRecoveryContext@12@_N@Z
pub unsafe fn tip2_details_TestReportingCache_TestReportingCache(p0: *mut ::core::ffi::c_void, p1: bool) -> () {
    let address = crate::resolve(0x7349c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, bool) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1ProcessTestManager@details@tip2@@QEAA@XZ
pub unsafe fn tip2_details_ProcessTestManager_ProcessTestManager(this: *mut tip2_details_ProcessTestManager) -> () {
    let address = crate::resolve(0x73580);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_ProcessTestManager) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?LogWriteSettingError@Logging@@SAJJ@Z
pub unsafe fn Logging_LogWriteSettingError(p0: i32) -> i32 {
    let address = crate::resolve(0x73838);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EnsurePackageDependencyTransientContextListIsReady@@YAJXZ
pub unsafe fn EnsurePackageDependencyTransientContextListIsReady() -> i32 {
    let address = crate::resolve(0x73a24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ??$AutoPtrNtUmapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@YAXPEAU_HEADER@DependencyMiniRepository@0@@Z
pub unsafe fn ARI_AutoPtrNtUmapViewOfSection_struct_ARI__DependencyMiniRepository___HEADER(this: *mut ARI, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x73da0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ
pub unsafe fn ARI_DependencyMiniRepository__PACKAGE_IDENTITY_GetPublisher(this: *const ARI_DependencyMiniRepository__PACKAGE_IDENTITY) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x73e90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__PACKAGE_IDENTITY) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetId@TransientContext@PackageDependency@ARI@@QEAAJPEBG@Z
pub unsafe fn ARI_PackageDependency_TransientContext_SetId(this: *mut ARI_PackageDependency_TransientContext, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x74004);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_PackageDependency_TransientContext, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ
pub unsafe fn ARI_DependencyMiniRepository__PACKAGE_IDENTITY_GetPublisherId(this: *const ARI_DependencyMiniRepository__PACKAGE_IDENTITY) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x74420);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__PACKAGE_IDENTITY) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CheckBuiltInAccountUser@@YAJAEA_N@Z
pub unsafe fn CheckBuiltInAccountUser(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x74af8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z
pub unsafe fn ARI_ProcessPackageGraphEntry_AllocateAndCopyPackageId(this: *const ARI_ProcessPackageGraphEntry, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x74bec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_ProcessPackageGraphEntry, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z
pub unsafe fn ARI_DependencyMiniRepository__PACKAGE_IDENTITY_ConvertToPackageId(this: *const ARI_DependencyMiniRepository__PACKAGE_IDENTITY, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x74cb4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__PACKAGE_IDENTITY, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z
pub unsafe fn ARI_Globals_LoadDependencyMiniRepository(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7519c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Initialize@Globals@ARI@@SAJXZ
pub unsafe fn ARI_Globals_Initialize() -> i32 {
    let address = crate::resolve(0x753c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z
pub unsafe fn ReservedForLocalUse_PackageIdFullFromFullNameInternal(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x75ca8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z
pub unsafe fn PackagedCreateProcess_GetPackagedDataForFileInternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x75f78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z
pub unsafe fn Common_Security_NtGetUserSidString(this: *mut Common_Security, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x76bf8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_Security, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z
pub unsafe fn ARI_CreateProcessExtensions_LoadContextForChildProcess(this: *mut ARI_CreateProcessExtensions, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x76cb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_CreateProcessExtensions, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z
pub unsafe fn ARI_DependencyMiniRepository__TOC_Verify(this: *const ARI_DependencyMiniRepository__TOC, p0: u32) -> i32 {
    let address = crate::resolve(0x77218);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__TOC, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z
pub unsafe fn ARI_DependencyMiniRepository__ALTERNATE_PATH_Verify(this: *const ARI_DependencyMiniRepository__ALTERNATE_PATH, p0: u32) -> i32 {
    let address = crate::resolve(0x772a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__ALTERNATE_PATH, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z
pub unsafe fn ARI_DependencyMiniRepository_BuildFilenameForPackage(this: *mut ARI_DependencyMiniRepository, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x77304);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_DependencyMiniRepository, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z
pub unsafe fn Common_Security_NtGetUserSid(this: *mut Common_Security, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x77398);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_Security, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z
pub unsafe fn Common_Security_NtFreeUserSidString(this: *mut Common_Security, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x77a14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_Security, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z
pub unsafe fn Common_Security_NtSidToString(this: *mut Common_Security, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x77b04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_Security, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ
pub unsafe fn StateRepository_Cache_Entity_Package_NoThrow_Package_NoThrow(this: *mut StateRepository_Cache_Entity_Package_NoThrow) -> () {
    let address = crate::resolve(0x77bb8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateRepository_Cache_Entity_Package_NoThrow) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z
pub unsafe fn ARI_DependencyMiniRepository_BuildFilenameForPackageForUserSid(this: *mut ARI_DependencyMiniRepository, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x77f84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_DependencyMiniRepository, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z
pub unsafe fn StateRepository_Cache_Entity_PackageFamily_NoThrow_GetByPackageFamilyName(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x78230);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z
pub unsafe fn StateRepository_Cache_Entity_User_NoThrow_GetByUserSidAsString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x786a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z
pub unsafe fn ReservedForLocalUse_FindPackagesByPackageFamily(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x78e00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6)
}

/// Method | PDB Internal | ABI __cdecl | ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z
pub unsafe fn CreateProcessExtensions_PreCreationExtension(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7a820);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?PreCreationExtension_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ
pub unsafe fn AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry_PreCreationExtension_Start(this: *mut AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry) -> () {
    let address = crate::resolve(0x7d264);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z
pub unsafe fn StateRepository_Cache_Entity_Package_NoThrow_GetByPackageFullName(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7d2a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Free@GlobalHeap@Common@@SAXPEAX@Z
pub unsafe fn Common_GlobalHeap_Free(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7dcb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z
pub unsafe fn Common_StateSeparation_GetPersistedRegKeyPath(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7e02c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z
pub unsafe fn StateRepository_Cache_Entity_User_NoThrow_GetByToken(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7e254);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?AddTrailingSlashIfNecessary@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@@Z
pub unsafe fn Common_PathHelpers_AddTrailingSlashIfNecessary(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7e390);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AppendChars@StringBuilder@Common@@QEAAJPEBGK@Z
pub unsafe fn Common_StringBuilder_AppendChars(this: *mut Common_StringBuilder, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x7e450);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_StringBuilder, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z
pub unsafe fn StateRepository_Cache_Context_NoThrow_AddToCache(this: *mut StateRepository_Cache_Context_NoThrow, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7e6ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateRepository_Cache_Context_NoThrow, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z
pub unsafe fn ARI_DependencyMiniRepository__PACKAGE_IDENTITY_ConvertToPackageInfo(this: *const ARI_DependencyMiniRepository__PACKAGE_IDENTITY, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7ec50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__PACKAGE_IDENTITY, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z
pub unsafe fn SettingValidator_ValidateSettingPathAndSplitInContainerPathAndValueName(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7ef20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// Method | PDB Internal | ABI __cdecl | ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z
pub unsafe fn StateRepository_Cache_Key_NoThrow_Append(this: *mut StateRepository_Cache_Key_NoThrow, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7f3d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateRepository_Cache_Key_NoThrow, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBuffer@2@PEBG@Z
pub unsafe fn Common_PathHelpers_AppendPathSegment(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7f604);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z
pub unsafe fn StateContainer_ReadSetting(this: *mut StateContainer, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7f718);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateContainer, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJG@Z
pub unsafe fn StateRepository_Cache_Key_NoThrow_Append_2(this: *mut StateRepository_Cache_Key_NoThrow, p0: u16) -> i32 {
    let address = crate::resolve(0x7ff80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateRepository_Cache_Key_NoThrow, u16) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z
pub unsafe fn StateRepository_Cache_Context_NoThrow_GetField(this: *mut StateRepository_Cache_Context_NoThrow, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x80298);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateRepository_Cache_Context_NoThrow, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ
pub unsafe fn ARI_DependencyMiniRepository__PACKAGE_IDENTITY_GetResourceId(this: *const ARI_DependencyMiniRepository__PACKAGE_IDENTITY) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x802e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__PACKAGE_IDENTITY) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z
pub unsafe fn tson_details_parse_type_unsigned_long(this: *mut tson_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x80660);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Int@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NH@Z
pub unsafe fn rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0_Int(this: *mut rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0, p0: i32) -> bool {
    let address = crate::resolve(0x80b58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z
pub unsafe fn tson_details_parse_string_unsigned_short(this: *mut tson_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x80c24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?start_node@json_writer@details@tson@@QEAAXXZ
pub unsafe fn tson_details_json_writer_start_node(this: *mut tson_details_json_writer) -> () {
    let address = crate::resolve(0x80e60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_details_json_writer) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Uint@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z
pub unsafe fn rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0_Uint(this: *mut rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0, p0: u32) -> bool {
    let address = crate::resolve(0x80e9c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0, u32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?u32toa@internal@rapidjson@@YAPEADIPEAD@Z
pub unsafe fn rapidjson_internal_u32toa(this: *mut rapidjson_internal, p0: u32, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x80f50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_internal, u32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?EndObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z
pub unsafe fn rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0_EndObject(this: *mut rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0, p0: u32) -> bool {
    let address = crate::resolve(0x811bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0, u32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?String@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z
pub unsafe fn rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0_String(this: *mut rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0, p0: *mut ::core::ffi::c_void, p1: u32, p2: bool) -> bool {
    let address = crate::resolve(0x81264);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0, *mut ::core::ffi::c_void, u32, bool) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?write_name@json_writer@details@tson@@QEAAXXZ
pub unsafe fn tson_details_json_writer_write_name(this: *mut tson_details_json_writer) -> () {
    let address = crate::resolve(0x81430);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_details_json_writer) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?WriteString@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NPEBDI@Z
pub unsafe fn rapidjson_Writer_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0_WriteString(this: *mut rapidjson_Writer_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0, p0: *mut ::core::ffi::c_void, p1: u32) -> bool {
    let address = crate::resolve(0x81a10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_Writer_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0, *mut ::core::ffi::c_void, u32) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ
pub unsafe fn rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0_WriteIndent(this: *mut rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0) -> () {
    let address = crate::resolve(0x81b10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?StartObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ
pub unsafe fn rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0_StartObject(this: *mut rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0) -> bool {
    let address = crate::resolve(0x81c1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0) -> bool = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHeap@ReservedForLocalUse@@YAPEAXXZ
pub unsafe fn ReservedForLocalUse_GetHeap(this: *mut ReservedForLocalUse) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x81f6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z
pub unsafe fn tip2_details_abi_RtlFreeFastFailOnErr(this: *mut tip2_details_abi, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x8297c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_abi, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z
pub unsafe fn Common_SidHelper_GetUserSidFromToken(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x82a0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z
pub unsafe fn ReservedForLocalUse_GetTargetLength(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: u32) -> u32 {
    let address = crate::resolve(0x82c00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?finish@json_writer@details@tson@@QEAAJXZ
pub unsafe fn tson_details_json_writer_finish(this: *mut tson_details_json_writer) -> i32 {
    let address = crate::resolve(0x82c84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_details_json_writer) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?finish@json_write_buffer@tson@@QEAAJXZ
pub unsafe fn tson_json_write_buffer_finish(this: *mut tson_json_write_buffer) -> i32 {
    let address = crate::resolve(0x82d14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_json_write_buffer) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z
pub unsafe fn tson_details_parse(this: *mut tson_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x82dd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?top@?$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAAEAW4node_type@json_writer@23@XZ
pub unsafe fn fc_tson_details_stack_enum_fc_tson__details__json_writer__node_type_top(this: *mut fc_tson_details_stack_enum_fc_tson__details__json_writer__node_type) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x836bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_stack_enum_fc_tson__details__json_writer__node_type) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?top@?$stack@W4node_type@json_writer@details@tson@@@details@tson@@QEAAAEAW4node_type@json_writer@23@XZ
pub unsafe fn tson_details_stack_enum_tson__details__json_writer__node_type_top(this: *mut tson_details_stack_enum_tson__details__json_writer__node_type) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x836bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_details_stack_enum_tson__details__json_writer__node_type) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?top@?$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3@XZ
pub unsafe fn tson_details_stack_enum_tson__output_archive__node_type_top(this: *mut tson_details_stack_enum_tson__output_archive__node_type) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x836bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_details_stack_enum_tson__output_archive__node_type) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1ProcessTestData@details@tip2@@QEAA@XZ
pub unsafe fn tip2_details_ProcessTestData_ProcessTestData(this: *mut tip2_details_ProcessTestData) -> () {
    let address = crate::resolve(0x8377c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_ProcessTestData) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?finish@write_buffer@tson@@QEAAJXZ
pub unsafe fn tson_write_buffer_finish(this: *mut tson_write_buffer) -> i32 {
    let address = crate::resolve(0x83914);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_write_buffer) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?ReleaseTestHandle@ProcessTestManager@details@tip2@@AEAAXAEAUProcessTestData@23@@Z
pub unsafe fn tip2_details_ProcessTestManager_ReleaseTestHandle(this: *mut tip2_details_ProcessTestManager, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x84224);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_ProcessTestManager, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z
pub unsafe fn StateSpace_Create(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x84384);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z
pub unsafe fn StateSpace_Create_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x84a20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z
pub unsafe fn tson_tson_to_json(this: *mut tson, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x84a84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z
pub unsafe fn ReservedForLocalUse_HashThePublisher_unsigned_short__unsigned_short_const(this: *mut ReservedForLocalUse, p0: u32, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x85014);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z
pub unsafe fn PackageSid_FamilyMonikerStringToSid(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x85168);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Load@BcryptLibrary@Common@@SAJXZ
pub unsafe fn Common_BcryptLibrary_Load() -> i32 {
    let address = crate::resolve(0x85620);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z
pub unsafe fn Common_SidHelper_ConvertSidToString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x85748);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z
pub unsafe fn Common_AutoPtrDeallocate_class_Common__CryptoProvider(this: *mut Common, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x85a00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z
pub unsafe fn StateSpace_CreateWithSid(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x85ab0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z
pub unsafe fn fc_tson_is_tson_string(this: *mut fc_tson, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x85c44);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?is_tson_string@tson@@YA_NPEBDAEA_K@Z
pub unsafe fn tson_is_tson_string(this: *mut tson, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x85c44);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0json_writer@details@tson@@QEAA@AEAVjson_write_buffer@2@@Z
pub unsafe fn tson_details_json_writer_json_writer(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x85cb8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z
pub unsafe fn Common_Base32Encoding_GetChars(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x85d64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?advance@read_buffer@fc_tson@@QEAAPEAEXZ
pub unsafe fn fc_tson_read_buffer_advance(this: *mut fc_tson_read_buffer) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x85f30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_read_buffer) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?advance@read_buffer@tson@@QEAAPEAEXZ
pub unsafe fn tson_read_buffer_advance(this: *mut tson_read_buffer) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x85f30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_read_buffer) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z
pub unsafe fn AppContainerRegistration_OpenAppContainerKey(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x86068);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z
pub unsafe fn AppContainerRegistration_IsChildAppContainerSid(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x86670);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z
pub unsafe fn Common_RegistryKey_Open(this: *mut Common_RegistryKey, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x867c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_RegistryKey, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z
pub unsafe fn StateRepository_Cache_Context_NoThrow_GetField_2(this: *mut StateRepository_Cache_Context_NoThrow, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x86c28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateRepository_Cache_Context_NoThrow, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z
pub unsafe fn AppContainerRegistration_LookupStringValue(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x86d58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z
pub unsafe fn ARI_Internal_PackageSidFromFamilyName(this: *mut ARI_Internal, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x86e84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_Internal, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z
pub unsafe fn tip2_details_DurableTestManager_class_tip2__details__TipRegistryStorage_WriteStoredTestData(this: *mut tip2_details_DurableTestManager_class_tip2__details__TipRegistryStorage, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x87164);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_DurableTestManager_class_tip2__details__TipRegistryStorage, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ
pub unsafe fn tip2_details_TipRegistryAggregateResultsStorage_TipRegistryAggregateResultsStorage() -> () {
    let address = crate::resolve(0x879d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ
pub unsafe fn tip2_details_TipRegistryAggregateResultsStorage_load(this: *mut tip2_details_TipRegistryAggregateResultsStorage) -> () {
    let address = crate::resolve(0x87c9c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_TipRegistryAggregateResultsStorage) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z
pub unsafe fn WerpHeapFree(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x8a46c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpValidateHeapSignature@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z
pub unsafe fn WerpValidateHeapSignature(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8b39c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpReadPebFromProcess@@YAJPEAX0KK@Z
pub unsafe fn WerpReadPebFromProcess(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> i32 {
    let address = crate::resolve(0x8d174);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?DirectoryExists@Common@@YAJPEBGPEA_N@Z
pub unsafe fn Common_DirectoryExists(this: *mut Common, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9c114);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z
pub unsafe fn CreateProcessExtensions_CreateSharedLocalFolder(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9c178);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z
pub unsafe fn AppContainerRegistration_CreateAppContainerKeySecurityDescriptor(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9c780);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// Method | PDB Internal | ABI __cdecl | ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z
pub unsafe fn AppContainerRegistration_OpenMappingsRegistryKey(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9d6e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PathMatchSpecHelper@@YAHPEBG0K@Z
pub unsafe fn PathMatchSpecHelper(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0xa3de0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z
pub unsafe fn PackagedCreateProcess_CheckIfSamePath(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa42dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z
pub unsafe fn PackagedCreateProcess_GetLocationInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa4430);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z
pub unsafe fn StateChangeNotification_GetPackageStateKey(p0: bool, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa45cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(bool, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Unregister@Logging@@SAJXZ
pub unsafe fn Logging_Unregister() -> i32 {
    let address = crate::resolve(0xa482c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?LogWriteSettingInAtomStart@Logging@@SAJXZ
pub unsafe fn Logging_LogWriteSettingInAtomStart() -> i32 {
    let address = crate::resolve(0xa4938);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?LogDeleteSettingInAtomStop@Logging@@SAJXZ
pub unsafe fn Logging_LogDeleteSettingInAtomStop() -> i32 {
    let address = crate::resolve(0xa49e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?LogDeleteSettingInAtomStart@Logging@@SAJXZ
pub unsafe fn Logging_LogDeleteSettingInAtomStart() -> i32 {
    let address = crate::resolve(0xa4a38);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?LogWriteSettingStop@Logging@@SAJXZ
pub unsafe fn Logging_LogWriteSettingStop() -> i32 {
    let address = crate::resolve(0xa4a88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?LogReadSettingStart@Logging@@SAJXZ
pub unsafe fn Logging_LogReadSettingStart() -> i32 {
    let address = crate::resolve(0xa4bd4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z
pub unsafe fn Logging_LogEvent(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa4c24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Initialize@Logging@@CAJXZ
pub unsafe fn Logging_Initialize() -> i32 {
    let address = crate::resolve(0xa4d84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z
pub unsafe fn StateSpace_GetStateSettingsFolder(this: *mut StateSpace, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa4f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z
pub unsafe fn StateSpace_GetPublisherRootFolder(this: *mut StateSpace, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa4f68);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z
pub unsafe fn StateSpace_GetSecureStateRootPathInternal(this: *mut StateSpace, p0: i32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa5030);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z
pub unsafe fn StateSpace_GetAppDataFolder(this: *mut StateSpace, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa53a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z
pub unsafe fn StateSpace_GetSystemAppDataFolder(this: *mut StateSpace, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa5408);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z
pub unsafe fn ARI_Identity_Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAGE_ID_PackageFullNameFromId(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa55e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ??$FormatVersion@G@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z
pub unsafe fn ReservedForLocalUse_FormatVersion_unsigned_short(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0xa5898);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ??$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z
pub unsafe fn ReservedForLocalUse_FormatArchitecture_unsigned_short__unsigned_short_const(this: *mut ReservedForLocalUse, p0: u32, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0xa5984);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z
pub unsafe fn ReservedForLocalUse_FormatResourceId_unsigned_short__unsigned_short_const(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0xa5a30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?AddPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z
pub unsafe fn ARI_ProcessPackageGraphEntry_AddPackageNameAlias(this: *mut ARI_ProcessPackageGraphEntry, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa5b74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_ProcessPackageGraphEntry, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z
pub unsafe fn ARI_Identity_Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAGE_ID_PackageIdBasicFromFamilyName(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa5bd4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z
pub unsafe fn ARI_ProcessPackageGraphEntry_AddPackageNameAliases(this: *mut ARI_ProcessPackageGraphEntry, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa5c90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_ProcessPackageGraphEntry, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z
pub unsafe fn ReservedForLocalUse_IsCharacterValid_unsigned_short(this: *mut ReservedForLocalUse, p0: u16) -> bool {
    let address = crate::resolve(0xa5ee0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, u16) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z
pub unsafe fn StateSpace_GetPublisherCacheFolder(this: *mut StateSpace, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa5f14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z
pub unsafe fn StateSpace_GetPublisherRootPath(this: *mut StateSpace, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa60c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?LogLoadAppHiveStart@Logging@@SAJXZ
pub unsafe fn Logging_LogLoadAppHiveStart() -> i32 {
    let address = crate::resolve(0xa64c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z
pub unsafe fn StateSpace_GetStateRootSubfolderPath(this: *mut StateSpace, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa6590);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z
pub unsafe fn StateSpace_GetStateRootFolderBase(this: *mut StateSpace, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa6650);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z
pub unsafe fn StateSpace_GetSystemAppDataKey(this: *mut StateSpace, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa6738);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z
pub unsafe fn StateSpace_GetStructuredSystemAppDataPath(this: *mut StateSpace, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa6878);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z
pub unsafe fn StateSpace_GetStateRootPath(this: *mut StateSpace, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa6b1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z
pub unsafe fn StateSpace_GetStateRootFolder(this: *mut StateSpace, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa6b98);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z
pub unsafe fn StateSpace_GetStateRootPathInternal(this: *mut StateSpace, p0: i32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa6d10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z
pub unsafe fn StateSpace_GetSubfolderPath(this: *mut StateSpace, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa7d08);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSecureSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z
pub unsafe fn StateSpace_GetSecureSystemAppDataFolder(this: *mut StateSpace, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa8148);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z
pub unsafe fn StateSpace_GetSecureStateRootSubfolderPath(this: *mut StateSpace, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa81a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSecureStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z
pub unsafe fn StateSpace_GetSecureStateRootPath(this: *mut StateSpace, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa8270);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z
pub unsafe fn ARI_Internal_UpdateStatus(this: *mut ARI_Internal, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> i32 {
    let address = crate::resolve(0xa82e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_Internal, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z
pub unsafe fn ARI_Internal_EtwUpdatePackageStatusError(this: *mut ARI_Internal, p0: *mut ::core::ffi::c_void, p1: i32, p2: u32, p3: u32) -> () {
    let address = crate::resolve(0xa85bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_Internal, *mut ::core::ffi::c_void, i32, u32, u32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z
pub unsafe fn StateLock_Create(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa8658);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z
pub unsafe fn StateLock_BuildFilename(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa8714);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z
pub unsafe fn StateChangeNotification_ReportRegReadErrorIfNeeded(p0: i32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa8aa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z
pub unsafe fn StateChangeNotification_Create(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa8b58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z
pub unsafe fn PrivCreateNonRelativeUSKeyW(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa8d20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?DeleteSetting@StateContainer@@QEAAJPEBG@Z
pub unsafe fn StateContainer_DeleteSetting(this: *mut StateContainer, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa8ed8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateContainer, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z
pub unsafe fn StateChangeNotification_ReadStateName(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa91c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z
pub unsafe fn StateContainer_DeleteContainerKey(this: *mut StateContainer, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa9314);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateContainer, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z
pub unsafe fn SettingValidator_ValidateContainerPathAndGetDepth(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa943c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?DeleteValue@RegistryKey@Common@@QEAAJPEBG@Z
pub unsafe fn Common_RegistryKey_DeleteValue(this: *mut Common_RegistryKey, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa9600);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_RegistryKey, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z
pub unsafe fn PrivOpenRelativeUSKeyW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xaad00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z
pub unsafe fn PrivUpdateUSKeyComponent(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: i32) -> i32 {
    let address = crate::resolve(0xab4b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ
pub unsafe fn StateEnumerator_class_RegKeyItemFetcher_EnumerateNextItem(this: *mut StateEnumerator_class_RegKeyItemFetcher) -> i32 {
    let address = crate::resolve(0xabc48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateEnumerator_class_RegKeyItemFetcher) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z
pub unsafe fn StateContainer_QueryItemInfo(this: *mut StateContainer, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xac9fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateContainer, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z
pub unsafe fn StateAtom_Create(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xacee4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$AutoPtrStateHeap@G@State@@QEAA@XZ
pub unsafe fn State_AutoPtrStateHeap_unsigned_short_AutoPtrStateHeap_unsigned_short(this: *mut State_AutoPtrStateHeap_unsigned_short) -> () {
    let address = crate::resolve(0xad330);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut State_AutoPtrStateHeap_unsigned_short) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?ValidateSettingNodes@StateAtom@@QEBAJXZ
pub unsafe fn StateAtom_ValidateSettingNodes(this: *const StateAtom) -> i32 {
    let address = crate::resolve(0xad43c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const StateAtom) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z
pub unsafe fn StateAtom_GetSettingInfo(this: *const StateAtom, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xad518);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const StateAtom, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z
pub unsafe fn StateAtom_FindSetting(this: *const StateAtom, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xad6a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const StateAtom, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z
pub unsafe fn StateAtom_ReadSettingFromAtom(this: *mut StateAtom, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xad77c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateAtom, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z
pub unsafe fn StateAtom_ValidateSettingNode(this: *const StateAtom, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xad9d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const StateAtom, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z
pub unsafe fn SettingValidator_ValidateSettingNameInAtom(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xadf90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?PreCreationExtension_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ
pub unsafe fn AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry_PreCreationExtension_Stop(this: *mut AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry) -> () {
    let address = crate::resolve(0xae718);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z
pub unsafe fn Common_RegistryKey_EnumKey(this: *mut Common_RegistryKey, p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xae840);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_RegistryKey, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z
pub unsafe fn Common_StringBuilder_AppendString(this: *mut Common_StringBuilder, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xae9f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_StringBuilder, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetLength@StringBuffer@Common@@QEAAJK@Z
pub unsafe fn Common_StringBuffer_SetLength(this: *mut Common_StringBuffer, p0: u32) -> i32 {
    let address = crate::resolve(0xaea90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_StringBuffer, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z
pub unsafe fn Common_StringBuilder_AppendString_2(this: *mut Common_StringBuilder, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xaeb18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_StringBuilder, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?LogWriteSettingStart@Logging@@SAJXZ
pub unsafe fn Logging_LogWriteSettingStart() -> i32 {
    let address = crate::resolve(0xaed04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?LogApiSetError@Logging@@SAJPEBGJ@Z
pub unsafe fn Logging_LogApiSetError(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0xaed54);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Insert@StringBuilder@Common@@QEAAJKK@Z
pub unsafe fn Common_StringBuilder_Insert(this: *mut Common_StringBuilder, p0: u32, p1: u32) -> i32 {
    let address = crate::resolve(0xaee04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_StringBuilder, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z
pub unsafe fn Common_StringBuilder_InsertChars(this: *mut Common_StringBuilder, p0: u32, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0xaeeec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_StringBuilder, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z
pub unsafe fn StateChangeNotification_ReportWNFCreateErrorIfNeeded(p0: i32) -> i32 {
    let address = crate::resolve(0xaf024);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z
pub unsafe fn StateChangeNotification_ReportRegWriteErrorIfNeeded(p0: i32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xaf180);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z
pub unsafe fn StateSpace_OpenSystemAppDataRoamingSubkey(this: *mut StateSpace, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xaf3f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z
pub unsafe fn Logging_LogEvent_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0xaf7b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ
pub unsafe fn ProcessCreationTraceProvider_AppxIntegrityCheck_StopActivity(this: *mut ProcessCreationTraceProvider_AppxIntegrityCheck) -> () {
    let address = crate::resolve(0xb16c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ProcessCreationTraceProvider_AppxIntegrityCheck) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z
pub unsafe fn AppIntegrityExtensions_PerformPathConsistencyChecks(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb2074);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z
pub unsafe fn Common_String_CaseInsensitiveStartsWith(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb2320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z
pub unsafe fn Common_String_CaseInsensitiveEquals_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb3aa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ
pub unsafe fn Common_AutoArray_unsigned_short__void____cdecl_Common__AutoArrayDeallocate_unsigned_short______unsigned_short_AutoArray_unsigned_short__void____cdecl_Common__AutoArrayDeallocate_unsigned_short______unsigned_short(this: *mut Common_AutoArray_unsigned_short__void____cdecl_Common__AutoArrayDeallocate_unsigned_short______unsigned_short) -> () {
    let address = crate::resolve(0xb3ae0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_AutoArray_unsigned_short__void____cdecl_Common__AutoArrayDeallocate_unsigned_short______unsigned_short) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z
pub unsafe fn AppContainerRegistration_RegisterSid(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb3cbc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z
pub unsafe fn AppContainerRegistration_UnregisterSid(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb4238);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z
pub unsafe fn ReservedForLocalUse_StringContains_unsigned_short__char_const(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: u16) -> bool {
    let address = crate::resolve(0xb53a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, u16) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z
pub unsafe fn ReservedForLocalUse_DoesDynamicPackageGraphEntryFlagMatchFilter(this: *mut ReservedForLocalUse, p0: u32, p1: bool) -> bool {
    let address = crate::resolve(0xb5f80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, u32, bool) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z
pub unsafe fn ARI_Identity_Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAGE_ID_FormatApplicationUserModelId(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb7830);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?WriteDouble@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NN@Z
pub unsafe fn rapidjson_Writer_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0_WriteDouble(this: *mut rapidjson_Writer_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0, p0: f64) -> bool {
    let address = crate::resolve(0xba31c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_Writer_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0, f64) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@_N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z
pub unsafe fn tson_details_parse_type_bool(this: *mut tson_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xba3ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?WriteBool@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_N@Z
pub unsafe fn rapidjson_Writer_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0_WriteBool(this: *mut rapidjson_Writer_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0, p0: bool) -> bool {
    let address = crate::resolve(0xba460);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_Writer_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0, bool) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z
pub unsafe fn tson_write_buffer_push_back_char(this: *mut tson_write_buffer, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0xba580);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_write_buffer, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z
pub unsafe fn URL_STRING_TrackWhiteSpace(this: *mut URL_STRING, p0: u16) -> () {
    let address = crate::resolve(0xbbbf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL_STRING, u16) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindSchemeW@@YAPEBGPEBGPEAKH@Z
pub unsafe fn FindSchemeW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xbdcf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PathMatchSpecHelper@@YAHPEBD0K@Z
pub unsafe fn PathMatchSpecHelper_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0xbdd90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_HashData@@YAXPEBEKPEAEK@Z
pub unsafe fn HashData(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32) -> () {
    let address = crate::resolve(0xc1ee0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ
pub unsafe fn ARI_Globals_UpdateLoaderAlternatePath() -> i32 {
    let address = crate::resolve(0xc90d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetAlternatePathForLoader@ProcessPackageGraphEntry@ARI@@QEBAPEBGXZ
pub unsafe fn ARI_ProcessPackageGraphEntry_GetAlternatePathForLoader(this: *const ARI_ProcessPackageGraphEntry) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xc9424);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_ProcessPackageGraphEntry) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?DetectSymbols@URL@@AEAAHGGG@Z
pub unsafe fn URL_DetectSymbols(this: *mut URL, p0: u16, p1: u16, p2: u16) -> i32 {
    let address = crate::resolve(0xdf350);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL, u16, u16, u16) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsLocalDrive@URL@@AEAAHPEBG@Z
pub unsafe fn URL_IsLocalDrive(this: *mut URL, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xe1130);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z
pub unsafe fn DefaultBreakServer(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xe14f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z
pub unsafe fn Common_StringBufferBuilder_SetLength(this: *mut Common_StringBufferBuilder, p0: u32) -> i32 {
    let address = crate::resolve(0xe1900);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_StringBufferBuilder, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DetectPath@URL@@QEAAHXZ
pub unsafe fn URL_DetectPath(this: *mut URL) -> i32 {
    let address = crate::resolve(0xe2054);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z
pub unsafe fn ReservedForLocalUse_GetDependencyGraph(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xe21f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z
pub unsafe fn ARI_DependencyMiniRepository__TOC_GetAccessibleBytesForEntry(this: *const ARI_DependencyMiniRepository__TOC, p0: u32, p1: u32) -> u32 {
    let address = crate::resolve(0xe2308);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__TOC, u32, u32) -> u32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z
pub unsafe fn ARI_DependencyMiniRepository__DEPENDENCY_GRAPH_Verify(this: *const ARI_DependencyMiniRepository__DEPENDENCY_GRAPH, p0: u32) -> i32 {
    let address = crate::resolve(0xe2350);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__DEPENDENCY_GRAPH, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DetectAbsolutePath@URL@@QEAAHXZ
pub unsafe fn URL_DetectAbsolutePath(this: *mut URL) -> i32 {
    let address = crate::resolve(0xe2730);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z
pub unsafe fn GetUnlockPolicyValue(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xe27a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsLockdownDeveloperModeEnabled@@YAJPEAH@Z
pub unsafe fn IsLockdownDeveloperModeEnabled(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xe2dc8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsLockdownSKU@@YAJPEAH@Z
pub unsafe fn IsLockdownSKU(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xe2f5c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z
pub unsafe fn Common_String_InitializeCommonString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xe42fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z
pub unsafe fn ReservedForLocalUse_FreeSidsInSidArray(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> () {
    let address = crate::resolve(0xe4388);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, u32, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z
pub unsafe fn ReservedForLocalUse_ReallocateCapabilityArray(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: u32, p5: *mut ::core::ffi::c_void, p6: u32, p7: bool) -> i32 {
    let address = crate::resolve(0xe43cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, bool) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7)
}

/// Method | PDB Internal | ABI __cdecl | ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z
pub unsafe fn ReservedForLocalUse_CopyToLocalTarget(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: u32) -> i32 {
    let address = crate::resolve(0xe4610);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsDosDrive@@YAHPEBG@Z
pub unsafe fn IsDosDrive(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xe4868);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z
pub unsafe fn Common_StateSeparation_GetIsStateSeparationEnabled(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xe6758);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GStateSpace@@QEAAPEAXI@Z
pub unsafe fn StateSpace_scalar_deleting_destructor(this: *mut StateSpace, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xe6ee8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1StateSpace@@QEAA@XZ
pub unsafe fn StateSpace_StateSpace(this: *mut StateSpace) -> () {
    let address = crate::resolve(0xe6f24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_719c6fc4777a9aaaa6831932c9ad5532>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
pub unsafe fn lambda_719c6fc4777a9aaaa6831932c9ad5532_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xe7160);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1StringBuffer@Common@@QEAA@XZ
pub unsafe fn Common_StringBuffer_StringBuffer(this: *mut Common_StringBuffer) -> () {
    let address = crate::resolve(0xe7288);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_StringBuffer) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z
pub unsafe fn URL_FeedLocalDrive(this: *mut URL, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xe85bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?finish_node@json_writer@details@tson@@QEAAXXZ
pub unsafe fn tson_details_json_writer_finish_node(this: *mut tson_details_json_writer) -> () {
    let address = crate::resolve(0xe872c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_details_json_writer) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?EndArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z
pub unsafe fn rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0_EndArray(this: *mut rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0, p0: u32) -> bool {
    let address = crate::resolve(0xe87b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0, u32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?StartArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ
pub unsafe fn rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0_StartArray(this: *mut rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0) -> bool {
    let address = crate::resolve(0xe8860);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0) -> bool = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GStateContainer@@QEAAPEAXI@Z
pub unsafe fn StateContainer_scalar_deleting_destructor(this: *mut StateContainer, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xe9a50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateContainer, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z
pub unsafe fn PathUnExpandEnvStrings(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32) -> i32 {
    let address = crate::resolve(0xea870);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z
pub unsafe fn UnExpandEnvironmentString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: u32) -> i32 {
    let address = crate::resolve(0xea9a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ExpandEnvironmentStringSimple@@YAKPEAXPEBGPEAGK@Z
pub unsafe fn ExpandEnvironmentStringSimple(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> u32 {
    let address = crate::resolve(0xeaa94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z
pub unsafe fn StateRepository_Cache_Context_NoThrow_EnumerateData(this: *mut StateRepository_Cache_Context_NoThrow, p0: i32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xeaaac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateRepository_Cache_Context_NoThrow, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z
pub unsafe fn Common_SidHelper_GetAppContainerSid(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xeb790);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CountSlashes@@YAKPEAPEBG@Z
pub unsafe fn CountSlashes(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xecf44);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindDll@@YAPEBU_DLOAD_DLL_ENTRY@@PEBDPEBU_DLOAD_DLL_MAP@@@Z
pub unsafe fn FindDll(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xede70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z
pub unsafe fn StateContainer_DuplicateObject(this: *mut StateContainer, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xef158);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateContainer, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z
pub unsafe fn FInternalParseHttpDate(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xef320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MapDayMonthToDword@@YAKPEBD@Z
pub unsafe fn MapDayMonthToDword(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xef5ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z
pub unsafe fn CopyOutA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xf05c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ??$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z
pub unsafe fn ReservedForLocalUse_IsPublisherValid_unsigned_short__unsigned_short_const(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0xf190c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1TipRegistryStorage@details@tip2@@QEAA@XZ
pub unsafe fn tip2_details_TipRegistryStorage_TipRegistryStorage(this: *mut tip2_details_TipRegistryStorage) -> () {
    let address = crate::resolve(0xf207c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_TipRegistryStorage) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ
pub unsafe fn tip2_details_TipRegistryStorage_key_cache_key_cache(this: *mut tip2_details_TipRegistryStorage_key_cache) -> () {
    let address = crate::resolve(0xf20a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_TipRegistryStorage_key_cache) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?CacheKey@TipRegistryStorage@details@tip2@@AEAAX$$QEAVkey_cache@123@@Z
pub unsafe fn tip2_details_TipRegistryStorage_CacheKey(this: *mut tip2_details_TipRegistryStorage, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xf20d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_TipRegistryStorage, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??4key_cache@TipRegistryStorage@details@tip2@@QEAAAEAV0123@$$QEAV0123@@Z
pub unsafe fn tip2_details_TipRegistryStorage_key_cache_operator(this: *mut tip2_details_TipRegistryStorage_key_cache, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xf2140);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_TipRegistryStorage_key_cache, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAI@Z
pub unsafe fn ARI_Internal_GetStatusForUser(this: *mut ARI_Internal, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xf22bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_Internal, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z
pub unsafe fn ARI_Internal_EtwGetPackageStatusForUserError(this: *mut ARI_Internal, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0xf3134);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_Internal, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1RegistryKey@Common@@QEAA@XZ
pub unsafe fn Common_RegistryKey_RegistryKey(this: *mut Common_RegistryKey) -> () {
    let address = crate::resolve(0xf385c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_RegistryKey) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z
pub unsafe fn ARI_DependencyMiniRepository_LogDMRRefreshPackageInfoFailed(this: *mut ARI_DependencyMiniRepository, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xf39c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_DependencyMiniRepository, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z
pub unsafe fn ARI_DependencyMiniRepository_LogDMROpenFailed(this: *mut ARI_DependencyMiniRepository, p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0xf3cd8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_DependencyMiniRepository, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z
pub unsafe fn ARI_DependencyMiniRepository_SetEventDescriptor(this: *mut ARI_DependencyMiniRepository, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xf4064);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_DependencyMiniRepository, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z
pub unsafe fn Common_ImpersonationContext_GetEffectiveToken(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xf50a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetEffectiveToken@CommonHelper@@SAJPEAPEAX@Z
pub unsafe fn CommonHelper_GetEffectiveToken(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xf50fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z
pub unsafe fn Common_ImpersonationContext_GetThreadImpersonationToken(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xf5154);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GStateAtom@@QEAAPEAXI@Z
pub unsafe fn StateAtom_scalar_deleting_destructor(this: *mut StateAtom, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xf6bc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateAtom, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1StateAtom@@QEAA@XZ
pub unsafe fn StateAtom_StateAtom(this: *mut StateAtom) -> () {
    let address = crate::resolve(0xf6bfc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateAtom) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0StateSpace@@AEAA@XZ
pub unsafe fn StateSpace_StateSpace_2() -> () {
    let address = crate::resolve(0xf6d6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z
pub unsafe fn Common_CopyStringToOutput(this: *mut Common, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xf83a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z
pub unsafe fn StateLock_Close(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xf87a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1StateLock@@AEAA@XZ
pub unsafe fn StateLock_StateLock(this: *mut StateLock) -> () {
    let address = crate::resolve(0xf87e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateLock) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Verify@_GLOBALIZATION@DependencyMiniRepository@ARI@@QEBAJI@Z
pub unsafe fn ARI_DependencyMiniRepository__GLOBALIZATION_Verify(this: *const ARI_DependencyMiniRepository__GLOBALIZATION, p0: u32) -> i32 {
    let address = crate::resolve(0xf8814);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__GLOBALIZATION, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z
pub unsafe fn tip2_details_StoredTipReportingInfo_StoredTipReportingInfo(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> () {
    let address = crate::resolve(0xf9a88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsEmpty@Context_NoThrow@Cache@StateRepository@@QEAAJAEA_N@Z
pub unsafe fn StateRepository_Cache_Context_NoThrow_IsEmpty(this: *mut StateRepository_Cache_Context_NoThrow, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xfa370);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateRepository_Cache_Context_NoThrow, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?VerifyPackagePublisher@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAW4PackagePublisherNamespace@@@Z
pub unsafe fn ARI_Identity_Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAGE_ID_VerifyPackagePublisher(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xfa540);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z
pub unsafe fn Common_RegistryKey_OpenSubKey(this: *mut Common_RegistryKey, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xfa5a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_RegistryKey, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z
pub unsafe fn StateAtom_EnumerateSettingNodes(this: *const StateAtom, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xfa8a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const StateAtom, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ
pub unsafe fn StateEnumerator_class_AtomSettingsItemFetcher_EnumerateNextItem(this: *mut StateEnumerator_class_AtomSettingsItemFetcher) -> i32 {
    let address = crate::resolve(0xfab9c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateEnumerator_class_AtomSettingsItemFetcher) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wStringFromUUID@@YAJAEBU_GUID@@PEAG@Z
pub unsafe fn wStringFromUUID(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xfb084);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GProcessPackageGraphEntry@ARI@@QEAAPEAXI@Z
pub unsafe fn ARI_ProcessPackageGraphEntry_scalar_deleting_destructor(this: *mut ARI_ProcessPackageGraphEntry, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xfb874);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_ProcessPackageGraphEntry, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ
pub unsafe fn ARI_ProcessPackageGraphEntry_ProcessPackageGraphEntry_2(this: *mut ARI_ProcessPackageGraphEntry) -> () {
    let address = crate::resolve(0xfb89c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_ProcessPackageGraphEntry) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@H@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z
pub unsafe fn tson_details_parse_type_int(this: *mut tson_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xfbbfc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Clear@StringBuffer@Common@@QEAAXXZ
pub unsafe fn Common_StringBuffer_Clear(this: *mut Common_StringBuffer) -> () {
    let address = crate::resolve(0xfc998);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_StringBuffer) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1json_writer@details@tson@@QEAA@XZ
pub unsafe fn tson_details_json_writer_json_writer_2(this: *mut tson_details_json_writer) -> () {
    let address = crate::resolve(0xfd08c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_details_json_writer) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@E@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z
pub unsafe fn tson_details_parse_type_unsigned_char(this: *mut tson_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xfd1f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ
pub unsafe fn wil_details_GetNtDllModuleHandle() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xfd344);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindSchemeA@@YAPEBDPEBDPEAK@Z
pub unsafe fn FindSchemeA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xfdb68);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z
pub unsafe fn Common_UInt32_Encode(p0: u32, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xfddf8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?Encode@UInt32@Common@@CAKKQEAE@Z
pub unsafe fn Common_UInt32_Encode_2(p0: u32, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xfde7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z
pub unsafe fn PathIsUNCExA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xffab8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z
pub unsafe fn CreateProcessExtensions_ReleaseAppXContext(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xffcd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsProtectedProcess@@YAHPEAX@Z
pub unsafe fn IsProtectedProcess(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x100330);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DeleteSetting@StateAtom@@QEAAJPEBG@Z
pub unsafe fn StateAtom_DeleteSetting(this: *mut StateAtom, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1005c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateAtom, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z
pub unsafe fn StateAtom_DeleteSettingNode(this: *mut StateAtom, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1006e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateAtom, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z
pub unsafe fn StateAtom_GetSerializedBytes(this: *const StateAtom, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x100930);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const StateAtom, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ReserveBuffer@StateAtom@@IEAAJI@Z
pub unsafe fn StateAtom_ReserveBuffer(this: *mut StateAtom, p0: u32) -> i32 {
    let address = crate::resolve(0x101290);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateAtom, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z
pub unsafe fn AutoPtrRtlHeapDeallocate_unsigned_char(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1013d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z
pub unsafe fn ARI_ProcessPackageGraphEntry_GetCurrentGlobalizationResourceIndex(this: *const ARI_ProcessPackageGraphEntry, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1028e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_ProcessPackageGraphEntry, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNode@_APPLICATIONS@DependencyMiniRepository@ARI@@QEBAPEBU_APPLICATION@23@I@Z
pub unsafe fn ARI_DependencyMiniRepository__APPLICATIONS_GetNode(this: *const ARI_DependencyMiniRepository__APPLICATIONS, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x102980);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__APPLICATIONS, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Contract@URL_STRING@@QEAAXH@Z
pub unsafe fn URL_STRING_Contract(this: *mut URL_STRING, p0: i32) -> () {
    let address = crate::resolve(0x102b04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL_STRING, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z
pub unsafe fn AppContainerRegistration_LookupMoniker(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x102cb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?LookupMonikerFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z
pub unsafe fn AppContainerRegistration_LookupMonikerFromRegistry(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x102d40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z
pub unsafe fn ioring_impl_um_io_ring_AcquireSubmissionQueueEntry(this: *mut ioring_impl_um_io_ring, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1030ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ioring_impl_um_io_ring, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ
pub unsafe fn di_TelemetryAssert_AssertTriggeredNoArgs() -> () {
    let address = crate::resolve(0x103298);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Dtor | PDB Internal | ABI __cdecl | ??1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ
pub unsafe fn StateRepository_Cache_Entity_PackageFamily_NoThrow_PackageFamily_NoThrow(this: *mut StateRepository_Cache_Entity_PackageFamily_NoThrow) -> () {
    let address = crate::resolve(0x103728);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateRepository_Cache_Entity_PackageFamily_NoThrow) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z
pub unsafe fn Common_RegistryKey_CreateSubKey(this: *mut Common_RegistryKey, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1040f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_RegistryKey, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?Grisu2@internal@rapidjson@@YAXNPEADPEAH1@Z
pub unsafe fn rapidjson_internal_Grisu2(this: *mut rapidjson_internal, p0: f64, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x104ce8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_internal, f64, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?NormalizedBoundaries@DiyFp@internal@rapidjson@@QEBAXPEAU123@0@Z
pub unsafe fn rapidjson_internal_DiyFp_NormalizedBoundaries(this: *const rapidjson_internal_DiyFp, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x105058);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const rapidjson_internal_DiyFp, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ
pub unsafe fn Win32_FileAPIs_ScopedDisableBrokering_ScopedDisableBrokering() -> () {
    let address = crate::resolve(0x105780);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Dtor | PDB Internal | ABI __cdecl | ??1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ
pub unsafe fn Win32_FileAPIs_ScopedDisableBrokering_ScopedDisableBrokering_2(this: *mut Win32_FileAPIs_ScopedDisableBrokering) -> () {
    let address = crate::resolve(0x1057d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Win32_FileAPIs_ScopedDisableBrokering) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ
pub unsafe fn Win32_FileAPIs_ScopedDisableBrokering_IsRequiredApiSetPresent() -> bool {
    let address = crate::resolve(0x105810);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> bool = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?Equals@String@Common@@SAHPEBGK0K@Z
pub unsafe fn Common_String_Equals(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32) -> i32 {
    let address = crate::resolve(0x106484);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z
pub unsafe fn ARI_DependencyMiniRepository__DEPENDENCY_GRAPH_CountPackageFamilyInGraphByPackageFullName(this: *const ARI_DependencyMiniRepository__DEPENDENCY_GRAPH, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1064bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__DEPENDENCY_GRAPH, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z
pub unsafe fn AppContainerRegistration_LookupDisplayName(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1071cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?LookupDisplayNameFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z
pub unsafe fn AppContainerRegistration_LookupDisplayNameFromRegistry(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x10725c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z
pub unsafe fn StateChangeNotification_Subscribe(this: *mut StateChangeNotification, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x107818);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateChangeNotification, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ReportWNFSubscribeErrorIfNeeded@StateChangeNotification@@CAJJPEAU_WNF_STATE_NAME@@@Z
pub unsafe fn StateChangeNotification_ReportWNFSubscribeErrorIfNeeded(p0: i32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1078d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z
pub unsafe fn wUUIDFromString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1082f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z
pub unsafe fn Common_SidHelper_GetCurrentUserSid(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x108e64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetAreMrtResourcesRedirected@Package_NoThrow@Entity@Cache@StateRepository@@QEBA_NXZ
pub unsafe fn StateRepository_Cache_Entity_Package_NoThrow_GetAreMrtResourcesRedirected(this: *const StateRepository_Cache_Entity_Package_NoThrow) -> bool {
    let address = crate::resolve(0x109f58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const StateRepository_Cache_Entity_Package_NoThrow) -> bool = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Insert@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@_N0@Z
pub unsafe fn ARI_ProcessPackageGraphEntry_Insert(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x109fd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?TestExpirationTimerCallback@details@tip2@@YA_NI@Z
pub unsafe fn tip2_details_TestExpirationTimerCallback(this: *mut tip2_details, p0: u32) -> bool {
    let address = crate::resolve(0x10a8a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details, u32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0ExpiredTestContext@details@tip2@@QEAA@XZ
pub unsafe fn tip2_details_ExpiredTestContext_ExpiredTestContext() -> () {
    let address = crate::resolve(0x10a8e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Dtor | PDB Internal | ABI __cdecl | ??1TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ
pub unsafe fn tip2_details_TipRegistryAggregateResultsStorage_TipRegistryAggregateResultsStorage_2(this: *mut tip2_details_TipRegistryAggregateResultsStorage) -> () {
    let address = crate::resolve(0x10aa28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_TipRegistryAggregateResultsStorage) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?IgnoreProtectedAppProcess@@YAHH@Z
pub unsafe fn IgnoreProtectedAppProcess(p0: i32) -> i32 {
    let address = crate::resolve(0x10af7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PsmStateChangeNotificationHandler@@YAXEPEAX0@Z
pub unsafe fn PsmStateChangeNotificationHandler(p0: u8, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x10b270);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u8, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1StoredTipReportingInfo@details@tip2@@QEAA@XZ
pub unsafe fn tip2_details_StoredTipReportingInfo_StoredTipReportingInfo_2(this: *mut tip2_details_StoredTipReportingInfo) -> () {
    let address = crate::resolve(0x10d0ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_StoredTipReportingInfo) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetAggregateMetricsHourlyCadence@TipTelemetryReporter@details@tip2@@SAHXZ
pub unsafe fn tip2_details_TipTelemetryReporter_GetAggregateMetricsHourlyCadence() -> i32 {
    let address = crate::resolve(0x10d3f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetFirstBootAggregateMetricsMinuteCadence@TipTelemetryReporter@details@tip2@@SAHXZ
pub unsafe fn tip2_details_TipTelemetryReporter_GetFirstBootAggregateMetricsMinuteCadence() -> i32 {
    let address = crate::resolve(0x10d41c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z
pub unsafe fn Common_String_CaseInsensitiveGetSubString(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x10d714);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?AcquireAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z
pub unsafe fn CreateProcessExtensions_AcquireAppXContext(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x10dbf4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1StoredTestData@details@tip2@@QEAA@XZ
pub unsafe fn tip2_details_StoredTestData_StoredTestData(this: *mut tip2_details_StoredTestData) -> () {
    let address = crate::resolve(0x10de6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_StoredTestData) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?OpenByPackageSID@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEAX@Z
pub unsafe fn StateRepository_Cache_Entity_PackageFamilyIndexIterator_NoThrow_OpenByPackageSID(this: *mut StateRepository_Cache_Entity_PackageFamilyIndexIterator_NoThrow, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x10dfa4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateRepository_Cache_Entity_PackageFamilyIndexIterator_NoThrow, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?OpenByPackageSIDAsString@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z
pub unsafe fn StateRepository_Cache_Entity_PackageFamilyIndexIterator_NoThrow_OpenByPackageSIDAsString(this: *mut StateRepository_Cache_Entity_PackageFamilyIndexIterator_NoThrow, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x10e05c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateRepository_Cache_Entity_PackageFamilyIndexIterator_NoThrow, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Unsubscribe@StateChangeNotification@@QEAAJXZ
pub unsafe fn StateChangeNotification_Unsubscribe(this: *mut StateChangeNotification) -> i32 {
    let address = crate::resolve(0x10e5e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateChangeNotification) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GStateChangeNotification@@QEAAPEAXI@Z
pub unsafe fn StateChangeNotification_scalar_deleting_destructor(this: *mut StateChangeNotification, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x10ee4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateChangeNotification, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1StateChangeNotification@@QEAA@XZ
pub unsafe fn StateChangeNotification_StateChangeNotification(this: *mut StateChangeNotification) -> () {
    let address = crate::resolve(0x10ee88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateChangeNotification) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?EnsureRootKey@TipRegistryStorage@details@tip2@@AEAA_NXZ
pub unsafe fn tip2_details_TipRegistryStorage_EnsureRootKey(this: *mut tip2_details_TipRegistryStorage) -> bool {
    let address = crate::resolve(0x10f6c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_TipRegistryStorage) -> bool = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z
pub unsafe fn ARI_ProcessPackageGraphEntry_Remove(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x10f728);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ
pub unsafe fn StateRepository_Cache_Entity_ApplicationExtension_NoThrow_ApplicationExtension_NoThrow(this: *mut StateRepository_Cache_Entity_ApplicationExtension_NoThrow) -> () {
    let address = crate::resolve(0x10f7ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateRepository_Cache_Entity_ApplicationExtension_NoThrow) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetAlternatePathForLoaderIsFirstPackageFamily@ProcessPackageGraphEntry@ARI@@QEAAX_N@Z
pub unsafe fn ARI_ProcessPackageGraphEntry_SetAlternatePathForLoaderIsFirstPackageFamily(this: *mut ARI_ProcessPackageGraphEntry, p0: bool) -> () {
    let address = crate::resolve(0x10ff5c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_ProcessPackageGraphEntry, bool) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z
pub unsafe fn StateChangeNotification_CheckIfExists(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1108a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z
pub unsafe fn PrivCreateRelativeUSKeyW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x110f30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MFPlatformLittleEndian@@YAHXZ
pub unsafe fn MFPlatformLittleEndian() -> i32 {
    let address = crate::resolve(0x111af0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_aa194dc0bf891154933407eb98fb868a>@@CA@PEAX@Z
pub unsafe fn lambda_aa194dc0bf891154933407eb98fb868a_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x111f90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0_N@Z
pub unsafe fn ARI_ProcessPackageGraphEntry_Insert_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool) -> i32 {
    let address = crate::resolve(0x112158);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Register@StateLock@@SAJPEAX@Z
pub unsafe fn StateLock_Register(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x112248);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z
pub unsafe fn AppContainerRegistration_IsAppContainerToken(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x112454);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHResultFromLastError@Common@@YAJXZ
pub unsafe fn Common_GetHResultFromLastError(this: *mut Common) -> i32 {
    let address = crate::resolve(0x1124c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CA@PEAX@Z
pub unsafe fn lambda_fee8cea507d2413a58be13acfb66740a_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x112550);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@StateLock@@QEAAJXZ
pub unsafe fn StateLock_Release(this: *mut StateLock) -> i32 {
    let address = crate::resolve(0x112674);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateLock) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ResetUpdateAPISpacesCaps@@YAXXZ
pub unsafe fn ResetUpdateAPISpacesCaps() -> () {
    let address = crate::resolve(0x112aa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGatherTpmData@@YAXPEAG@Z
pub unsafe fn TpmGatherTpmData(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x112aa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmTaskLogInformation@@YAXI@Z
pub unsafe fn TpmTaskLogInformation(p0: u32) -> () {
    let address = crate::resolve(0x112aa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmUnattendedSetup@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z
pub unsafe fn TpmUnattendedSetup(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> () {
    let address = crate::resolve(0x112aa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z
pub unsafe fn SHUrlApplyScheme(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x112cec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetContentUriRules@_APPLICATION@DependencyMiniRepository@ARI@@QEBAPEBGXZ
pub unsafe fn ARI_DependencyMiniRepository__APPLICATION_GetContentUriRules(this: *const ARI_DependencyMiniRepository__APPLICATION) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x11308c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__APPLICATION) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetKeySecurity@RegistryKey@Common@@QEAAJKPEAX@Z
pub unsafe fn Common_RegistryKey_SetKeySecurity(this: *mut Common_RegistryKey, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1140bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_RegistryKey, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z
pub unsafe fn EscapeSpaces(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x1146a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z
pub unsafe fn StateSpace_GetSharedLocalFolder(this: *mut StateSpace, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x114b04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z
pub unsafe fn StateChangeNotification_Register(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x115ca4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?TestClose@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@@Z
pub unsafe fn tip2_details_DurableTestManager_class_tip2__details__TipRegistryStorage_TestClose(this: *mut tip2_details_DurableTestManager_class_tip2__details__TipRegistryStorage, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x115eac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_DurableTestManager_class_tip2__details__TipRegistryStorage, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z
pub unsafe fn URL_FeedFtpServer(this: *mut URL, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x116018);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAA@XZ
pub unsafe fn Common_Array_class_Common__StringBuffer__class_Common__ContainerOperations_class_Common__StringBuffer__class_Common__StringBuffer___class_Common__NoKey__class_Common__ContainerOperations_class_Common__NoKey__class_Common__StringBuffer___class_Common__ArrayOperations_class_Common__StringBuffer__class_Common__NoKey_Array_class_Common__StringBuffer__class_Common__ContainerOperations_class_Common__StringBuffer__class_Common__StringBuffer___class_Common__NoKey__class_Common__ContainerOperations_class_Common__NoKey__class_Common__StringBuffer___class_Common__ArrayOperations_class_Common__StringBuffer__class_Common__NoKey(this: *mut Common_Array_class_Common__StringBuffer__class_Common__ContainerOperations_class_Common__StringBuffer__class_Common__StringBuffer___class_Common__NoKey__class_Common__ContainerOperations_class_Common__NoKey__class_Common__StringBuffer___class_Common__ArrayOperations_class_Common__StringBuffer__class_Common__NoKey) -> () {
    let address = crate::resolve(0x1180bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_Array_class_Common__StringBuffer__class_Common__ContainerOperations_class_Common__StringBuffer__class_Common__StringBuffer___class_Common__NoKey__class_Common__ContainerOperations_class_Common__NoKey__class_Common__StringBuffer___class_Common__ArrayOperations_class_Common__StringBuffer__class_Common__NoKey) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Create@StateSpace@@SAJPEAPEAV1@@Z
pub unsafe fn StateSpace_Create_3(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x119e7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z
pub unsafe fn GetUserProfileFolderPathFromSid(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x11b818);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0A@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_5__0(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x11c350);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0CAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_5__0_2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x11c58c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@PEAUTestRecoveryContext@12@@Z
pub unsafe fn tip2_details_DurableTestManager_class_tip2__details__TipRegistryStorage_DurableTestManager_class_tip2__details__TipRegistryStorage(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x11c690);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TipTelemetryReporter_ReportTestResult(p0: bool, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x11c7f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(bool, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestReportingCache_TestReport(this: *mut tip2_details_TestReportingCache, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x11d150);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_TestReportingCache, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$PushBackAsUtf8@VByteArrayWrapper@tld@@@tld@@YAXAEAVByteArrayWrapper@0@PEBG@Z
pub unsafe fn tld_PushBackAsUtf8_class_tld__ByteArrayWrapper(this: *mut tld, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x11e424);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tld, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?AddU16@?$MetadataBuilderBase@VByteArrayWrapper@tld@@@detail@tld@@IEAAXG@Z
pub unsafe fn tld_detail_MetadataBuilderBase_class_tld__ByteArrayWrapper_AddU16(this: *mut tld_detail_MetadataBuilderBase_class_tld__ByteArrayWrapper, p0: u16) -> () {
    let address = crate::resolve(0x11e5fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tld_detail_MetadataBuilderBase_class_tld__ByteArrayWrapper, u16) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1json_write_buffer@tson@@QEAA@XZ
pub unsafe fn tson_json_write_buffer_json_write_buffer(this: *mut tson_json_write_buffer) -> () {
    let address = crate::resolve(0x11e678);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_json_write_buffer) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Operator | PDB Internal | ABI __cdecl | ??8tip2@@YA_NAEBUAggregateReportId@0@0@Z
pub unsafe fn tip2_operator(this: *mut tip2, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x11e6dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$insert_impl@UAggregateReport@tip2@@@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NPEAUAggregateReport@1@$$QEAU21@@Z
pub unsafe fn tip2_vector_nothrow_struct_tip2__AggregateReport_insert_impl_struct_tip2__AggregateReport(this: *mut tip2_vector_nothrow_struct_tip2__AggregateReport, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x11f5fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_vector_nothrow_struct_tip2__AggregateReport, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ensure@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NXZ
pub unsafe fn tip2_vector_nothrow_struct_tip2__AggregateReport_ensure(this: *mut tip2_vector_nothrow_struct_tip2__AggregateReport) -> bool {
    let address = crate::resolve(0x11f6e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_vector_nothrow_struct_tip2__AggregateReport) -> bool = ::core::mem::transmute(address);
    f(this)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG_N@Z
pub unsafe fn tip2_details_PersistedRegistryKeyPath_PersistedRegistryKeyPath(p0: *mut ::core::ffi::c_void, p1: bool) -> () {
    let address = crate::resolve(0x11f7b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, bool) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z
pub unsafe fn tip2_details_TestReportingCache_ConsumeReportingData(this: *mut tip2_details_TestReportingCache, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x11f928);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_TestReportingCache, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?clear@?$vector_nothrow@E@fc@@QEAAXXZ
pub unsafe fn fc_vector_nothrow_unsigned_char_clear(this: *mut fc_vector_nothrow_unsigned_char) -> () {
    let address = crate::resolve(0x11fb7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_vector_nothrow_unsigned_char) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?clear@?$vector_nothrow@E@tip2@@QEAAXXZ
pub unsafe fn tip2_vector_nothrow_unsigned_char_clear(this: *mut tip2_vector_nothrow_unsigned_char) -> () {
    let address = crate::resolve(0x11fb7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_vector_nothrow_unsigned_char) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?clear@?$vector_nothrow@I@fc@@QEAAXXZ
pub unsafe fn fc_vector_nothrow_unsigned_int_clear(this: *mut fc_vector_nothrow_unsigned_int) -> () {
    let address = crate::resolve(0x11fb7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_vector_nothrow_unsigned_int) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ
pub unsafe fn tip2_vector_nothrow_unsigned_int_clear(this: *mut tip2_vector_nothrow_unsigned_int) -> () {
    let address = crate::resolve(0x11fb7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_vector_nothrow_unsigned_int) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?clear@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAAXXZ
pub unsafe fn tip2_vector_nothrow_struct_tip2__AggregateReport_clear(this: *mut tip2_vector_nothrow_struct_tip2__AggregateReport) -> () {
    let address = crate::resolve(0x11fb7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_vector_nothrow_struct_tip2__AggregateReport) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?clear@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAAXXZ
pub unsafe fn tip2_vector_nothrow_struct_tip2__details__EnrichedAggregateReport_clear(this: *mut tip2_vector_nothrow_struct_tip2__details__EnrichedAggregateReport) -> () {
    let address = crate::resolve(0x11fb7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_vector_nothrow_struct_tip2__details__EnrichedAggregateReport) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ
pub unsafe fn fc_vector_nothrow_struct_fc__change_sequence_clear(this: *mut fc_vector_nothrow_struct_fc__change_sequence) -> () {
    let address = crate::resolve(0x11fb7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_vector_nothrow_struct_fc__change_sequence) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ
pub unsafe fn fc_config_api_class_fc__registry_store_config_api_class_fc__registry_store(this: *mut fc_config_api_class_fc__registry_store) -> () {
    let address = crate::resolve(0x11fde4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_config_api_class_fc__registry_store) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?clear_subscription@?$config_api@Vregistry_store@fc@@@fc@@AEAAXXZ
pub unsafe fn fc_config_api_class_fc__registry_store_clear_subscription(this: *mut fc_config_api_class_fc__registry_store) -> () {
    let address = crate::resolve(0x11ff0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_config_api_class_fc__registry_store) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z
pub unsafe fn tip2_details_SaveLatestAggregateResults_struct_tip2__details__TipRegistryAggregateResultsStorage(this: *mut tip2_details, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1202c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@QEAA@XZ
pub unsafe fn tip2_details_merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest_merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest() -> () {
    let address = crate::resolve(0x1205ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIAEAU_GUID@@@Z
pub unsafe fn tip2_details_DurableTestManager_class_tip2__details__TipRegistryStorage_FindLatestTestInStorage(this: *mut tip2_details_DurableTestManager_class_tip2__details__TipRegistryStorage, p0: u32, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x1210c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_DurableTestManager_class_tip2__details__TipRegistryStorage, u32, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpIsProtectedProcess@@YAHPEAX@Z
pub unsafe fn WerpIsProtectedProcess(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1220e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z
pub unsafe fn Common_RegistryKey_GetUInt32Value(this: *mut Common_RegistryKey, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1228e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_RegistryKey, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z
pub unsafe fn Common_RegistryKey_DeleteSubKeyTree(this: *mut Common_RegistryKey, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x12299c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_RegistryKey, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Find@?$GenericMap@PEBGPEBG@Common@@QEAAPEBGPEBG@Z
pub unsafe fn Common_GenericMap_unsigned_short_const____unsigned_short_const_Find(this: *mut Common_GenericMap_unsigned_short_const____unsigned_short_const, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1229c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_GenericMap_unsigned_short_const____unsigned_short_const, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1AutoNoImpersonateDuringScope@Common@@QEAA@XZ
pub unsafe fn Common_AutoNoImpersonateDuringScope_AutoNoImpersonateDuringScope(this: *mut Common_AutoNoImpersonateDuringScope) -> () {
    let address = crate::resolve(0x122bcc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_AutoNoImpersonateDuringScope) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z
pub unsafe fn tip2_details_shared_data_0__0__0_shared_data_0__0__0(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x122ea4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetPackageFamilyName@ExtendedPackagedAppContext@@QEAAJPEBG@Z
pub unsafe fn ExtendedPackagedAppContext_SetPackageFamilyName(this: *mut ExtendedPackagedAppContext, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x122f68);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ExtendedPackagedAppContext, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z
pub unsafe fn URL_FeedMkServer(this: *mut URL, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x123570);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHResultFromError@Common@@YAJK@Z
pub unsafe fn Common_GetHResultFromError(this: *mut Common, p0: u32) -> i32 {
    let address = crate::resolve(0x123660);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Clear@ProcessInformation@wer@@QEAAXXZ
pub unsafe fn wer_ProcessInformation_Clear(this: *mut wer_ProcessInformation) -> () {
    let address = crate::resolve(0x12392c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut wer_ProcessInformation) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z
pub unsafe fn StateChangeNotification_OpenAppxKey(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x123a28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?CreateCacheMapIfNeeded@Common@@YAJXZ
pub unsafe fn Common_CreateCacheMapIfNeeded(this: *mut Common) -> i32 {
    let address = crate::resolve(0x123bcc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetLength@ByteBuffer@Common@@QEAAJK@Z
pub unsafe fn Common_ByteBuffer_SetLength(this: *mut Common_ByteBuffer, p0: u32) -> i32 {
    let address = crate::resolve(0x124040);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_ByteBuffer, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z
pub unsafe fn StateSpace_GetSystemMetadataPathForPackageFamily(this: *mut StateSpace, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x12436c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?dtoa@internal@rapidjson@@YAPEADNPEADH@Z
pub unsafe fn rapidjson_internal_dtoa(this: *mut rapidjson_internal, p0: f64, p1: *mut ::core::ffi::c_void, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x124444);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_internal, f64, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_4e4c124ec39f92f1d8674e3458fb02bd>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
pub unsafe fn lambda_4e4c124ec39f92f1d8674e3458fb02bd_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1244f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0DiyFp@internal@rapidjson@@QEAA@N@Z
pub unsafe fn rapidjson_internal_DiyFp_DiyFp(p0: f64) -> () {
    let address = crate::resolve(0x124b04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TelpIsEnterpriseGovEdition@@YA_NXZ
pub unsafe fn TelpIsEnterpriseGovEdition() -> bool {
    let address = crate::resolve(0x124cd4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> bool = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?release@unique_hmodule@ScopedDisableBrokering@FileAPIs@Win32@@QEAAXXZ
pub unsafe fn Win32_FileAPIs_ScopedDisableBrokering_unique_hmodule_release(this: *mut Win32_FileAPIs_ScopedDisableBrokering_unique_hmodule) -> () {
    let address = crate::resolve(0x125020);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Win32_FileAPIs_ScopedDisableBrokering_unique_hmodule) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$test_watcher@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
pub unsafe fn tip2_test_watcher_class_tip2__details__merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest_test_watcher_class_tip2__details__merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest(this: *mut tip2_test_watcher_class_tip2__details__merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest) -> () {
    let address = crate::resolve(0x125048);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_test_watcher_class_tip2__details__merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z
pub unsafe fn ARI_DependencyMiniRepository__REDIRECTION_DLL_Verify(this: *const ARI_DependencyMiniRepository__REDIRECTION_DLL, p0: u32) -> i32 {
    let address = crate::resolve(0x125248);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__REDIRECTION_DLL, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPackageApplicationContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEntry@ARI@@IIPEAPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@@Z
pub unsafe fn ReservedForLocalUse_GetPackageApplicationContextFromPackageGraph(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1254f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_getProvider() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x125830);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$unique_ptr@U_KEY_VALUE_PARTIAL_INFORMATION@@U?$generic_delete@U_KEY_VALUE_PARTIAL_INFORMATION@@Uvirtualfree_release@@@tlx@@@utl@@QEAA@XZ
pub unsafe fn utl_unique_ptr_struct__KEY_VALUE_PARTIAL_INFORMATION__struct_tlx__generic_delete_struct__KEY_VALUE_PARTIAL_INFORMATION__struct_virtualfree_release_unique_ptr_struct__KEY_VALUE_PARTIAL_INFORMATION__struct_tlx__generic_delete_struct__KEY_VALUE_PARTIAL_INFORMATION__struct_virtualfree_release(this: *mut utl_unique_ptr_struct__KEY_VALUE_PARTIAL_INFORMATION__struct_tlx__generic_delete_struct__KEY_VALUE_PARTIAL_INFORMATION__struct_virtualfree_release) -> () {
    let address = crate::resolve(0x12590c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut utl_unique_ptr_struct__KEY_VALUE_PARTIAL_INFORMATION__struct_tlx__generic_delete_struct__KEY_VALUE_PARTIAL_INFORMATION__struct_virtualfree_release) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?NotifyFragment@URL_STRING@@QEAAXXZ
pub unsafe fn URL_STRING_NotifyFragment(this: *mut URL_STRING) -> () {
    let address = crate::resolve(0x125990);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL_STRING) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$unique_any@Ufile_handle_traits@tlx@@@tlx@@QEAA@XZ
pub unsafe fn tlx_unique_any_struct_tlx__file_handle_traits_unique_any_struct_tlx__file_handle_traits(this: *mut tlx_unique_any_struct_tlx__file_handle_traits) -> () {
    let address = crate::resolve(0x125ad8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tlx_unique_any_struct_tlx__file_handle_traits) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ERROR_HR_FROM_WIN32@@YAJK@Z
pub unsafe fn ERROR_HR_FROM_WIN32(p0: u32) -> i32 {
    let address = crate::resolve(0x125afc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DropFragment@URL_STRING@@QEAAXXZ
pub unsafe fn URL_STRING_DropFragment(this: *mut URL_STRING) -> () {
    let address = crate::resolve(0x125b4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL_STRING) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z
pub unsafe fn UrlApplyDefaultScheme(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x126220);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_l1_1_0_RoActivateInstance@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
pub unsafe fn api_ms_win_core_winrt_l1_1_0_RoActivateInstance(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129290);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_l1_1_0_RoGetActivationFactory@@YAJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z
pub unsafe fn api_ms_win_core_winrt_l1_1_0_RoGetActivationFactory(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129290);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_l1_1_0_RoGetApartmentIdentifier@@YAJPEA_K@Z
pub unsafe fn api_ms_win_core_winrt_l1_1_0_RoGetApartmentIdentifier(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129290);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_l1_1_0_RoRegisterActivationFactories@@YAJPEAPEAUHSTRING__@@PEAP6AJPEAU1@PEAPEAUIActivationFactory@@@ZIPEAPEAU_RO_REGISTRATION_COOKIE@@@Z
pub unsafe fn api_ms_win_core_winrt_l1_1_0_RoRegisterActivationFactories(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129290);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_l1_1_0_RoRegisterForApartmentShutdown@@YAJPEAUIApartmentShutdown@@PEA_KPEAPEAUAPARTMENT_SHUTDOWN_REGISTRATION_COOKIE__@@@Z
pub unsafe fn api_ms_win_core_winrt_l1_1_0_RoRegisterForApartmentShutdown(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129290);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_l1_1_0_RoUnregisterForApartmentShutdown@@YAJPEAUAPARTMENT_SHUTDOWN_REGISTRATION_COOKIE__@@@Z
pub unsafe fn api_ms_win_core_winrt_l1_1_0_RoUnregisterForApartmentShutdown(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129290);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_registration_l1_1_0_RoGetActivatableClassRegistration@@YAJPEAUHSTRING__@@PEAPEAUIActivatableClassRegistration@Foundation@Windows@ABI@@@Z
pub unsafe fn api_ms_win_core_winrt_registration_l1_1_0_RoGetActivatableClassRegistration(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129290);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_registration_l1_1_0_RoGetServerActivatableClasses@@YAJPEAUHSTRING__@@PEAPEAPEAU1@PEAK@Z
pub unsafe fn api_ms_win_core_winrt_registration_l1_1_0_RoGetServerActivatableClasses(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129290);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal2@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V2@@@Z
pub unsafe fn api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal2(p0: i32, p1: u32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V1@@@Z
pub unsafe fn api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal(p0: i32, p1: u32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal2@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V2@@@Z
pub unsafe fn api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal2(p0: i32, p1: u32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V1@@@Z
pub unsafe fn api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal(p0: i32, p1: u32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_l1_1_0_RoRevokeActivationFactories@@YAXPEAU_RO_REGISTRATION_COOKIE@@@Z
pub unsafe fn api_ms_win_core_winrt_l1_1_0_RoRevokeActivationFactories(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_l1_1_0_RoUninitialize@@YAXXZ
pub unsafe fn api_ms_win_core_winrt_l1_1_0_RoUninitialize() -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree64@@YAXPEAKPEAPEAUHSTRING__@@@Z
pub unsafe fn api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree64(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree@@YAXPEAKPEAPEAUHSTRING__@@@Z
pub unsafe fn api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree64@@YAXPEAKPEAPEAUHSTRING__@@@Z
pub unsafe fn api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree64(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree@@YAXPEAKPEAPEAUHSTRING__@@@Z
pub unsafe fn api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcFree@@YAXPEAX@Z
pub unsafe fn ext_ms_win_containers_policymanagercli_l1_1_0_CpmcFree(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcFree@@YAXPEAX@Z
pub unsafe fn ext_ms_win_containers_policymanagercli_l1_1_1_CpmcFree(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditCredentialsBackupRestore@@YAXPEAU_LUID@@PEAGE@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditCredentialsBackupRestore(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u8) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u8) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditCredentialsRead@@YAXPEAU_LUID@@KPEAGKKJ@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditCredentialsRead(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: i32) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditLogoff@@YAXPEAU_LSAP_LOGON_SESSION@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditLogoff(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditLogonProcessRegistration@@YAXPEAGPEAU_LUID@@PEAU_TOKEN_USER@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditLogonProcessRegistration(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditPerUserTableCreation@@YAXE@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditPerUserTableCreation(p0: u8) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u8) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditSidFiltration@@YAXPEAXPEAU_UNICODE_STRING@@1KKK0PEAU_LSA_ADT_SID_LIST@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditSidFiltration(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: u32, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtDecrementCountersPerUserAuditing@@YAXPEAU_TOKEN_AUDIT_POLICY@@PEAJ1@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtDecrementCountersPerUserAuditing(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtFreeTablePerUserAuditing@@YAXXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtFreeTablePerUserAuditing() -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogAuditFailureEvent@@YAXJ@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogAuditFailureEvent(p0: i32) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogAuditFailureEventWithCount@@YAXJJ@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogAuditFailureEventWithCount(p0: i32, p1: i32) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogonIncrementPerUserAuditing@@YAXPEAU_TOKEN_AUDIT_POLICY@@PEAJ1@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogonIncrementPerUserAuditing(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtSystemRestart@@YAXXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtSystemRestart() -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFreeClaimsInAdtParams@@YAXPEAU_SE_ADT_PARAMETER_ARRAY@@K@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFreeClaimsInAdtParams(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFreeClaimsInfoFromToken@@YAXPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFreeClaimsInfoFromToken(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapReserveSlotsForClaims@@YAXPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@KKPEAK@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapReserveSlotsForClaims(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditCredentialsBackupRestore@@YAXPEAU_LUID@@PEAGE@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditCredentialsBackupRestore(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u8) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u8) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditCredentialsRead@@YAXPEAU_LUID@@KPEAGKKJ@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditCredentialsRead(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: i32) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditLogoff@@YAXPEAU_LSAP_LOGON_SESSION@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditLogoff(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditLogonProcessRegistration@@YAXPEAGPEAU_LUID@@PEAU_TOKEN_USER@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditLogonProcessRegistration(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditPerUserTableCreation@@YAXE@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditPerUserTableCreation(p0: u8) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u8) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditSidFiltration@@YAXPEAXPEAU_UNICODE_STRING@@1KKK0PEAU_LSA_ADT_SID_LIST@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditSidFiltration(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: u32, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtDecrementCountersPerUserAuditing@@YAXPEAU_TOKEN_AUDIT_POLICY@@PEAJ1@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtDecrementCountersPerUserAuditing(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtFreeTablePerUserAuditing@@YAXXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtFreeTablePerUserAuditing() -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLogAuditFailureEvent@@YAXJ@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLogAuditFailureEvent(p0: i32) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLogAuditFailureEventWithCount@@YAXJJ@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLogAuditFailureEventWithCount(p0: i32, p1: i32) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLogonIncrementPerUserAuditing@@YAXPEAU_TOKEN_AUDIT_POLICY@@PEAJ1@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLogonIncrementPerUserAuditing(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtSystemRestart@@YAXXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtSystemRestart() -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapFreeClaimsInAdtParams@@YAXPEAU_SE_ADT_PARAMETER_ARRAY@@K@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapFreeClaimsInAdtParams(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapFreeClaimsInfoFromToken@@YAXPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapFreeClaimsInfoFromToken(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapReserveSlotsForClaims@@YAXPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@KKPEAK@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapReserveSlotsForClaims(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1292f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAddClaimsToAdtParamsAt@@YAJPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@PEAU_SE_ADT_PARAMETER_ARRAY@@K@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAddClaimsToAdtParamsAt(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditGroupsInToken@@YAJPEAXPEAU_LUID@@PEAU_UNICODE_STRING@@21PEAW4_SECURITY_LOGON_TYPE@@KK2@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditGroupsInToken(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: u32, p7: u32, p8: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtConstructTablePerUserAuditing@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtConstructTablePerUserAuditing() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtEnumeratePerUserAuditing@@YAJPEAPEAU_POLICY_AUDIT_SID_ARRAY@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtEnumeratePerUserAuditing(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtFilterAdminPerUserAuditing@@YAJPEAXPEAU_TOKEN_AUDIT_POLICY@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtFilterAdminPerUserAuditing(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtGenerateSpecialGroupsLogonAudit@@YAJPEAU_TOKEN_GROUPS@@PEAU_LUID@@PEAU_UNICODE_STRING@@2PEAXPEAU_SECPKG_CLIENT_INFO@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtGenerateSpecialGroupsLogonAudit(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitGenericAudits@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitGenericAudits() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitParametersArrayWorker@@YAJPEAU_SE_ADT_PARAMETER_ARRAY@@KKGGGPEAD@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitParametersArrayWorker(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: u16, p4: u16, p5: u16, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, u16, u16, u16, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeExtensibleAuditing@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeExtensibleAuditing() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeSpecialGroupsLogon@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeSpecialGroupsLogon() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeSpecializedProcessing@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeSpecializedProcessing() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadPolicySecurityDescriptor@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadPolicySecurityDescriptor() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadProcessCreationParameters@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadProcessCreationParameters() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadSpecialGroups@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadSpecialGroups() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogoffPerUserAuditing@@YAJPEAU_LUID@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogoffPerUserAuditing(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogonPerUserAuditing@@YAJPEAXPEAU_LUID@@0@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogonPerUserAuditing(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenLog@@YAJPEAX@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenLog(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenPerUserAuditingKey@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenPerUserAuditingKey() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenSpecializedProcessingAuditingKey@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenSpecializedProcessingAuditingKey() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtQueryPerUserAuditingByLuid@@YAJPEAU_LUID@@PEAU_TOKEN_AUDIT_POLICY@@KPEAKPEAE@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtQueryPerUserAuditingByLuid(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtQueryPerUserAuditingBySid@@YAJPEAXPEAU_TOKEN_AUDIT_POLICY@@KPEAKPEAE@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtQueryPerUserAuditingBySid(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtRemoveLuidQueryPerUserAuditing@@YAJPEAU_LUID@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtRemoveLuidQueryPerUserAuditing(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtStorePolicyByLuidPerUserAuditing@@YAJPEAU_LUID@@PEAU_TOKEN_AUDIT_POLICY@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtStorePolicyByLuidPerUserAuditing(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtUpdatePerUserCache@@YAJPEAXPEAU_LSA_AUDIT_POLICY_STORAGE@@EPEAE@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtUpdatePerUserCache(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u8, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u8, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtWriteLogEx@@YAJPEAU_SE_ADT_PARAMETER_ARRAY@@PEAU_SE_ADT_PARAMETER_ARRAY_EX@@E@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtWriteLogEx(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u8) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u8) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtWritePerUserPolicyToStore@@YAJPEBGPEAU_LSA_AUDIT_POLICY_STORAGE@@E@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtWritePerUserPolicyToStore(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u8) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u8) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFlushSecurityLog@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFlushSecurityLog() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapGetImageNameFromProcessId@@YAJKKPEAPEAE@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapGetImageNameFromProcessId(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapReportGroupsAtLogonEvent@@YAJPEBU_EVENT_DESCRIPTOR@@PEAU_TOKEN_GROUPS@@PEAXPEAU_LUID@@PEAU_UNICODE_STRING@@43PEAW4_SECURITY_LOGON_TYPE@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapReportGroupsAtLogonEvent(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAddClaimsToAdtParamsAt@@YAJPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@PEAU_SE_ADT_PARAMETER_ARRAY@@K@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAddClaimsToAdtParamsAt(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditGroupsInToken@@YAJPEAXPEAU_LUID@@PEAU_UNICODE_STRING@@21PEAW4_SECURITY_LOGON_TYPE@@KK2@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditGroupsInToken(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: u32, p7: u32, p8: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtConstructTablePerUserAuditing@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtConstructTablePerUserAuditing() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtEnumeratePerUserAuditing@@YAJPEAPEAU_POLICY_AUDIT_SID_ARRAY@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtEnumeratePerUserAuditing(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtFilterAdminPerUserAuditing@@YAJPEAXPEAU_TOKEN_AUDIT_POLICY@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtFilterAdminPerUserAuditing(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtGenerateSpecialGroupsLogonAudit@@YAJPEAU_TOKEN_GROUPS@@PEAU_LUID@@PEAU_UNICODE_STRING@@2PEAXPEAU_SECPKG_CLIENT_INFO@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtGenerateSpecialGroupsLogonAudit(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitGenericAudits@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitGenericAudits() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitParametersArrayWorker@@YAJPEAU_SE_ADT_PARAMETER_ARRAY@@KKGGGPEAD@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitParametersArrayWorker(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: u16, p4: u16, p5: u16, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, u16, u16, u16, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitializeExtensibleAuditing@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitializeExtensibleAuditing() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitializeSpecialGroupsLogon@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitializeSpecialGroupsLogon() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitializeSpecializedProcessing@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitializeSpecializedProcessing() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLoadPolicySecurityDescriptor@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLoadPolicySecurityDescriptor() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLoadProcessCreationParameters@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLoadProcessCreationParameters() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLoadSpecialGroups@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLoadSpecialGroups() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLogoffPerUserAuditing@@YAJPEAU_LUID@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLogoffPerUserAuditing(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLogonPerUserAuditing@@YAJPEAXPEAU_LUID@@0@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLogonPerUserAuditing(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtOpenLog@@YAJPEAX@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtOpenLog(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtOpenPerUserAuditingKey@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtOpenPerUserAuditingKey() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtOpenSpecializedProcessingAuditingKey@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtOpenSpecializedProcessingAuditingKey() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtQueryPerUserAuditingByLuid@@YAJPEAU_LUID@@PEAU_TOKEN_AUDIT_POLICY@@KPEAKPEAE@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtQueryPerUserAuditingByLuid(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtQueryPerUserAuditingBySid@@YAJPEAXPEAU_TOKEN_AUDIT_POLICY@@KPEAKPEAE@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtQueryPerUserAuditingBySid(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtRemoveLuidQueryPerUserAuditing@@YAJPEAU_LUID@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtRemoveLuidQueryPerUserAuditing(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtStorePolicyByLuidPerUserAuditing@@YAJPEAU_LUID@@PEAU_TOKEN_AUDIT_POLICY@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtStorePolicyByLuidPerUserAuditing(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtUpdatePerUserCache@@YAJPEAXPEAU_LSA_AUDIT_POLICY_STORAGE@@EPEAE@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtUpdatePerUserCache(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u8, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u8, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtWriteLogEx@@YAJPEAU_SE_ADT_PARAMETER_ARRAY@@PEAU_SE_ADT_PARAMETER_ARRAY_EX@@E@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtWriteLogEx(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u8) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u8) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtWritePerUserPolicyToStore@@YAJPEBGPEAU_LSA_AUDIT_POLICY_STORAGE@@E@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtWritePerUserPolicyToStore(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u8) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u8) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapFlushSecurityLog@@YAJXZ
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapFlushSecurityLog() -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapGetImageNameFromProcessId@@YAJKKPEAPEAE@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapGetImageNameFromProcessId(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapReportGroupsAtLogonEvent@@YAJPEBU_EVENT_DESCRIPTOR@@PEAU_TOKEN_GROUPS@@PEAXPEAU_LUID@@PEAU_UNICODE_STRING@@43PEAW4_SECURITY_LOGON_TYPE@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapReportGroupsAtLogonEvent(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtLookupCategoryName@@YAJPEBU_GUID@@PEAPEAU_LSAPR_UNICODE_STRING@@@Z
pub unsafe fn ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtLookupCategoryName(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtLookupSubCategoryName@@YAJPEBU_GUID@@PEAPEAU_LSAPR_UNICODE_STRING@@@Z
pub unsafe fn ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtLookupSubCategoryName(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtRegisterSecurityEventSource@@YAJKPEBGPEAPEAX@Z
pub unsafe fn ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtRegisterSecurityEventSource(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtReportSecurityEvent@@YAJKPEAU_LSAP_SECURITY_EVENT_SOURCE@@KPEAXPEAU_AUDIT_PARAMS@@@Z
pub unsafe fn ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtReportSecurityEvent(p0: u32, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtRundownSecurityEventSource@@YAJKKPEAPEAX@Z
pub unsafe fn ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtRundownSecurityEventSource(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtUnregisterSecurityEventSource@@YAJKPEAPEAX@Z
pub unsafe fn ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtUnregisterSecurityEventSource(p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapGenAuditEvent@@YAJPEAXKPEAU_AUDIT_PARAMS@@0@Z
pub unsafe fn ext_ms_win_security_lsaauditrpc_l1_1_0_LsapGenAuditEvent(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapQueryAuditSecurity@@YAJKPEAPEAU_LSAPR_SR_SECURITY_DESCRIPTOR@@@Z
pub unsafe fn ext_ms_win_security_lsaauditrpc_l1_1_0_LsapQueryAuditSecurity(p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapRegisterAuditEvent@@YAJPEAU_AUTHZ_AUDIT_EVENT_TYPE_OLD@@PEAPEAX@Z
pub unsafe fn ext_ms_win_security_lsaauditrpc_l1_1_0_LsapRegisterAuditEvent(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapSetAuditSecurity@@YAJKPEAU_LSAPR_SR_SECURITY_DESCRIPTOR@@@Z
pub unsafe fn ext_ms_win_security_lsaauditrpc_l1_1_0_LsapSetAuditSecurity(p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapUnregisterAuditEvent@@YAJPEAPEAX@Z
pub unsafe fn ext_ms_win_security_lsaauditrpc_l1_1_0_LsapUnregisterAuditEvent(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_0_ActivateAudioPolicyManagerExtension@@YAJPEAUIAudioPolicyManager@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_0_ActivateAudioPolicyManagerExtension(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_GetAudioConfig@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_GetAudioConfig(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_GetShellReadyWnfStateName@@YAJPEAU_WNF_STATE_NAME@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_GetShellReadyWnfStateName(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandlePolicyVolumeUpdates@@YAJPEAUIAudioProcess@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandlePolicyVolumeUpdates(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleProxyProcessVolumeUpdates@@YAJPEAUIAudioProcess@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleProxyProcessVolumeUpdates(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleShellApplicationStateChange@@YAJIPEAUApplicationRecord@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleShellApplicationStateChange(p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleStreamStateChanges@@YAJPEBGPEAUIAudioStreamInfo@@PEAUIAudioProcess@@H@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleStreamStateChanges(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_MonoMixChange@@YAJ_N@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_MonoMixChange(p0: bool) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(bool) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_OnAudioSrvStarted@@YAJXZ
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_OnAudioSrvStarted() -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_OnDeviceFormatChanged@@YAJPEBGPEBUtWAVEFORMATEX@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_OnDeviceFormatChanged(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_RpcHandleProxyProcessCreated@@YAJPEAUIAudioProcess@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_RpcHandleProxyProcessCreated(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_RpcHandleProxyProcessTerminated@@YAJPEAUIAudioProcess@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_RpcHandleProxyProcessTerminated(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_SetAudioConfig@@YAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_N@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_SetAudioConfig(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_TryGetAudioSessionPropertyStore@@YAJPEAUIAudioSessionInfo@@PEAPEAUIPropertyStore@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_TryGetAudioSessionPropertyStore(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_0_DeactivateAudioPolicyManagerExtension@@YAJXZ
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_0_DeactivateAudioPolicyManagerExtension() -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_ActivateAudioPolicyManagerExtension@@YAJPEAUIAudioPolicyManager@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_ActivateAudioPolicyManagerExtension(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_GetAudioConfig@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_GetAudioConfig(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_GetShellReadyWnfStateName@@YAJPEAU_WNF_STATE_NAME@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_GetShellReadyWnfStateName(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_HandlePolicyVolumeUpdates@@YAJPEAUIAudioProcess@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_HandlePolicyVolumeUpdates(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_HandleProxyProcessVolumeUpdates@@YAJPEAUIAudioProcess@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_HandleProxyProcessVolumeUpdates(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_HandleShellApplicationStateChange@@YAJIPEAUApplicationRecord@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_HandleShellApplicationStateChange(p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_HandleStreamStateChanges@@YAJPEBGPEAUIAudioStreamInfo@@PEAUIAudioProcess@@H@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_HandleStreamStateChanges(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_MonoMixChange@@YAJ_N@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_MonoMixChange(p0: bool) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(bool) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_OnAudioSrvStarted@@YAJXZ
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_OnAudioSrvStarted() -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_OnDeviceFormatChanged@@YAJPEBGPEBUtWAVEFORMATEX@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_OnDeviceFormatChanged(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_OnPostMatchFormatStateChange@@YAJPEBG_N@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_OnPostMatchFormatStateChange(p0: *mut ::core::ffi::c_void, p1: bool) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, bool) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_OnPreMatchFormatStateChange@@YAJPEBG_N@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_OnPreMatchFormatStateChange(p0: *mut ::core::ffi::c_void, p1: bool) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, bool) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_RpcHandleProxyProcessCreated@@YAJPEAUIAudioProcess@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_RpcHandleProxyProcessCreated(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_RpcHandleProxyProcessTerminated@@YAJPEAUIAudioProcess@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_RpcHandleProxyProcessTerminated(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_SetAudioConfig@@YAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_N@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_SetAudioConfig(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_TryGetAudioSessionPropertyStore@@YAJPEAUIAudioSessionInfo@@PEAPEAUIPropertyStore@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_TryGetAudioSessionPropertyStore(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_DeactivateAudioPolicyManagerExtension@@YAJXZ
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_DeactivateAudioPolicyManagerExtension() -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerId@@YAJPEAU_GUID@@@Z
pub unsafe fn ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerId(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerIdForUser@@YAJQEAXPEAU_GUID@@@Z
pub unsafe fn ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerIdForUser(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerPolicyInfo@@YAJPEAU_GUID@@PEAPEAG1@Z
pub unsafe fn ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerPolicyInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerPolicyInfoForUser@@YAJQEAXPEAU_GUID@@PEAPEAG2@Z
pub unsafe fn ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerPolicyInfoForUser(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetTokenForContainer@@YAJPEBGPEAPEAX@Z
pub unsafe fn ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetTokenForContainer(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcPrelaunchContainerForUser@@YAJQEAXP6AXJUCPM_CONTAINER_POLICY_INFO@@PEAX@Z2@Z
pub unsafe fn ext_ms_win_containers_policymanagercli_l1_1_0_CpmcPrelaunchContainerForUser(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerId@@YAJPEAU_GUID@@@Z
pub unsafe fn ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerId(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerIdForUser@@YAJQEAXPEAU_GUID@@@Z
pub unsafe fn ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerIdForUser(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerPolicyInfo@@YAJPEAU_GUID@@PEAPEAG1@Z
pub unsafe fn ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerPolicyInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerPolicyInfoForUser@@YAJQEAXPEAU_GUID@@PEAPEAG2@Z
pub unsafe fn ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerPolicyInfoForUser(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetTokenForContainer@@YAJPEBGPEAPEAX@Z
pub unsafe fn ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetTokenForContainer(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcPrelaunchContainerForUser@@YAJQEAXP6AXJUCPM_CONTAINER_POLICY_INFO@@PEAX@Z2@Z
pub unsafe fn ext_ms_win_containers_policymanagercli_l1_1_1_CpmcPrelaunchContainerForUser(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z
pub unsafe fn api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal64(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x129360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z
pub unsafe fn api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x129360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z
pub unsafe fn api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal64(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x129360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z
pub unsafe fn api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x129360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z
pub unsafe fn api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal64(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x129360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z
pub unsafe fn api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x129360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z
pub unsafe fn api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal64(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x129360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z
pub unsafe fn api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x129360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsConcurrentSharedExclusiveSupported@@YAHXZ
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsConcurrentSharedExclusiveSupported() -> i32 {
    let address = crate::resolve(0x129360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsEndpointExemptFromStreamClassPolicy@@YAHPEBG@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsEndpointExemptFromStreamClassPolicy(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsStrictMatchFormatEnforced@@YAHXZ
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsStrictMatchFormatEnforced() -> i32 {
    let address = crate::resolve(0x129360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_IsConcurrentSharedExclusiveSupported@@YAHXZ
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_IsConcurrentSharedExclusiveSupported() -> i32 {
    let address = crate::resolve(0x129360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_IsEndpointExemptFromStreamClassPolicy@@YAHPEBG@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_IsEndpointExemptFromStreamClassPolicy(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_IsStrictMatchFormatEnforced@@YAHXZ
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_IsStrictMatchFormatEnforced() -> i32 {
    let address = crate::resolve(0x129360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializePerUserAuditingAndSD@@YAKPEAX@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializePerUserAuditingAndSD(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x129360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtNotifySpecialGroupLogonChange@@YAKPEAX@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtNotifySpecialGroupLogonChange(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x129360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtNotifySpecializedProcessingChange@@YAKPEAX@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtNotifySpecializedProcessingChange(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x129360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitializePerUserAuditingAndSD@@YAKPEAX@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitializePerUserAuditingAndSD(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x129360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtNotifySpecialGroupLogonChange@@YAKPEAX@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtNotifySpecialGroupLogonChange(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x129360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtNotifySpecializedProcessingChange@@YAKPEAX@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtNotifySpecializedProcessingChange(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x129360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize64@@YAKPEAKKPEAPEAUHSTRING__@@@Z
pub unsafe fn api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize64(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x1293f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize@@YAKPEAKKPEAPEAUHSTRING__@@@Z
pub unsafe fn api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x1293f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize64@@YAKPEAKKPEAPEAUHSTRING__@@@Z
pub unsafe fn api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize64(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x1293f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize@@YAKPEAKKPEAPEAUHSTRING__@@@Z
pub unsafe fn api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x1293f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtConstructPolicyPerUserAuditing@@YAEPEAU_LSA_AUDIT_POLICY_STORAGE@@PEAU_PER_USER_AUDITING_ELEMENT@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtConstructPolicyPerUserAuditing(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u8 {
    let address = crate::resolve(0x129420);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u8 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtConstructPolicyPerUserAuditing@@YAEPEAU_LSA_AUDIT_POLICY_STORAGE@@PEAU_PER_USER_AUDITING_ELEMENT@@@Z
pub unsafe fn ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtConstructPolicyPerUserAuditing(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u8 {
    let address = crate::resolve(0x129420);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u8 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_DoesVolumeGroupApplyToEndpoint@@YAHPEBG0@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_DoesVolumeGroupApplyToEndpoint(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129460);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsEndpointExemptFromLayoutPolicy@@YAHPEBG@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsEndpointExemptFromLayoutPolicy(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129460);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsExclusiveModeAllowedForProcess@@YAHPEAUIAudioProcess@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsExclusiveModeAllowedForProcess(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129460);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_DoesVolumeGroupApplyToEndpoint@@YAHPEBG0@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_DoesVolumeGroupApplyToEndpoint(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129460);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_IsEndpointExemptFromLayoutPolicy@@YAHPEBG@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_IsEndpointExemptFromLayoutPolicy(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129460);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_IsExclusiveModeAllowedForProcess@@YAHPEAUIAudioProcess@@@Z
pub unsafe fn ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_IsExclusiveModeAllowedForProcess(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x129460);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z
pub unsafe fn ColonSlashSlashW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> i32 {
    let address = crate::resolve(0x12e884);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?EraseMarkedText@URL_STRING@@QEAAXXZ
pub unsafe fn URL_STRING_EraseMarkedText(this: *mut URL_STRING) -> () {
    let address = crate::resolve(0x12e98c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut URL_STRING) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindFragmentA@@YAPEBDPEBDHH@Z
pub unsafe fn FindFragmentA(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x12e9a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z
pub unsafe fn MkBreakServer(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x12eaf8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z
pub unsafe fn UrlGuessScheme(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x12eb5c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_5c328152646180ee288d1a9dd0b78bc9>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
pub unsafe fn lambda_5c328152646180ee288d1a9dd0b78bc9_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x12fa20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_f196e20f90f9019039bb051f038faab7>@@CA@XZ
pub unsafe fn lambda_f196e20f90f9019039bb051f038faab7_lambda_invoker_cdecl() -> () {
    let address = crate::resolve(0x12faa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Operator | PDB Internal | ABI __cdecl | ??R<lambda_057488ec2a114cea6fb77af5c8c7453a>@@QEBA@PEBDAEAGG@Z
pub unsafe fn lambda_057488ec2a114cea6fb77af5c8c7453a_operator(this: *const lambda_057488ec2a114cea6fb77af5c8c7453a, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16) -> () {
    let address = crate::resolve(0x12fca4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const lambda_057488ec2a114cea6fb77af5c8c7453a, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_EAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@UEAAPEAXI@Z
pub unsafe fn AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry_vector_deleting_destructor(this: *mut AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x12ff10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_EStateManagerTelemetry@@UEAAPEAXI@Z
pub unsafe fn StateManagerTelemetry_vector_deleting_destructor(this: *mut StateManagerTelemetry, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x12ff10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateManagerTelemetry, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@UEAAPEAXI@Z
pub unsafe fn AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry_scalar_deleting_destructor(this: *mut AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x12ff10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AppxCreateProcessExtensions_AppxCreateProcessExtensionsTelemetry, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GStateManagerTelemetry@@UEAAPEAXI@Z
pub unsafe fn StateManagerTelemetry_scalar_deleting_destructor(this: *mut StateManagerTelemetry, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x12ff10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateManagerTelemetry, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SbFilterProcedure_GetFileVersion@@YAPEAXPEAX@Z
pub unsafe fn SbFilterProcedure_GetFileVersion(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x132540);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$_PushBackOne2@AEBI@?$vector@IV?$allocator@I@utl@@@utl@@AEAA_NAEBI@Z
pub unsafe fn utl_vector_unsigned_int__class_utl__allocator_unsigned_int_PushBackOne2_unsigned_int_const(this: *mut utl_vector_unsigned_int__class_utl__allocator_unsigned_int, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x132550);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut utl_vector_unsigned_int__class_utl__allocator_unsigned_int, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$vector@IV?$allocator@I@utl@@@utl@@QEAA@XZ
pub unsafe fn utl_vector_unsigned_int__class_utl__allocator_unsigned_int_vector_unsigned_int__class_utl__allocator_unsigned_int() -> () {
    let address = crate::resolve(0x1325fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetImageTuple@TelemetryAssert@di@@CAHPEAU_IMAGE_DOS_HEADER@@PEADKPEAK2@Z
pub unsafe fn di_TelemetryAssert_GetImageTuple(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1327d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ
pub unsafe fn ioring_impl_um_io_ring_InternalCleanup(this: *mut ioring_impl_um_io_ring) -> i32 {
    let address = crate::resolve(0x132874);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ioring_impl_um_io_ring) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?ValidateSegmentArray@um_io_ring@ioring_impl@@QEAAJIQEAT_FILE_SEGMENT_ELEMENT@@I@Z
pub unsafe fn ioring_impl_um_io_ring_ValidateSegmentArray(this: *mut ioring_impl_um_io_ring, p0: u32, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x1329ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ioring_impl_um_io_ring, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_Uninit@?$vector@IV?$allocator@I@utl@@@utl@@AEAAXXZ
pub unsafe fn utl_vector_unsigned_int__class_utl__allocator_unsigned_int_Uninit(this: *mut utl_vector_unsigned_int__class_utl__allocator_unsigned_int) -> () {
    let address = crate::resolve(0x132ad4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut utl_vector_unsigned_int__class_utl__allocator_unsigned_int) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0um_io_ring@ioring_impl@@QEAA@XZ
pub unsafe fn ioring_impl_um_io_ring_um_io_ring() -> () {
    let address = crate::resolve(0x132b60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$unique_ptr@Vum_io_ring@ioring_impl@@U?$default_delete@Vum_io_ring@ioring_impl@@@utl@@@utl@@QEAA@XZ
pub unsafe fn utl_unique_ptr_class_ioring_impl__um_io_ring__struct_utl__default_delete_class_ioring_impl__um_io_ring_unique_ptr_class_ioring_impl__um_io_ring__struct_utl__default_delete_class_ioring_impl__um_io_ring(this: *mut utl_unique_ptr_class_ioring_impl__um_io_ring__struct_utl__default_delete_class_ioring_impl__um_io_ring) -> () {
    let address = crate::resolve(0x132b94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut utl_unique_ptr_class_ioring_impl__um_io_ring__struct_utl__default_delete_class_ioring_impl__um_io_ring) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1um_io_ring@ioring_impl@@QEAA@XZ
pub unsafe fn ioring_impl_um_io_ring_um_io_ring_2(this: *mut ioring_impl_um_io_ring) -> () {
    let address = crate::resolve(0x132bc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ioring_impl_um_io_ring) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ExpandEnvironmentStringSimple@@YAKPEAXPEBDPEADK@Z
pub unsafe fn ExpandEnvironmentStringSimple_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> u32 {
    let address = crate::resolve(0x139020);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z
pub unsafe fn PathUnExpandEnvStrings_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32) -> i32 {
    let address = crate::resolve(0x139038);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z
pub unsafe fn UnExpandEnvironmentString_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: u32) -> i32 {
    let address = crate::resolve(0x139164);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SbFilterProcedure_Registry@@YAPEAXPEAX@Z
pub unsafe fn SbFilterProcedure_Registry(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x13bdf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0<lambda_7ebd78b2285e536b77fc09a556478e61>@@QEAA@AEAPEBG@Z
pub unsafe fn lambda_7ebd78b2285e536b77fc09a556478e61_lambda_7ebd78b2285e536b77fc09a556478e61(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x13c754);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Unregister@StateLock@@SAJPEAXI@Z
pub unsafe fn StateLock_Unregister(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x13ed40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_5dce0da71e288338b5fb44c2606543f3>@@CA@XZ
pub unsafe fn lambda_5dce0da71e288338b5fb44c2606543f3_lambda_invoker_cdecl() -> () {
    let address = crate::resolve(0x13fa00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z
pub unsafe fn Logging_LogAppHiveLoadError(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x13fb10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?LogDataStoreError@Logging@@SAJPEBGJ@Z
pub unsafe fn Logging_LogDataStoreError(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x13fb88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z
pub unsafe fn Common_AutoNoImpersonateDuringScope_ChangeThreadToken(this: *mut Common_AutoNoImpersonateDuringScope, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1400ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_AutoNoImpersonateDuringScope, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z
pub unsafe fn StateChangeNotification_DeleteStateName(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x140120);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z
pub unsafe fn StateChangeNotification_GetUserKey(p0: *mut ::core::ffi::c_void, p1: bool, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x140210);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, bool, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z
pub unsafe fn StateChangeNotification_RemoveStateNameFromList(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1403f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z
pub unsafe fn StateChangeNotification_Unregister(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1404c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z
pub unsafe fn StateChangeNotification_WriteStateName(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x14097c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z
pub unsafe fn StateSpace_CreateSystemAppDataRoamingSubkey(this: *mut StateSpace, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x141f1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetStateRootPathBase@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z
pub unsafe fn StateSpace_GetStateRootPathBase(this: *mut StateSpace, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1425c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z
pub unsafe fn StateSpace_GetStateVersion(this: *mut StateSpace, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x14263c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z
pub unsafe fn StateFileTime_IsValidOverride(p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x1427c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?ResetState@StateSpace@@QEAAJXZ
pub unsafe fn StateSpace_ResetState(this: *mut StateSpace) -> i32 {
    let address = crate::resolve(0x142a4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z
pub unsafe fn StateSpace_SetRoamingLastObservedChangeTime(this: *mut StateSpace, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x142d10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetStateVersion@StateSpace@@QEAAJI@Z
pub unsafe fn StateSpace_SetStateVersion(this: *mut StateSpace, p0: u32) -> i32 {
    let address = crate::resolve(0x142e24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateSpace, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1Container@WalkStructuredState@@QEAA@XZ
pub unsafe fn WalkStructuredState_Container_Container(this: *mut WalkStructuredState_Container) -> () {
    let address = crate::resolve(0x142fbc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut WalkStructuredState_Container) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z
pub unsafe fn WalkStructuredState_Containers_AddContainers(this: *mut WalkStructuredState_Containers, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x143444);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut WalkStructuredState_Containers, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AutoHandleCloseContainer@State@@YAXPEAX@Z
pub unsafe fn State_AutoHandleCloseContainer(this: *mut State, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x14361c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut State, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z
pub unsafe fn RoamingTimestampFixer_FixRoamingTimestamps(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x143730);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z
pub unsafe fn WalkStructuredState_Containers_GetNext(this: *mut WalkStructuredState_Containers, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1437c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut WalkStructuredState_Containers, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z
pub unsafe fn StateFileTime_IsInRange(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x14389c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsValidRange@StateFileTime@@SA_NAEBU_FILETIME@@0@Z
pub unsafe fn StateFileTime_IsValidRange(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x1438ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z
pub unsafe fn WalkStructuredState_Containers_Push(this: *mut WalkStructuredState_Containers, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x143954);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut WalkStructuredState_Containers, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z
pub unsafe fn WalkStructuredState_Walk(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x143a50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z
pub unsafe fn RoamingTimestampFixer_WalkFileSystemVisitor(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x143b10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z
pub unsafe fn WalkStructuredState_WalkSetting(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x143c08);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z
pub unsafe fn WalkStructuredState_WalkSettings(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x143e7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z
pub unsafe fn StateAtom_Commit(this: *mut StateAtom, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x144234);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateAtom, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z
pub unsafe fn ReservedForLocalUse_FormatProductId(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x144ae0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z
pub unsafe fn ARI_Internal_PackageFamilyNameFromProductId(this: *mut ARI_Internal, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x144bc4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_Internal, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z
pub unsafe fn tson_output_archive_operator___struct_tson__ansistring_tag(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x144f58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z
pub unsafe fn tson_output_archive_operator___struct_tson__string_tag(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x144fb8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
pub unsafe fn tson_output_archive_operator___bool(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x145018);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z
pub unsafe fn tson_output_archive_operator___struct_tson__size_tag(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x145094);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z
pub unsafe fn tson_output_archive_operator___class_tson__nvp_unsigned_char(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1450e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RV?$nvp@AEAJ@tson@@V?$nvp@AEAUansistring_tag@tson@@@1@V?$nvp@AEAG@1@V21@V?$nvp@AEAI@1@V?$nvp@AEAUstring_tag@tson@@@1@V21@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@$$QEAV?$nvp@AEAG@1@1$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@1@Z
pub unsafe fn tson_output_archive_operator___class_tson__nvp_long_____class_tson__nvp_struct_tson__ansistring_tag_____class_tson__nvp_unsigned_short_____class_tson__nvp_struct_tson__ansistring_tag_____class_tson__nvp_unsigned_int_____class_tson__nvp_struct_tson__string_tag_____class_tson__nvp_struct_tson__ansistring_tag(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x145134);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RV?$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAN@1@@Z
pub unsafe fn tson_output_archive_operator___class_tson__nvp_double(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1451f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
pub unsafe fn tson_output_archive_operator___class_tson__nvp_struct_tson__ansistring_tag(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x145260);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@AEAU_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@@input_archive@tson@@AEAAXAEAU_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@@Z
pub unsafe fn tson_input_archive_process_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest(this: *mut tson_input_archive, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1453cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_input_archive, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z
pub unsafe fn tson_output_archive_process_class_tson__nvp_unsigned_short(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1454a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z
pub unsafe fn tson_input_archive_process_class_tson__nvp_unsigned_int(this: *mut tson_input_archive, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x145504);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_input_archive, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z
pub unsafe fn tson_output_archive_process_class_tson__nvp_unsigned_int(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x145568);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
pub unsafe fn tson_input_archive_process_class_tson__nvp_long(this: *mut tson_input_archive, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1455c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_input_archive, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
pub unsafe fn tson_output_archive_process_class_tson__nvp_long(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x145624);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEAJ@tson@@V?$nvp@AEA_N@2@V32@V32@V32@V32@V?$nvp@AEA_K@2@V12@V42@V12@V?$nvp@AEAI@2@V42@V12@V12@V52@V32@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEA_N@1@1111$$QEAV?$nvp@AEA_K@1@020$$QEAV?$nvp@AEAI@1@20031@Z
pub unsafe fn tson_input_archive_process_class_tson__nvp_long_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_bool(this: *mut tson_input_archive, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void, p12: *mut ::core::ffi::c_void, p13: *mut ::core::ffi::c_void, p14: *mut ::core::ffi::c_void, p15: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x14567c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_input_archive, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEA_K@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z
pub unsafe fn tson_input_archive_process_class_tson__nvp_uint64_t(this: *mut tson_input_archive, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x145888);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_input_archive, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEA_K@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z
pub unsafe fn tson_output_archive_process_class_tson__nvp_uint64_t(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1458ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
pub unsafe fn tson_input_archive_process_class_tson__nvp_bool(this: *mut tson_input_archive, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x145948);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_input_archive, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00000$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z
pub unsafe fn tson_input_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_long_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_bool(this: *mut tson_input_archive, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void, p12: *mut ::core::ffi::c_void, p13: *mut ::core::ffi::c_void, p14: *mut ::core::ffi::c_void, p15: *mut ::core::ffi::c_void, p16: *mut ::core::ffi::c_void, p17: *mut ::core::ffi::c_void, p18: *mut ::core::ffi::c_void, p19: *mut ::core::ffi::c_void, p20: *mut ::core::ffi::c_void, p21: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1459bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_input_archive, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00000$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z
pub unsafe fn tson_output_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_long_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_bool(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void, p12: *mut ::core::ffi::c_void, p13: *mut ::core::ffi::c_void, p14: *mut ::core::ffi::c_void, p15: *mut ::core::ffi::c_void, p16: *mut ::core::ffi::c_void, p17: *mut ::core::ffi::c_void, p18: *mut ::core::ffi::c_void, p19: *mut ::core::ffi::c_void, p20: *mut ::core::ffi::c_void, p21: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x145b0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z
pub unsafe fn tson_input_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_long_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_bool(this: *mut tson_input_archive, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void, p12: *mut ::core::ffi::c_void, p13: *mut ::core::ffi::c_void, p14: *mut ::core::ffi::c_void, p15: *mut ::core::ffi::c_void, p16: *mut ::core::ffi::c_void, p17: *mut ::core::ffi::c_void, p18: *mut ::core::ffi::c_void, p19: *mut ::core::ffi::c_void, p20: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x145c6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_input_archive, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z
pub unsafe fn tson_output_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_long_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_bool(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void, p12: *mut ::core::ffi::c_void, p13: *mut ::core::ffi::c_void, p14: *mut ::core::ffi::c_void, p15: *mut ::core::ffi::c_void, p16: *mut ::core::ffi::c_void, p17: *mut ::core::ffi::c_void, p18: *mut ::core::ffi::c_void, p19: *mut ::core::ffi::c_void, p20: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x145dac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V?$nvp@AEA_K@2@V?$nvp@AEAJ@2@V32@V42@V?$nvp@AEAI@2@V32@V42@V42@V52@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000$$QEAV?$nvp@AEA_K@1@$$QEAV?$nvp@AEAJ@1@12$$QEAV?$nvp@AEAI@1@12230@Z
pub unsafe fn tson_output_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_bool(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void, p12: *mut ::core::ffi::c_void, p13: *mut ::core::ffi::c_void, p14: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x145efc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z
pub unsafe fn tson_input_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_long_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_bool(this: *mut tson_input_archive, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void, p12: *mut ::core::ffi::c_void, p13: *mut ::core::ffi::c_void, p14: *mut ::core::ffi::c_void, p15: *mut ::core::ffi::c_void, p16: *mut ::core::ffi::c_void, p17: *mut ::core::ffi::c_void, p18: *mut ::core::ffi::c_void, p19: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x14600c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_input_archive, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z
pub unsafe fn tson_output_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_long_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_bool(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void, p12: *mut ::core::ffi::c_void, p13: *mut ::core::ffi::c_void, p14: *mut ::core::ffi::c_void, p15: *mut ::core::ffi::c_void, p16: *mut ::core::ffi::c_void, p17: *mut ::core::ffi::c_void, p18: *mut ::core::ffi::c_void, p19: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x14613c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z
pub unsafe fn tson_input_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_long_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_bool(this: *mut tson_input_archive, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void, p12: *mut ::core::ffi::c_void, p13: *mut ::core::ffi::c_void, p14: *mut ::core::ffi::c_void, p15: *mut ::core::ffi::c_void, p16: *mut ::core::ffi::c_void, p17: *mut ::core::ffi::c_void, p18: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x14627c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_input_archive, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z
pub unsafe fn tson_output_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_long_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_bool(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void, p12: *mut ::core::ffi::c_void, p13: *mut ::core::ffi::c_void, p14: *mut ::core::ffi::c_void, p15: *mut ::core::ffi::c_void, p16: *mut ::core::ffi::c_void, p17: *mut ::core::ffi::c_void, p18: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x14639c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z
pub unsafe fn tson_output_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_long_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_bool(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void, p12: *mut ::core::ffi::c_void, p13: *mut ::core::ffi::c_void, p14: *mut ::core::ffi::c_void, p15: *mut ::core::ffi::c_void, p16: *mut ::core::ffi::c_void, p17: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1464cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEA_K@2@V?$nvp@AEAJ@2@V32@V42@V?$nvp@AEAI@2@V32@V42@V42@V52@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEA_K@1@$$QEAV?$nvp@AEAJ@1@12$$QEAV?$nvp@AEAI@1@12230@Z
pub unsafe fn tson_output_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_bool(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1465ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z
pub unsafe fn tson_output_archive_process_class_tson__nvp_bool_____class_tson__nvp_long_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_bool_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_uint64_t_____class_tson__nvp_long_____class_tson__nvp_long_____class_tson__nvp_unsigned_int_____class_tson__nvp_bool(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void, p12: *mut ::core::ffi::c_void, p13: *mut ::core::ffi::c_void, p14: *mut ::core::ffi::c_void, p15: *mut ::core::ffi::c_void, p16: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1466e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16)
}

/// Method | PDB Internal | ABI __cdecl | ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z
pub unsafe fn tson_write_buffer_push_back_unsigned_char(this: *mut tson_write_buffer, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x1467f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_write_buffer, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$push_back@W4archive_marker@details@tson@@@write_buffer@tson@@QEAA_NAEBW4archive_marker@details@1@@Z
pub unsafe fn tson_write_buffer_push_back_enum_tson__details__archive_marker(this: *mut tson_write_buffer, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x1467f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_write_buffer, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$serialize@Vinput_archive@tson@@@_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@QEAAXAEAVinput_archive@tson@@@Z
pub unsafe fn tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest_serialize_class_tson__input_archive(this: *mut tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1468f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$serialize@Voutput_archive@tson@@@_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
pub unsafe fn tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest_serialize_class_tson__output_archive(this: *mut tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x146c68);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$set_flag_value@PEAG@?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXGPEBDPEAG@Z
pub unsafe fn tip2_details_shared_data_0__0__0_set_flag_value_unsigned_short(this: *mut tip2_details_shared_data_0__0__0, p0: u16, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x146fdc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_shared_data_0__0__0, u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z
pub unsafe fn tson_output_archive_output_archive(p0: *mut ::core::ffi::c_void, p1: u8) -> () {
    let address = crate::resolve(0x147040);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u8) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0test_flag@tip2@@QEAA@$$QEAU01@@Z
pub unsafe fn tip2_test_flag_test_flag(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1470f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@QEAA@XZ
pub unsafe fn tip2_details_merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest_merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest_2(this: *mut tip2_details_merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest) -> () {
    let address = crate::resolve(0x147190);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAA@XZ
pub unsafe fn tip2_details_shared_data_0__0__0_shared_data_0__0__0_2(this: *mut tip2_details_shared_data_0__0__0) -> () {
    let address = crate::resolve(0x1471ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_shared_data_0__0__0) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
pub unsafe fn tip2_test_data_control_class_tip2__details__merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest_test_data_control_class_tip2__details__merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest(this: *mut tip2_test_data_control_class_tip2__details__merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest) -> () {
    let address = crate::resolve(0x147228);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_test_data_control_class_tip2__details__merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1test_state@tip2@@QEAA@XZ
pub unsafe fn tip2_test_state_test_state(this: *mut tip2_test_state) -> () {
    let address = crate::resolve(0x14726c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_test_state) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GTransientContext@PackageDependency@ARI@@QEAAPEAXI@Z
pub unsafe fn ARI_PackageDependency_TransientContext_scalar_deleting_destructor(this: *mut ARI_PackageDependency_TransientContext, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x147644);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_PackageDependency_TransientContext, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_Gtest_flag@tip2@@QEAAPEAXI@Z
pub unsafe fn tip2_test_flag_scalar_deleting_destructor(this: *mut tip2_test_flag, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x14766c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_test_flag, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z
pub unsafe fn ARI_DependencyMiniRepository__DEPENDENCY_GRAPH_IsPackageInGraph(this: *const ARI_DependencyMiniRepository__DEPENDENCY_GRAPH, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x14914c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__DEPENDENCY_GRAPH, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?PropVariantClear@details@tip2@@YAJPEAUtagPROPVARIANT@@@Z
pub unsafe fn tip2_details_PropVariantClear(this: *mut tip2_details, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x149a10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@AEAAKXZ
pub unsafe fn tip2_details_merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest_Release(this: *mut tip2_details_merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest) -> u32 {
    let address = crate::resolve(0x149aec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetDependencyGraphId@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z
pub unsafe fn ARI_ProcessPackageGraphEntry_SetDependencyGraphId(this: *mut ARI_ProcessPackageGraphEntry, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x149f08);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_ProcessPackageGraphEntry, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?begin_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ
pub unsafe fn tip2_details_shared_data_0__0__0_begin_update(this: *mut tip2_details_shared_data_0__0__0) -> bool {
    let address = crate::resolve(0x14a444);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_shared_data_0__0__0) -> bool = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?close@?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
pub unsafe fn tip2_test_data_control_class_tip2__details__merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest_close(this: *mut tip2_test_data_control_class_tip2__details__merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest) -> () {
    let address = crate::resolve(0x14a480);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_test_data_control_class_tip2__details__merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?deserialize@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
pub unsafe fn tip2_details_merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest_deserialize(this: *mut tip2_details_merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x14a580);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
pub unsafe fn tip2_details_shared_data_0__0__0_end_update(this: *mut tip2_details_shared_data_0__0__0) -> () {
    let address = crate::resolve(0x14a5b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_shared_data_0__0__0) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?evaluate@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXXZ
pub unsafe fn tip2_details_merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest_evaluate(this: *mut tip2_details_merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest) -> () {
    let address = crate::resolve(0x14a8a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?evaluate@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
pub unsafe fn tip2_details_shared_data_0__0__0_evaluate(this: *mut tip2_details_shared_data_0__0__0) -> () {
    let address = crate::resolve(0x14a8b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_shared_data_0__0__0) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?evaluate@_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@QEAAXXZ
pub unsafe fn tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest_evaluate(this: *mut tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest) -> () {
    let address = crate::resolve(0x14a924);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z
pub unsafe fn tip2_details_evaluate_flags(this: *mut tip2_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x14ae4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?find_flags_match@details@tip2@@YAPEBUtest_requirement@2@AEBVtest_state@2@PEBU32@_N@Z
pub unsafe fn tip2_details_find_flags_match(this: *mut tip2_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x14af14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?finishNode@output_archive@tson@@QEAAXXZ
pub unsafe fn tson_output_archive_finishNode(this: *mut tson_output_archive) -> () {
    let address = crate::resolve(0x14af64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z
pub unsafe fn tip2_details_shared_data_0__0__0_get_or_add_flag_under_lock(this: *mut tip2_details_shared_data_0__0__0, p0: u16, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x14b06c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_shared_data_0__0__0, u16, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?on_result@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z
pub unsafe fn tip2_details_shared_data_0__0__0_on_result(this: *mut tip2_details_shared_data_0__0__0, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x14b2ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_shared_data_0__0__0, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?reason_string@details@tip2@@YAPEBDPEBD@Z
pub unsafe fn tip2_details_reason_string(this: *mut tip2_details, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x14b468);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
pub unsafe fn tson_save_nothrow(this: *mut tson, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x14b6f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?search@input_archive@tson@@AEAA_NXZ
pub unsafe fn tson_input_archive_search(this: *mut tson_input_archive) -> bool {
    let address = crate::resolve(0x14bc2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_input_archive) -> bool = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?set_value@test_flag@tip2@@QEAAXPEBG@Z
pub unsafe fn tip2_test_flag_set_value(this: *mut tip2_test_flag, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x14bff4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_test_flag, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?startNode@output_archive@tson@@QEAAXXZ
pub unsafe fn tson_output_archive_startNode(this: *mut tson_output_archive) -> () {
    let address = crate::resolve(0x14c1c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?write_name@output_archive@tson@@AEAA_N_N@Z
pub unsafe fn tson_output_archive_write_name(this: *mut tson_output_archive, p0: bool) -> bool {
    let address = crate::resolve(0x14c200);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, bool) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z
pub unsafe fn Common_AutoPtrDeallocate_class_Common__StringBuffer(this: *mut Common, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x14d010);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z
pub unsafe fn Common_AutoPtr_class_Common__StringBuffer__void____cdecl_Common__AutoPtrDeallocate_class_Common__StringBuffer______class_Common__StringBuffer_operator(this: *mut Common_AutoPtr_class_Common__StringBuffer__void____cdecl_Common__AutoPtrDeallocate_class_Common__StringBuffer______class_Common__StringBuffer, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x14d0a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_AutoPtr_class_Common__StringBuffer__void____cdecl_Common__AutoPtrDeallocate_class_Common__StringBuffer______class_Common__StringBuffer, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GStringBuffer@Common@@QEAAPEAXI@Z
pub unsafe fn Common_StringBuffer_scalar_deleting_destructor(this: *mut Common_StringBuffer, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x14d7a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_StringBuffer, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z
pub unsafe fn Common_Array_class_Common__StringBuffer__class_Common__ContainerOperations_class_Common__StringBuffer__class_Common__StringBuffer___class_Common__NoKey__class_Common__ContainerOperations_class_Common__NoKey__class_Common__StringBuffer___class_Common__ArrayOperations_class_Common__StringBuffer__class_Common__NoKey_Add(this: *mut Common_Array_class_Common__StringBuffer__class_Common__ContainerOperations_class_Common__StringBuffer__class_Common__StringBuffer___class_Common__NoKey__class_Common__ContainerOperations_class_Common__NoKey__class_Common__StringBuffer___class_Common__ArrayOperations_class_Common__StringBuffer__class_Common__NoKey, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x14d7dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_Array_class_Common__StringBuffer__class_Common__ContainerOperations_class_Common__StringBuffer__class_Common__StringBuffer___class_Common__NoKey__class_Common__ContainerOperations_class_Common__NoKey__class_Common__StringBuffer___class_Common__ArrayOperations_class_Common__StringBuffer__class_Common__NoKey, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Delete@?$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z
pub unsafe fn Common_ContainerOperations_class_Common__StringBuffer__class_Common__StringBuffer_Delete(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x14d820);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N@Z
pub unsafe fn StateRepository_Cache_Entity_Package_NoThrow_GetIsEffectiveSupportedUsersMultiple(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x14e9cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIsSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N2@Z
pub unsafe fn StateRepository_Cache_Entity_Package_NoThrow_GetIsSupportedUsersMultiple(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x14ea78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?EtwDynamicPropertiesError@ReservedForLocalUse@@YAXAEBU_EVENT_DESCRIPTOR@@JPEBG@Z
pub unsafe fn ReservedForLocalUse_EtwDynamicPropertiesError(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x14f1f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z
pub unsafe fn ReservedForLocalUse_GetDynamicApplicationContentUriRules(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x14f4a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPackageOrigin2@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ
pub unsafe fn ARI_DependencyMiniRepository__DEPENDENCY_GRAPH_NODE_GetPackageOrigin2(this: *const ARI_DependencyMiniRepository__DEPENDENCY_GRAPH_NODE) -> i32 {
    let address = crate::resolve(0x14f7cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__DEPENDENCY_GRAPH_NODE) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPackageOrigin@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ
pub unsafe fn ARI_DependencyMiniRepository__DEPENDENCY_GRAPH_NODE_GetPackageOrigin(this: *const ARI_DependencyMiniRepository__DEPENDENCY_GRAPH_NODE) -> i32 {
    let address = crate::resolve(0x14f864);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ARI_DependencyMiniRepository__DEPENDENCY_GRAPH_NODE) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetOutputForNoDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAI0@Z
pub unsafe fn ReservedForLocalUse_SetOutputForNoDynamicApplicationContentUriRules(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x14f96c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z
pub unsafe fn ARI_DependencyMiniRepository_LogDMRExceptionDuringLoad(this: *mut ARI_DependencyMiniRepository, p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x150a60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_DependencyMiniRepository, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$FormatArchitecture@DPEBD@ReservedForLocalUse@@YA_NIIPEAIPEAD@Z
pub unsafe fn ReservedForLocalUse_FormatArchitecture_char__char_const(this: *mut ReservedForLocalUse, p0: u32, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x150b10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z
pub unsafe fn ReservedForLocalUse_FormatName_char__char_const(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x150bb8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z
pub unsafe fn ReservedForLocalUse_FormatResourceId_char__char_const(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x150c44);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z
pub unsafe fn ReservedForLocalUse_IsCharacterValid_char(this: *mut ReservedForLocalUse, p0: i8) -> bool {
    let address = crate::resolve(0x150cf8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, i8) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ??$IsPublisherIdValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z
pub unsafe fn ReservedForLocalUse_IsPublisherIdValid_char__char_const(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x150d24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ??$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z
pub unsafe fn ReservedForLocalUse_IsPublisherValid_char__char_const(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x150d6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ParseVersionField@DPEBD@ReservedForLocalUse@@YAJDPEBDPEAGPEAI@Z
pub unsafe fn ReservedForLocalUse_ParseVersionField_char__char_const(this: *mut ReservedForLocalUse, p0: i8, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x150ea4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, i8, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?FormatApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z
pub unsafe fn ARI_Identity_Convert_char__char____char_const____struct_PACKAGE_IDA_FormatApplicationUserModelId(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x15103c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z
pub unsafe fn ARI_Identity_Convert_char__char____char_const____struct_PACKAGE_IDA_PackageFamilyNameFromId(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x151204);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z
pub unsafe fn ARI_Identity_Convert_char__char____char_const____struct_PACKAGE_IDA_PackageFullNameFromId(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x151324);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z
pub unsafe fn ARI_Identity_Convert_char__char____char_const____struct_PACKAGE_IDA_PackageIdBasicFromFullName(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x151538);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?PackageNameAndPublisherIdFromFamilyName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z
pub unsafe fn ARI_Identity_Convert_char__char____char_const____struct_PACKAGE_IDA_PackageNameAndPublisherIdFromFamilyName(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x151820);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?PackagePublisherAddUserIfNecessary@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAXPEAPEAG@Z
pub unsafe fn ARI_Identity_Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAGE_ID_PackagePublisherAddUserIfNecessary(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x151988);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z
pub unsafe fn ARI_Internal_PackagePublisherIdFromPublisher(this: *mut ARI_Internal, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x151c28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_Internal, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z
pub unsafe fn ARI_Identity_Convert_char__char____char_const____struct_PACKAGE_ID_ParseApplicationUserModelId(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x151cd8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z
pub unsafe fn ARI_Identity_Convert_char__char____char_const____struct_PACKAGE_IDA_ParseApplicationUserModelId(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x151e78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?VerifyPackagePublisher@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAW4PackagePublisherNamespace@@@Z
pub unsafe fn ARI_Identity_Convert_char__char____char_const____struct_PACKAGE_IDA_VerifyPackagePublisher(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x152244);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Insert_AppendOnRankCollision@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@0@Z
pub unsafe fn ARI_ProcessPackageGraphEntry_Insert_AppendOnRankCollision(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1522d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z
pub unsafe fn ARI_Internal_EtwUpdatePackageStatusForUserError(this: *mut ARI_Internal, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: u32, p4: u32) -> () {
    let address = crate::resolve(0x152328);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_Internal, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, u32, u32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z
pub unsafe fn ARI_Internal_EtwUpdatePackageStatusForUserSuccess(this: *mut ARI_Internal, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> () {
    let address = crate::resolve(0x1523f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_Internal, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z
pub unsafe fn ARI_Internal_UpdateStatusForUser(this: *mut ARI_Internal, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> i32 {
    let address = crate::resolve(0x152498);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ARI_Internal, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z
pub unsafe fn Common_AutoPtrDeallocate_class_AppXMiniRepository(this: *mut Common, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1525b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1AppXMiniRepository@@QEAA@XZ
pub unsafe fn AppXMiniRepository_AppXMiniRepository(this: *mut AppXMiniRepository) -> () {
    let address = crate::resolve(0x1525d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AppXMiniRepository) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIsDevelopmentMode@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N2@Z
pub unsafe fn StateRepository_Cache_Entity_Package_NoThrow_GetIsDevelopmentMode(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x152614);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z
pub unsafe fn Common_StringBuilder_InsertGuid(this: *mut Common_StringBuilder, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x152d50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_StringBuilder, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?InsertUInt32Hex@StringBuilder@Common@@QEAAJKK@Z
pub unsafe fn Common_StringBuilder_InsertUInt32Hex(this: *mut Common_StringBuilder, p0: u32, p1: u32) -> i32 {
    let address = crate::resolve(0x152dec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_StringBuilder, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$DeallocateArray@PEBG@Common@@YAXPEBG@Z
pub unsafe fn Common_DeallocateArray_unsigned_short_const(this: *mut Common, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x152ea0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?GenericMapAllocate@?$GenericMap@PEBGPEBG@Common@@CAPEAXPEAU_RTL_AVL_TABLE@@K@Z
pub unsafe fn Common_GenericMap_unsigned_short_const____unsigned_short_const_GenericMapAllocate(p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x152ec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?GenericMapFree@?$GenericMap@PEBGPEBG@Common@@CAXPEAU_RTL_AVL_TABLE@@PEAX@Z
pub unsafe fn Common_GenericMap_unsigned_short_const____unsigned_short_const_GenericMapFree(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x152f70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Insert@?$GenericMap@PEBGPEBG@Common@@QEAAJPEBG0@Z
pub unsafe fn Common_GenericMap_unsigned_short_const____unsigned_short_const_Insert(this: *mut Common_GenericMap_unsigned_short_const____unsigned_short_const, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x152f80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_GenericMap_unsigned_short_const____unsigned_short_const, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z
pub unsafe fn Common_IsDirectoryReparsePointOpaque(this: *mut Common, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x1532b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1DirectoryTreeWalker@Common@@QEAA@XZ
pub unsafe fn Common_DirectoryTreeWalker_DirectoryTreeWalker(this: *mut Common_DirectoryTreeWalker) -> () {
    let address = crate::resolve(0x153fd4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_DirectoryTreeWalker) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z
pub unsafe fn Common_DirectoryTreeWalker_AppendNameToDirPath(this: *mut Common_DirectoryTreeWalker, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x154034);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_DirectoryTreeWalker, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z
pub unsafe fn Common_DirectoryTreeWalker_DefaultFindCloseCallback(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x154140);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z
pub unsafe fn Common_DirectoryTreeWalker_DefaultFindFirstCallback(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x154160);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z
pub unsafe fn Common_DirectoryTreeWalker_DefaultFindNextCallback(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1541b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z
pub unsafe fn Common_DirectoryTreeWalker_GetFirstFindHandle(this: *mut Common_DirectoryTreeWalker, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1541dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_DirectoryTreeWalker, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z
pub unsafe fn Common_DirectoryTreeWalker_InitializePath(this: *mut Common_DirectoryTreeWalker, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1542c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_DirectoryTreeWalker, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z
pub unsafe fn Common_DirectoryTreeWalker_IsDirAndShouldBeWalked(this: *const Common_DirectoryTreeWalker, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x154404);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Common_DirectoryTreeWalker, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z
pub unsafe fn Common_DirectoryTreeWalker_IsRootValidToWalk(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x154430);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z
pub unsafe fn FindDataStack_Push(this: *mut FindDataStack, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x15452c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FindDataStack, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z
pub unsafe fn Common_DirectoryTreeWalker_Walk(this: *mut Common_DirectoryTreeWalker, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x1546c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_DirectoryTreeWalker, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z
pub unsafe fn Common_WalkDirectoryTree(this: *mut Common, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x154b94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z
pub unsafe fn Common_RegistryKey_GetMultiStringValue(this: *mut Common_RegistryKey, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x154c40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_RegistryKey, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z
pub unsafe fn Common_RegistryKey_GetUInt64Value(this: *mut Common_RegistryKey, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x154cf8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_RegistryKey, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z
pub unsafe fn Common_RegistryKey_GetValue(this: *mut Common_RegistryKey, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x154d3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_RegistryKey, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?KeyExists@RegistryKey@Common@@SAJQEAUHKEY__@@PEBGPEA_N@Z
pub unsafe fn Common_RegistryKey_KeyExists(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x154d7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?OpenSubKeyIfExists@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z
pub unsafe fn Common_RegistryKey_OpenSubKeyIfExists(this: *mut Common_RegistryKey, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x154e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_RegistryKey, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AppxAllUserStoreIsInboxPackage@@YAJPEBG_NPEA_N@Z
pub unsafe fn AppxAllUserStoreIsInboxPackage(p0: *mut ::core::ffi::c_void, p1: bool, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x154e60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, bool, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?EncodeHex@UInt32@Common@@CAKKQEAE@Z
pub unsafe fn Common_UInt32_EncodeHex(p0: u32, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x154f88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAEKPEAK@Z
pub unsafe fn Common_Guid_Encode(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1550e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAGKPEAK@Z
pub unsafe fn Common_Guid_Encode_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1552e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z
pub unsafe fn Common_ByteBuffer_SetCapacity(this: *mut Common_ByteBuffer, p0: u32) -> i32 {
    let address = crate::resolve(0x155390);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Common_ByteBuffer, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z
pub unsafe fn AppXMiniRepository_GetApplicationData(this: *mut AppXMiniRepository, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x155460);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AppXMiniRepository, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z
pub unsafe fn IsCBSManifestRegisteredPackage(p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x155810);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z
pub unsafe fn AppXMiniRepository_Open(p0: *mut ::core::ffi::c_void, p1: bool, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x155978);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, bool, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z
pub unsafe fn AppXMiniRepository_OpenPackageKey(this: *mut AppXMiniRepository, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x155a08);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AppXMiniRepository, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z
pub unsafe fn AppXMiniRepository_OpenWithSid(p0: *mut ::core::ffi::c_void, p1: bool, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x155a6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, bool, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z
pub unsafe fn AppXMiniRepository_TryOpenPackageKey(this: *mut AppXMiniRepository, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x155bf8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AppXMiniRepository, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z
pub unsafe fn AppContainerRegistration_CreateMappingsRegistryKey(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1564d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?FindByPackageSID@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEAVPackageFamilyIndexIterator_NoThrow@234@@Z
pub unsafe fn StateRepository_Cache_Entity_PackageFamily_NoThrow_FindByPackageSID(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x156960);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z
pub unsafe fn AppContainerRegistration_GetAppContainerSidFromToken(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x156a84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z
pub unsafe fn AppContainerRegistration_LookupDisplayNameFromSRCache(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x156bec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z
pub unsafe fn AppContainerRegistration_LookupMonikerFromSRCache(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x156fb4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z
pub unsafe fn AppContainerRegistration_VerifyChildParentAppContainerRelationship(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x157260);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_234fc6f01c94939abb1aa6f0961130da>@@CA@XZ
pub unsafe fn lambda_234fc6f01c94939abb1aa6f0961130da_lambda_invoker_cdecl() -> () {
    let address = crate::resolve(0x157380);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ
pub unsafe fn StateRepository_Cache_Entity_Application_NoThrow_Application_NoThrow_2() -> () {
    let address = crate::resolve(0x157618);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Dtor | PDB Internal | ABI __cdecl | ??1Activation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ
pub unsafe fn StateRepository_Cache_Entity_Activation_NoThrow_Activation_NoThrow(this: *mut StateRepository_Cache_Entity_Activation_NoThrow) -> () {
    let address = crate::resolve(0x157688);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut StateRepository_Cache_Entity_Activation_NoThrow) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z
pub unsafe fn ExtendedPackagedAppContext_AdjustActivationToken(this: *mut ExtendedPackagedAppContext, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x157810);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ExtendedPackagedAppContext, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z
pub unsafe fn PackagedCreateProcess_GetMatchingAppExecutionAliasIfPresent(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: bool, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x158148);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z
pub unsafe fn PackagedCreateProcess_GetMatchingAppExtensionIfPresent(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: bool, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: bool) -> i32 {
    let address = crate::resolve(0x158528);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z
pub unsafe fn PackagedCreateProcess_GetMatchingAppIfPresent(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: bool, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x158934);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtendedPackagedAppContext@@AEA_N@Z
pub unsafe fn PackagedCreateProcess_GetMatchingPackageLocation(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: bool, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x158cac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetCategory@ExtendedPackagedAppContext@@QEAAJPEBG@Z
pub unsafe fn ExtendedPackagedAppContext_SetCategory(this: *mut ExtendedPackagedAppContext, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x159ce4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ExtendedPackagedAppContext, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetExeLocation@ExtendedPackagedAppContext@@QEAAJPEBG@Z
pub unsafe fn ExtendedPackagedAppContext_SetExeLocation(this: *mut ExtendedPackagedAppContext, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x159d64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ExtendedPackagedAppContext, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_748a8e5a7e823f3a8a7df59a8f7b9957>@@CA@XZ
pub unsafe fn lambda_748a8e5a7e823f3a8a7df59a8f7b9957_lambda_invoker_cdecl() -> () {
    let address = crate::resolve(0x159f20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z
pub unsafe fn ReservedForLocalUse_SqmAppxIntegrityEvaluation(this: *mut ReservedForLocalUse, p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x15a174);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ReservedForLocalUse, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
pub unsafe fn AppIntegrityExtensions_ValidationThreadPoolCallback(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x15a270);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?WasAlreadyReportedToTelemetry@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAA_NJ@Z
pub unsafe fn ProcessCreationTraceProvider_AppxIntegrityCheck_WasAlreadyReportedToTelemetry(this: *mut ProcessCreationTraceProvider_AppxIntegrityCheck, p0: i32) -> bool {
    let address = crate::resolve(0x15a5c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ProcessCreationTraceProvider_AppxIntegrityCheck, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?WasAlreadyReportedToTelemetry@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@MEAA_NJ@Z
pub unsafe fn fc_details_FeatureTuningDockedTelemetry_OnLastProcessPromotion_WasAlreadyReportedToTelemetry(this: *mut fc_details_FeatureTuningDockedTelemetry_OnLastProcessPromotion, p0: i32) -> bool {
    let address = crate::resolve(0x15a5c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_details_FeatureTuningDockedTelemetry_OnLastProcessPromotion, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_a5d7ff6ad3d46e606dd670f87494c292>@@CA@XZ
pub unsafe fn lambda_a5d7ff6ad3d46e606dd670f87494c292_lambda_invoker_cdecl() -> () {
    let address = crate::resolve(0x15cb30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_db52de8bccb1c87b75426729c5edfdf4>@@CA@XZ
pub unsafe fn lambda_db52de8bccb1c87b75426729c5edfdf4_lambda_invoker_cdecl() -> () {
    let address = crate::resolve(0x15cb90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ??$CorruptDataDetected@AEAIAEAEAEAGAEAIAEAI@TestInProductionTelemetry@details@tip2@@SAXAEAIAEAEAEAG00@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_CorruptDataDetected_unsigned_int____unsigned_char____unsigned_short____unsigned_int____unsigned_int(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x15cc5c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ??$CorruptDataDetected@AEBIAEBEAEBGAEBIAEBI@TestInProductionEnrichedTelemetry@details@tip2@@SAXAEBIAEBEAEBG00@Z
pub unsafe fn tip2_details_TestInProductionEnrichedTelemetry_CorruptDataDetected_unsigned_int_const____unsigned_char_const____unsigned_short_const____unsigned_int_const____unsigned_int_const(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x15cd38);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$00@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_2__1(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x15cf04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$02@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_2__3(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x15d158);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$04@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_2__5(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x15d3ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$08@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_2__9(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x15d600);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0CAAAAAAAAAAB@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_2__1_2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x15d854);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0CAAAAAAAAAAB@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_2__1(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x15d958);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0CAAAAAAAAAAD@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_2__3_2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x15df90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0CAAAAAAAAAAD@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_2__3(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x15e094);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0CAAAAAAAAAAF@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_2__5_2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x15e6cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0CAAAAAAAAAAF@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_2__5(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x15e7d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0CAAAAAAAAAAJ@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_2__9_2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x15ee08);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0CAAAAAAAAAAJ@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_2__9(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x15ef0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0CAAAAAAAAAAL@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_2__11(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x15f544);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0CAAAAAAAAAAL@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_2__11(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x15f648);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0CAAAAAAAAAAN@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_2__13(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x15fc80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0CAAAAAAAAAAN@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_2__13(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x15fd84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0EAAAAAAAAAAB@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_2__1_3(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1603bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0EAAAAAAAAAAB@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_2__1_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1604c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0EAAAAAAAAAAD@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_2__3_3(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x160af8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0EAAAAAAAAAAD@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_2__3_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x160bfc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0EAAAAAAAAAAF@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_2__5_3(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x161234);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0EAAAAAAAAAAF@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_2__5_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x161338);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0EAAAAAAAAAAJ@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_2__9_3(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x161970);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0EAAAAAAAAAAJ@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_2__9_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x161a74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0EAAAAAAAAAAL@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_2__11_2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1620ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0EAAAAAAAAAAL@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_2__11_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1621b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0EAAAAAAAAAAN@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_2__13_2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1627e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0EAAAAAAAAAAN@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_2__13_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1628ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0L@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_2__11_3(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x162f24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$01$0N@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_2__13_3(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x163178);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$01@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_3__2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1633cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$03@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_3__4(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x163620);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$07@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_3__8(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x163874);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$09@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_3__10(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x163ac8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0A@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_3__0(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x163d1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0CAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_3__0_2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x163f58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0CAAAAAAAAAAA@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_3__0(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16405c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0CAAAAAAAAAAC@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_3__2_2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x164694);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0CAAAAAAAAAAC@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_3__2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x164798);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0CAAAAAAAAAAE@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_3__4_2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x164dd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0CAAAAAAAAAAE@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_3__4(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x164ed4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0CAAAAAAAAAAI@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_3__8_2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16550c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0CAAAAAAAAAAI@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_3__8(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x165610);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0CAAAAAAAAAAK@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_3__10_2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x165c48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0CAAAAAAAAAAK@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_3__10(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x165d4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0CAAAAAAAAAAM@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_3__12(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x166384);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0CAAAAAAAAAAM@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_3__12(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x166488);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0EAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_3__0_3(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x166ac0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0EAAAAAAAAAAA@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_3__0_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x166bc4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0EAAAAAAAAAAC@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_3__2_3(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1671fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0EAAAAAAAAAAC@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_3__2_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x167300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0EAAAAAAAAAAE@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_3__4_3(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x167938);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0EAAAAAAAAAAE@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_3__4_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x167a3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0EAAAAAAAAAAI@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_3__8_3(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x168074);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0EAAAAAAAAAAI@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_3__8_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x168178);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0EAAAAAAAAAAK@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_3__10_3(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1687b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0EAAAAAAAAAAK@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_3__10_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1688b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0EAAAAAAAAAAM@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_3__12_2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x168eec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0EAAAAAAAAAAM@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_3__12_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x168ff0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$02$0M@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_3__12_3(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x169628);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$01@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_5__2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16987c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$03@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_5__4(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x169ad0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$07@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_5__8(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x169d24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$09@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_5__10(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x169f78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0CAAAAAAAAAAA@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_5__0(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16a1cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0CAAAAAAAAAAC@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_5__2_2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16a804);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0CAAAAAAAAAAC@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_5__2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16a908);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0CAAAAAAAAAAE@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_5__4_2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16af40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0CAAAAAAAAAAE@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_5__4(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16b044);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0CAAAAAAAAAAI@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_5__8_2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16b67c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0CAAAAAAAAAAI@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_5__8(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16b780);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0CAAAAAAAAAAK@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_5__10_2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16bdb8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0CAAAAAAAAAAK@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_5__10(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16bebc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0CAAAAAAAAAAM@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_5__12(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16c4f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0CAAAAAAAAAAM@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_5__12(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16c5f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0EAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_5__0_3(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16cc30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0EAAAAAAAAAAA@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_5__0_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16cd34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0EAAAAAAAAAAC@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_5__2_3(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16d36c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0EAAAAAAAAAAC@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_5__2_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16d470);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0EAAAAAAAAAAE@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_5__4_3(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16daa8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0EAAAAAAAAAAE@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_5__4_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16dbac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0EAAAAAAAAAAI@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_5__8_3(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16e1e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0EAAAAAAAAAAI@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_5__8_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16e2e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0EAAAAAAAAAAK@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_5__10_3(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16e920);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0EAAAAAAAAAAK@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_5__10_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16ea24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0EAAAAAAAAAAM@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_5__12_2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16f05c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0EAAAAAAAAAAM@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z
pub unsafe fn tip2_details_TestInProductionTelemetryDynamic_ReportTestResult_5__12_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16f160);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$ReportTestResult@$04$0M@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_ReportTestResult_5__12_3(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16f798);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$insert_impl@AEBUEnrichedAggregateReport@details@tip2@@@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@AEAA_NPEAUEnrichedAggregateReport@details@1@AEBU231@@Z
pub unsafe fn tip2_vector_nothrow_struct_tip2__details__EnrichedAggregateReport_insert_impl_struct_tip2__details__EnrichedAggregateReport_const(this: *mut tip2_vector_nothrow_struct_tip2__details__EnrichedAggregateReport, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x1718e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_vector_nothrow_struct_tip2__details__EnrichedAggregateReport, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@D@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z
pub unsafe fn tson_details_parse_type_char(this: *mut tson_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x171b6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@F@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z
pub unsafe fn tson_details_parse_type_short(this: *mut tson_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x171bdc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@M@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z
pub unsafe fn tson_details_parse_type_float(this: *mut tson_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x171c54);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z
pub unsafe fn tson_details_parse_type_double(this: *mut tson_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x171cc8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z
pub unsafe fn tson_details_parse_type_int64_t(this: *mut tson_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x171d3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z
pub unsafe fn tson_details_parse_type_uint64_t(this: *mut tson_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x171db4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$recover_vector@PEAUTestData@details@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV?$vector_nothrow@PEAUTestData@details@tip2@@@1@@Z
pub unsafe fn tip2_details_recover_vector_struct_tip2__details__TestData(this: *mut tip2_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x171e2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ??$recover_vector@UAggregateReport@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z
pub unsafe fn tip2_details_recover_vector_struct_tip2__AggregateReport(this: *mut tip2_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x171ef0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0ProcessTestManager@details@tip2@@QEAA@PEAUTestRecoveryContext@12@@Z
pub unsafe fn tip2_details_ProcessTestManager_ProcessTestManager_2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1721fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAA@AEBUTipProcessIdentity@12@@Z
pub unsafe fn tip2_details_TipRegistryEnrichedAggregateResultsStorage_TipRegistryEnrichedAggregateResultsStorage(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x172228);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@XZ
pub unsafe fn tip2_details_DurableTestManager_class_tip2__details__TipRegistryStorage_DurableTestManager_class_tip2__details__TipRegistryStorage_2(this: *mut tip2_details_DurableTestManager_class_tip2__details__TipRegistryStorage) -> () {
    let address = crate::resolve(0x172380);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_DurableTestManager_class_tip2__details__TipRegistryStorage) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1TestReportingCache@details@tip2@@QEAA@XZ
pub unsafe fn tip2_details_TestReportingCache_TestReportingCache_2(this: *mut tip2_details_TestReportingCache) -> () {
    let address = crate::resolve(0x17247c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_TestReportingCache) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAA@XZ
pub unsafe fn tip2_details_TipRegistryEnrichedAggregateResultsStorage_TipRegistryEnrichedAggregateResultsStorage_2(this: *mut tip2_details_TipRegistryEnrichedAggregateResultsStorage) -> () {
    let address = crate::resolve(0x172544);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_TipRegistryEnrichedAggregateResultsStorage) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_EFeatureTuningTelemetry@details@fc@@UEAAPEAXI@Z
pub unsafe fn fc_details_FeatureTuningTelemetry_vector_deleting_destructor(this: *mut fc_details_FeatureTuningTelemetry, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1725b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_details_FeatureTuningTelemetry, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_EFeatureTuningTelemetryCore@details@fc@@UEAAPEAXI@Z
pub unsafe fn fc_details_FeatureTuningTelemetryCore_vector_deleting_destructor(this: *mut fc_details_FeatureTuningTelemetryCore, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1725b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_details_FeatureTuningTelemetryCore, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ETestInProductionEnrichedTelemetry@details@tip2@@UEAAPEAXI@Z
pub unsafe fn tip2_details_TestInProductionEnrichedTelemetry_vector_deleting_destructor(this: *mut tip2_details_TestInProductionEnrichedTelemetry, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1725b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_TestInProductionEnrichedTelemetry, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ETestInProductionTelemetry@details@tip2@@UEAAPEAXI@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_vector_deleting_destructor(this: *mut tip2_details_TestInProductionTelemetry, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1725b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_TestInProductionTelemetry, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GFeatureTuningTelemetry@details@fc@@UEAAPEAXI@Z
pub unsafe fn fc_details_FeatureTuningTelemetry_scalar_deleting_destructor(this: *mut fc_details_FeatureTuningTelemetry, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1725b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_details_FeatureTuningTelemetry, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GFeatureTuningTelemetryCore@details@fc@@UEAAPEAXI@Z
pub unsafe fn fc_details_FeatureTuningTelemetryCore_scalar_deleting_destructor(this: *mut fc_details_FeatureTuningTelemetryCore, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1725b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_details_FeatureTuningTelemetryCore, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GTestInProductionEnrichedTelemetry@details@tip2@@UEAAPEAXI@Z
pub unsafe fn tip2_details_TestInProductionEnrichedTelemetry_scalar_deleting_destructor(this: *mut tip2_details_TestInProductionEnrichedTelemetry, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1725b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_TestInProductionEnrichedTelemetry, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GTestInProductionTelemetry@details@tip2@@UEAAPEAXI@Z
pub unsafe fn tip2_details_TestInProductionTelemetry_scalar_deleting_destructor(this: *mut tip2_details_TestInProductionTelemetry, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1725b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_TestInProductionTelemetry, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_Ebad_array_new_length@stdext@@UEAAPEAXI@Z
pub unsafe fn stdext_bad_array_new_length_vector_deleting_destructor(this: *mut stdext_bad_array_new_length, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1725f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut stdext_bad_array_new_length, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_Eexception@stdext@@UEAAPEAXI@Z
pub unsafe fn stdext_exception_vector_deleting_destructor(this: *mut stdext_exception, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1725f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut stdext_exception, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_Gbad_array_new_length@stdext@@UEAAPEAXI@Z
pub unsafe fn stdext_bad_array_new_length_scalar_deleting_destructor(this: *mut stdext_bad_array_new_length, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1725f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut stdext_bad_array_new_length, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_Gexception@stdext@@UEAAPEAXI@Z
pub unsafe fn stdext_exception_scalar_deleting_destructor(this: *mut stdext_exception, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1725f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut stdext_exception, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?ConsumeEnrichedData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@@Z
pub unsafe fn tip2_details_TestReportingCache_ConsumeEnrichedData(this: *mut tip2_details_TestReportingCache, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x17264c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_TestReportingCache, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DeleteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@I@Z
pub unsafe fn tip2_details_TipRegistryEnrichedAggregateResultsStorage_DeleteHourBin(this: *const tip2_details_TipRegistryEnrichedAggregateResultsStorage, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x17276c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const tip2_details_TipRegistryEnrichedAggregateResultsStorage, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip2@@AEAAJPEAUHKEY__@@PEBG@Z
pub unsafe fn tip2_details_TipRegistryStorage_DeleteRegistryTreeNoFollow(this: *mut tip2_details_TipRegistryStorage, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x172820);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_TipRegistryStorage, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Double@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NN@Z
pub unsafe fn rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0_Double(this: *mut rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0, p0: f64) -> bool {
    let address = crate::resolve(0x172b4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_tson__details__json_allocator__0, f64) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EnumerateHourBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@AEAV?$vector_nothrow@I@3@@Z
pub unsafe fn tip2_details_TipRegistryEnrichedAggregateResultsStorage_EnumerateHourBins(this: *const tip2_details_TipRegistryEnrichedAggregateResultsStorage, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x172ce8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const tip2_details_TipRegistryEnrichedAggregateResultsStorage, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTriggeredFlightIds@FeatureStaging@@YAJPEAGPEAK@Z
pub unsafe fn FeatureStaging_GetTriggeredFlightIds(this: *mut FeatureStaging, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x17365c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FeatureStaging, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?HourBinToValueName@details@tip2@@YAJIAEAY0L@G@Z
pub unsafe fn tip2_details_HourBinToValueName(this: *mut tip2_details, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1736d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsEnrichedReportIdEqual@details@tip2@@YA_NAEBUEnrichedAggregateReport@12@0@Z
pub unsafe fn tip2_details_IsEnrichedReportIdEqual(this: *mut tip2_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x17371c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?MergeAndSave@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAAJAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@@Z
pub unsafe fn tip2_details_TipRegistryEnrichedAggregateResultsStorage_MergeAndSave(this: *mut tip2_details_TipRegistryEnrichedAggregateResultsStorage, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x173914);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_TipRegistryEnrichedAggregateResultsStorage, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z
pub unsafe fn tip2_details_PopulateRecoveryReportingInfo(this: *mut tip2_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x173f44);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?Prettify@internal@rapidjson@@YAPEADPEADHHH@Z
pub unsafe fn rapidjson_internal_Prettify(this: *mut rapidjson_internal, p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1741d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_internal, *mut ::core::ffi::c_void, i32, i32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?PruneBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ
pub unsafe fn tip2_details_TipRegistryEnrichedAggregateResultsStorage_PruneBins(this: *const tip2_details_TipRegistryEnrichedAggregateResultsStorage) -> i32 {
    let address = crate::resolve(0x17437c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const tip2_details_TipRegistryEnrichedAggregateResultsStorage) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?ReadEnrichedTestCaseIds@details@tip2@@YAJAEAV?$vector_nothrow@I@2@@Z
pub unsafe fn tip2_details_ReadEnrichedTestCaseIds(this: *mut tip2_details, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1744d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z
pub unsafe fn tip2_details_RecoverResults(this: *mut tip2_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x17470c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?RegisterProvider@tld@@YAJPEA_KPEBU_GUID@@PEBEP6AX1KE_K3PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z5@Z
pub unsafe fn tld_RegisterProvider(this: *mut tld, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x174acc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tld, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z
pub unsafe fn tip2_details_DurableTestManager_class_tip2__details__TipRegistryStorage_ReleaseTestHandle(this: *mut tip2_details_DurableTestManager_class_tip2__details__TipRegistryStorage, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x174b64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_DurableTestManager_class_tip2__details__TipRegistryStorage, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ
pub unsafe fn tip2_details_TipRegistryEnrichedAggregateResultsStorage_ReportAndClearBins(this: *const tip2_details_TipRegistryEnrichedAggregateResultsStorage) -> i32 {
    let address = crate::resolve(0x17510c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const tip2_details_TipRegistryEnrichedAggregateResultsStorage) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ
pub unsafe fn tip2_details_ShutdownTestReporter_ReportCachedResults(this: *mut tip2_details_ShutdownTestReporter) -> () {
    let address = crate::resolve(0x175358);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_ShutdownTestReporter) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?SaveLatestEnrichedAggregateResults@details@tip2@@YAXAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@2@AEBUTipProcessIdentity@12@@Z
pub unsafe fn tip2_details_SaveLatestEnrichedAggregateResults(this: *mut tip2_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x176434);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z
pub unsafe fn tip2_details_DurableTestManager_class_tip2__details__TipRegistryStorage_TestFailExpired(this: *mut tip2_details_DurableTestManager_class_tip2__details__TipRegistryStorage, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x1766ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_DurableTestManager_class_tip2__details__TipRegistryStorage, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z
pub unsafe fn tip2_details_ProcessTestManager_TestFailExpired(this: *mut tip2_details_ProcessTestManager, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x176774);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_ProcessTestManager, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?UpdateEnrichedTestCaseIds@TestReportingCache@details@tip2@@QEAA_NXZ
pub unsafe fn tip2_details_TestReportingCache_UpdateEnrichedTestCaseIds(this: *mut tip2_details_TestReportingCache) -> bool {
    let address = crate::resolve(0x176940);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_TestReportingCache) -> bool = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?WriteExponent@internal@rapidjson@@YAPEADHPEAD@Z
pub unsafe fn rapidjson_internal_WriteExponent(this: *mut rapidjson_internal, p0: i32, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x176bd4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_internal, i32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?WriteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@PEBGAEBV?$vector_nothrow@E@3@@Z
pub unsafe fn tip2_details_TipRegistryEnrichedAggregateResultsStorage_WriteHourBin(this: *const tip2_details_TipRegistryEnrichedAggregateResultsStorage, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x176c60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const tip2_details_TipRegistryEnrichedAggregateResultsStorage, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_Doraise@bad_alloc@stdext@@MEBAXXZ
pub unsafe fn stdext_bad_alloc_Doraise(this: *const stdext_bad_alloc) -> () {
    let address = crate::resolve(0x176f50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const stdext_bad_alloc) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?ensure@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@AEAA_NXZ
pub unsafe fn tip2_vector_nothrow_struct_tip2__details__EnrichedAggregateReport_ensure(this: *mut tip2_vector_nothrow_struct_tip2__details__EnrichedAggregateReport) -> bool {
    let address = crate::resolve(0x177360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_vector_nothrow_struct_tip2__details__EnrichedAggregateReport) -> bool = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?push_back@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_NAEBUEnrichedAggregateReport@details@2@@Z
pub unsafe fn tip2_vector_nothrow_struct_tip2__details__EnrichedAggregateReport_push_back(this: *mut tip2_vector_nothrow_struct_tip2__details__EnrichedAggregateReport, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x17743c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_vector_nothrow_struct_tip2__details__EnrichedAggregateReport, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?recover_test_data@details@tip2@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z
pub unsafe fn tip2_details_recover_test_data(this: *mut tip2_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1774f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?what@exception@stdext@@UEBAPEBDXZ
pub unsafe fn stdext_exception_what(this: *const stdext_exception) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1780a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const stdext_exception) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?FormatSidString@details@tip2@@YA_NPEAXAEAY0LL@G@Z
pub unsafe fn tip2_details_FormatSidString(this: *mut tip2_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x1780cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?TipCaptureProcessTelemetryId@details@tip2@@YA_NPEAXAEAUTipProcessTelemetryId@12@@Z
pub unsafe fn tip2_details_TipCaptureProcessTelemetryId(this: *mut tip2_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x178130);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_5e3aa3aa4777f6bf422e7db3437dea2f>@@CA@XZ
pub unsafe fn lambda_5e3aa3aa4777f6bf422e7db3437dea2f_lambda_invoker_cdecl() -> () {
    let address = crate::resolve(0x178270);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_fba3345bce85dc38c59527ce4dfd0753>@@CA@XZ
pub unsafe fn lambda_fba3345bce85dc38c59527ce4dfd0753_lambda_invoker_cdecl() -> () {
    let address = crate::resolve(0x178340);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ??$FC_ConflictError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@JAEAIAEAPEBDAEAPEBDAEAPEBD@FeatureTuningClientTelemetryCore@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@$$QEAJ0AEAPEBD44@Z
pub unsafe fn fc_details_FeatureTuningClientTelemetryCore_FC_ConflictError_unsigned_int____char_____12___enum___FC_Report_Kind____long__unsigned_int____char_const______char_const______char_const(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x17844c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// Method | PDB Internal | ABI __cdecl | ??$FC_ErrorCodeRemapped@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z
pub unsafe fn fc_details_FeatureTuningClientTelemetry_FC_ErrorCodeRemapped_unsigned_int____char_____12___enum___FC_Report_Kind____long____char_____64(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x178578);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ??$FC_ParsingError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z
pub unsafe fn fc_details_FeatureTuningClientTelemetry_FC_ParsingError_unsigned_int____char_____12___enum___FC_Report_Kind____long____char_____64(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x178654);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ??$FC_PayloadError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z
pub unsafe fn fc_details_FeatureTuningClientTelemetry_FC_PayloadError_unsigned_int____char_____12___enum___FC_Report_Kind____long____char_____64(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x178730);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ??$FC_ReportConfig@AEAIAEAY0EA@DPEAD@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0EA@D$$QEAPEAD@Z
pub unsafe fn fc_details_FeatureTuningClientTelemetry_FC_ReportConfig_unsigned_int____char_____64___char(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x17880c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ??$FC_ReportFullConfig@AEAIAEAY0EA@DPEAD@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0EA@D$$QEAPEAD@Z
pub unsafe fn fc_details_FeatureTuningClientTelemetry_FC_ReportFullConfig_unsigned_int____char_____64___char(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1788b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ??$FC_ReportSchema@AEAIAEAY0EA@DPEAD@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0EA@D$$QEAPEAD@Z
pub unsafe fn fc_details_FeatureTuningClientTelemetry_FC_ReportSchema_unsigned_int____char_____64___char(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x178964);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ??$FC_SystemError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z
pub unsafe fn fc_details_FeatureTuningClientTelemetry_FC_SystemError_unsigned_int____char_____12___enum___FC_Report_Kind____long____char_____64(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x178a10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ??$Status@AEAIAEAY0M@D@FeatureTuningClientTelemetryCore@details@fc@@SAXAEAIAEAY0M@D@Z
pub unsafe fn fc_details_FeatureTuningClientTelemetryCore_Status_unsigned_int____char_____12(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x178b94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$consume@E@read_buffer@fc_tson@@QEAA_NAEAE@Z
pub unsafe fn fc_tson_read_buffer_consume_unsigned_char(this: *mut fc_tson_read_buffer, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x178d28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_read_buffer, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$find_in_list@I@fc@@YAPEAIAEBV?$vector_nothrow@I@0@I@Z
pub unsafe fn fc_find_in_list_unsigned_int(this: *mut fc, p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x179074);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$find_in_list@Uchange_sequence@fc@@I@fc@@YAPEAUchange_sequence@0@AEBV?$vector_nothrow@Uchange_sequence@fc@@@0@I@Z
pub unsafe fn fc_find_in_list_struct_fc__change_sequence__unsigned_int(this: *mut fc, p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1790a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$find_in_list@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@I@fc@@YAPEAUfeature_storage@?$config_api@Vregistry_store@fc@@@0@AEBV?$vector_nothrow@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@@0@I@Z
pub unsafe fn fc_find_in_list_struct_fc__config_api_class_fc__registry_store___feature_storage__unsigned_int(this: *mut fc, p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1790cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_string@D@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
pub unsafe fn fc_tson_callback_parser_parse_string_char(this: *mut fc_tson_callback_parser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x179430);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_callback_parser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_string@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
pub unsafe fn fc_tson_callback_parser_parse_string_unsigned_short(this: *mut fc_tson_callback_parser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x179578);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_callback_parser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@D@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
pub unsafe fn fc_tson_callback_parser_parse_type_char(this: *mut fc_tson_callback_parser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1796ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_callback_parser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@E@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
pub unsafe fn fc_tson_callback_parser_parse_type_unsigned_char(this: *mut fc_tson_callback_parser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1797f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_callback_parser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@F@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
pub unsafe fn fc_tson_callback_parser_parse_type_short(this: *mut fc_tson_callback_parser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x179934);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_callback_parser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
pub unsafe fn fc_tson_callback_parser_parse_type_unsigned_short(this: *mut fc_tson_callback_parser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x179a7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_callback_parser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@H@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
pub unsafe fn fc_tson_callback_parser_parse_type_int(this: *mut fc_tson_callback_parser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x179bc4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_callback_parser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@I@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
pub unsafe fn fc_tson_callback_parser_parse_type_unsigned_int(this: *mut fc_tson_callback_parser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x179d00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_callback_parser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@J@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
pub unsafe fn fc_tson_callback_parser_parse_type_long(this: *mut fc_tson_callback_parser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x179e3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_callback_parser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@K@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
pub unsafe fn fc_tson_callback_parser_parse_type_unsigned_long(this: *mut fc_tson_callback_parser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x179f78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_callback_parser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@M@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
pub unsafe fn fc_tson_callback_parser_parse_type_float(this: *mut fc_tson_callback_parser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x17a0b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_callback_parser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@N@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
pub unsafe fn fc_tson_callback_parser_parse_type_double(this: *mut fc_tson_callback_parser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x17a20c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_callback_parser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@_J@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
pub unsafe fn fc_tson_callback_parser_parse_type_int64_t(this: *mut fc_tson_callback_parser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x17a378);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_callback_parser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@_K@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
pub unsafe fn fc_tson_callback_parser_parse_type_uint64_t(this: *mut fc_tson_callback_parser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x17a4b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_callback_parser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$parse_type@_N@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z
pub unsafe fn fc_tson_callback_parser_parse_type_bool(this: *mut fc_tson_callback_parser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x17a5f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_callback_parser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z
pub unsafe fn fc_tson_write_buffer_push_back_char(this: *mut fc_tson_write_buffer, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x17a73c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_write_buffer, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAA@XZ
pub unsafe fn fc_details_FeatureTuningDockedTelemetry_OnLastProcessPromotion_OnLastProcessPromotion(this: *mut fc_details_FeatureTuningDockedTelemetry_OnLastProcessPromotion) -> () {
    let address = crate::resolve(0x17b068);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_details_FeatureTuningDockedTelemetry_OnLastProcessPromotion) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1config_info@details@fc@@QEAA@XZ
pub unsafe fn fc_details_config_info_config_info(this: *mut fc_details_config_info) -> () {
    let address = crate::resolve(0x17b094);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_details_config_info) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1registry_store@fc@@QEAA@XZ
pub unsafe fn fc_registry_store_registry_store(this: *mut fc_registry_store) -> () {
    let address = crate::resolve(0x17b0bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_registry_store) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1registry_store_lock@details@fc@@QEAA@XZ
pub unsafe fn fc_details_registry_store_lock_registry_store_lock(this: *mut fc_details_registry_store_lock) -> () {
    let address = crate::resolve(0x17b198);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_details_registry_store_lock) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_Gfeature_storage@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z
pub unsafe fn fc_config_api_class_fc_registry_store__feature_storage_scalar_deleting_destructor(this: *mut fc_config_api_class_fc_registry_store__feature_storage, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x17b618);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_config_api_class_fc_registry_store__feature_storage, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_Gprocess_marker@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z
pub unsafe fn fc_config_api_class_fc_registry_store__process_marker_scalar_deleting_destructor(this: *mut fc_config_api_class_fc_registry_store__process_marker, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x17b63c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_config_api_class_fc_registry_store__process_marker, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Double@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NN@Z
pub unsafe fn rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0_Double(this: *mut rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, p0: f64) -> bool {
    let address = crate::resolve(0x17b77c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, f64) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EndArray@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z
pub unsafe fn rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0_EndArray(this: *mut rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, p0: u32) -> bool {
    let address = crate::resolve(0x17b7b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, u32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EndObject@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z
pub unsafe fn rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0_EndObject(this: *mut rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, p0: u32) -> bool {
    let address = crate::resolve(0x17b80c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, u32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Int@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NH@Z
pub unsafe fn rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0_Int(this: *mut rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, p0: i32) -> bool {
    let address = crate::resolve(0x17bc48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?StartActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAXXZ
pub unsafe fn fc_details_FeatureTuningDockedTelemetry_OnLastProcessPromotion_StartActivity(this: *mut fc_details_FeatureTuningDockedTelemetry_OnLastProcessPromotion) -> () {
    let address = crate::resolve(0x17c478);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_details_FeatureTuningDockedTelemetry_OnLastProcessPromotion) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?StartArray@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ
pub unsafe fn rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0_StartArray(this: *mut rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0) -> bool {
    let address = crate::resolve(0x17c57c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0) -> bool = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?StartObject@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ
pub unsafe fn rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0_StartObject(this: *mut rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0) -> bool {
    let address = crate::resolve(0x17c5e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0) -> bool = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Stop@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAX_NI@Z
pub unsafe fn fc_details_FeatureTuningDockedTelemetry_OnLastProcessPromotion_Stop(this: *mut fc_details_FeatureTuningDockedTelemetry_OnLastProcessPromotion, p0: bool, p1: u32) -> () {
    let address = crate::resolve(0x17c644);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_details_FeatureTuningDockedTelemetry_OnLastProcessPromotion, bool, u32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?StopActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@MEAAXXZ
pub unsafe fn fc_details_FeatureTuningDockedTelemetry_OnLastProcessPromotion_StopActivity(this: *mut fc_details_FeatureTuningDockedTelemetry_OnLastProcessPromotion) -> () {
    let address = crate::resolve(0x17c930);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_details_FeatureTuningDockedTelemetry_OnLastProcessPromotion) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?String@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z
pub unsafe fn rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0_String(this: *mut rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, p0: *mut ::core::ffi::c_void, p1: u32, p2: bool) -> bool {
    let address = crate::resolve(0x17cb5c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, *mut ::core::ffi::c_void, u32, bool) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Uint@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z
pub unsafe fn rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0_Uint(this: *mut rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, p0: u32) -> bool {
    let address = crate::resolve(0x17cc50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, u32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?WriteBool@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_N@Z
pub unsafe fn rapidjson_Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0_WriteBool(this: *mut rapidjson_Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, p0: bool) -> bool {
    let address = crate::resolve(0x17cc80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, bool) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?WriteDouble@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NN@Z
pub unsafe fn rapidjson_Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0_WriteDouble(this: *mut rapidjson_Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, p0: f64) -> bool {
    let address = crate::resolve(0x17cd90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, f64) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ
pub unsafe fn rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0_WriteIndent(this: *mut rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0) -> () {
    let address = crate::resolve(0x17ce60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?WriteInt@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NH@Z
pub unsafe fn rapidjson_Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0_WriteInt(this: *mut rapidjson_Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, p0: i32) -> bool {
    let address = crate::resolve(0x17cfb4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?WriteString@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NPEBDI@Z
pub unsafe fn rapidjson_Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0_WriteString(this: *mut rapidjson_Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, p0: *mut ::core::ffi::c_void, p1: u32) -> bool {
    let address = crate::resolve(0x17d07c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, *mut ::core::ffi::c_void, u32) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?WriteUint@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NI@Z
pub unsafe fn rapidjson_Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0_WriteUint(this: *mut rapidjson_Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, p0: u32) -> bool {
    let address = crate::resolve(0x17d28c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut rapidjson_Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapidjson__UTF8_char___class_fc_tson__details__json_allocator__0, u32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?change_callback@?$config_api@Vregistry_store@fc@@@fc@@AEAAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z
pub unsafe fn fc_config_api_class_fc__registry_store_change_callback(this: *mut fc_config_api_class_fc__registry_store, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x17d5e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_config_api_class_fc__registry_store, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?deserialize@fc@@YAJAEBV?$vector_nothrow@E@1@AEAUconfig@1@@Z
pub unsafe fn fc_deserialize(this: *mut fc, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x17d778);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?erase@?$vector_nothrow@I@fc@@QEAAXPEAI@Z
pub unsafe fn fc_vector_nothrow_unsigned_int_erase(this: *mut fc_vector_nothrow_unsigned_int, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x17d8bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_vector_nothrow_unsigned_int, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?finish@json_writer@details@fc_tson@@UEAAJXZ
pub unsafe fn fc_tson_details_json_writer_finish(this: *mut fc_tson_details_json_writer) -> i32 {
    let address = crate::resolve(0x17d900);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_json_writer) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?finish@write_buffer@fc_tson@@QEAAJXZ
pub unsafe fn fc_tson_write_buffer_finish(this: *mut fc_tson_write_buffer) -> i32 {
    let address = crate::resolve(0x17d99c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_write_buffer) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?finish_array@json_writer@details@fc_tson@@UEAAJXZ
pub unsafe fn fc_tson_details_json_writer_finish_array(this: *mut fc_tson_details_json_writer) -> i32 {
    let address = crate::resolve(0x17da40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_json_writer) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?finish_object@json_writer@details@fc_tson@@UEAAJXZ
pub unsafe fn fc_tson_details_json_writer_finish_object(this: *mut fc_tson_details_json_writer) -> i32 {
    let address = crate::resolve(0x17da40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_json_writer) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?finish_node@json_writer@details@fc_tson@@AEAAXXZ
pub unsafe fn fc_tson_details_json_writer_finish_node(this: *mut fc_tson_details_json_writer) -> () {
    let address = crate::resolve(0x17da58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_json_writer) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z
pub unsafe fn fc_registry_store_get_config(this: *const fc_registry_store, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x17dc48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const fc_registry_store, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?on_last_process_promotion_requested@details@fc@@YAJXZ
pub unsafe fn fc_details_on_last_process_promotion_requested(this: *mut fc_details) -> i32 {
    let address = crate::resolve(0x17e1e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_details) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z
pub unsafe fn fc_details_on_last_process_promotion_requested_impl(this: *mut fc_details, p0: u32) -> bool {
    let address = crate::resolve(0x17e290);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_details, u32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?on_reload_change_tracking_list_changed@registry_store@fc@@QEAAXXZ
pub unsafe fn fc_registry_store_on_reload_change_tracking_list_changed(this: *mut fc_registry_store) -> () {
    let address = crate::resolve(0x17e554);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_registry_store) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z
pub unsafe fn fc_tson_callback_parser_parse(this: *mut fc_tson_callback_parser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x17e630);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_callback_parser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?parse@callback_parser@fc_tson@@AEAAJXZ
pub unsafe fn fc_tson_callback_parser_parse_2(this: *mut fc_tson_callback_parser) -> i32 {
    let address = crate::resolve(0x17ec58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_callback_parser) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?push_back@?$vector_nothrow@I@fc@@QEAA_NAEBI@Z
pub unsafe fn fc_vector_nothrow_unsigned_int_push_back(this: *mut fc_vector_nothrow_unsigned_int, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x17edac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_vector_nothrow_unsigned_int, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?push_back@?$vector_nothrow@Usubscription@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_NAEBUsubscription@?$config_api@Vregistry_store@fc@@@2@@Z
pub unsafe fn fc_vector_nothrow_struct_fc__config_api_class_fc__registry_store___subscription_push_back(this: *mut fc_vector_nothrow_struct_fc__config_api_class_fc__registry_store___subscription, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x17ee04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_vector_nothrow_struct_fc__config_api_class_fc__registry_store___subscription, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?save_string@callback_parser@fc_tson@@AEAAJPEBDIPEAGG@Z
pub unsafe fn fc_tson_callback_parser_save_string(this: *mut fc_tson_callback_parser, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u16) -> i32 {
    let address = crate::resolve(0x17fe10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_callback_parser, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u16) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0@Z
pub unsafe fn fc_tson_details_json_writer_save_value(this: *mut fc_tson_details_json_writer, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x17ff80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_json_writer, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?save_value@json_writer@details@fc_tson@@UEAAJPEBDID@Z
pub unsafe fn fc_tson_details_json_writer_save_value_2(this: *mut fc_tson_details_json_writer, p0: *mut ::core::ffi::c_void, p1: u32, p2: i8) -> i32 {
    let address = crate::resolve(0x180040);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_json_writer, *mut ::core::ffi::c_void, u32, i8) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIE@Z
pub unsafe fn fc_tson_details_json_writer_save_value_3(this: *mut fc_tson_details_json_writer, p0: *mut ::core::ffi::c_void, p1: u32, p2: u8) -> i32 {
    let address = crate::resolve(0x180090);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_json_writer, *mut ::core::ffi::c_void, u32, u8) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIF@Z
pub unsafe fn fc_tson_details_json_writer_save_value_4(this: *mut fc_tson_details_json_writer, p0: *mut ::core::ffi::c_void, p1: u32, p2: i16) -> i32 {
    let address = crate::resolve(0x1800e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_json_writer, *mut ::core::ffi::c_void, u32, i16) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIG@Z
pub unsafe fn fc_tson_details_json_writer_save_value_5(this: *mut fc_tson_details_json_writer, p0: *mut ::core::ffi::c_void, p1: u32, p2: u16) -> i32 {
    let address = crate::resolve(0x180130);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_json_writer, *mut ::core::ffi::c_void, u32, u16) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIH@Z
pub unsafe fn fc_tson_details_json_writer_save_value_6(this: *mut fc_tson_details_json_writer, p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> i32 {
    let address = crate::resolve(0x180180);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_json_writer, *mut ::core::ffi::c_void, u32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIJ@Z
pub unsafe fn fc_tson_details_json_writer_save_value_7(this: *mut fc_tson_details_json_writer, p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> i32 {
    let address = crate::resolve(0x180180);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_json_writer, *mut ::core::ffi::c_void, u32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?save_value@json_writer@details@fc_tson@@UEAAJPEBDII@Z
pub unsafe fn fc_tson_details_json_writer_save_value_8(this: *mut fc_tson_details_json_writer, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> i32 {
    let address = crate::resolve(0x1801d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_json_writer, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIK@Z
pub unsafe fn fc_tson_details_json_writer_save_value_9(this: *mut fc_tson_details_json_writer, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> i32 {
    let address = crate::resolve(0x1801d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_json_writer, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIM@Z
pub unsafe fn fc_tson_details_json_writer_save_value_10(this: *mut fc_tson_details_json_writer, p0: *mut ::core::ffi::c_void, p1: u32, p2: f32) -> i32 {
    let address = crate::resolve(0x180220);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_json_writer, *mut ::core::ffi::c_void, u32, f32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIN@Z
pub unsafe fn fc_tson_details_json_writer_save_value_11(this: *mut fc_tson_details_json_writer, p0: *mut ::core::ffi::c_void, p1: u32, p2: f64) -> i32 {
    let address = crate::resolve(0x180280);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_json_writer, *mut ::core::ffi::c_void, u32, f64) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_N@Z
pub unsafe fn fc_tson_details_json_writer_save_value_12(this: *mut fc_tson_details_json_writer, p0: *mut ::core::ffi::c_void, p1: u32, p2: bool) -> i32 {
    let address = crate::resolve(0x180390);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_json_writer, *mut ::core::ffi::c_void, u32, bool) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?set_locked_until_reboot@registry_store@fc@@QEAAXI@Z
pub unsafe fn fc_registry_store_set_locked_until_reboot(this: *mut fc_registry_store, p0: u32) -> () {
    let address = crate::resolve(0x1803e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_registry_store, u32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?should_load_experiment@details@fc@@YA_NAEBUexperiment@2@@Z
pub unsafe fn fc_details_should_load_experiment(this: *mut fc_details, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x1804c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_details, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?start_node@json_writer@details@fc_tson@@AEAAXXZ
pub unsafe fn fc_tson_details_json_writer_start_node(this: *mut fc_tson_details_json_writer) -> () {
    let address = crate::resolve(0x1805a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_json_writer) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?start_object@json_writer@details@fc_tson@@UEAAJPEBDI@Z
pub unsafe fn fc_tson_details_json_writer_start_object(this: *mut fc_tson_details_json_writer, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x1805e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_json_writer, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?static_change_callback@?$config_api@Vregistry_store@fc@@@fc@@CAXPEAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z
pub unsafe fn fc_config_api_class_fc__registry_store_static_change_callback(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x180600);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?subscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@IIP6AXIIPEAX@Z0@Z
pub unsafe fn fc_config_api_class_fc__registry_store_subscribe(this: *mut fc_config_api_class_fc__registry_store, p0: u32, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x18060c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_config_api_class_fc__registry_store, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?subscribe_changes@registry_store@fc@@QEAAPEAU__FC_CHANGES_SUBSCRIPTION__@2@P6AXPEAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z0@Z
pub unsafe fn fc_registry_store_subscribe_changes(this: *mut fc_registry_store, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1806a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_registry_store, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z
pub unsafe fn fc_try_get_registry_value(this: *mut fc, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x18078c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?try_promote_unused_onlastprocess_feature@registry_store@fc@@QEAAXI@Z
pub unsafe fn fc_registry_store_try_promote_unused_onlastprocess_feature(this: *mut fc_registry_store, p0: u32) -> () {
    let address = crate::resolve(0x1809ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_registry_store, u32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?unsubscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAXPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@@Z
pub unsafe fn fc_config_api_class_fc__registry_store_unsubscribe(this: *mut fc_config_api_class_fc__registry_store, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x180a88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_config_api_class_fc__registry_store, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?unsubscribe_changes@registry_store@fc@@QEAAXPEAU__FC_CHANGES_SUBSCRIPTION__@2@@Z
pub unsafe fn fc_registry_store_unsubscribe_changes(this: *mut fc_registry_store, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x180b40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_registry_store, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?write_id@json_writer@details@fc_tson@@AEAAXPEBDI@Z
pub unsafe fn fc_tson_details_json_writer_write_id(this: *mut fc_tson_details_json_writer, p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x180e6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_json_writer, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?write_minmax@json_writer@details@fc_tson@@UEAAJPEBDNN@Z
pub unsafe fn fc_tson_details_json_writer_write_minmax(this: *mut fc_tson_details_json_writer, p0: *mut ::core::ffi::c_void, p1: f64, p2: f64) -> i32 {
    let address = crate::resolve(0x180f10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_json_writer, *mut ::core::ffi::c_void, f64, f64) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z
pub unsafe fn fc_tson_details_json_writer_write_name(this: *mut fc_tson_details_json_writer, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1810a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut fc_tson_details_json_writer, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SbFilterProcedure_KernelBase@@YAPEAXPEAX@Z
pub unsafe fn SbFilterProcedure_KernelBase(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x193720);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CancelProcessEapAuthPacket@@YAKPEAX@Z
pub unsafe fn CancelProcessEapAuthPacket(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CloseFidoAuthenticationSession@@YAJPEAX@Z
pub unsafe fn CloseFidoAuthenticationSession(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateAuthBuffer@@YAJPEBG0PEAPEAG@Z
pub unsafe fn CreateAuthBuffer(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateResourceAccountAuthBuffer@@YAJPEBGPEAPEAG@Z
pub unsafe fn CreateResourceAccountAuthBuffer(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateTokenAuthBuffer@@YAJPEBG0PEAPEAG@Z
pub unsafe fn CreateTokenAuthBuffer(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateTokenAuthBufferEx@@YAJPEBG0HPEAPEAG@Z
pub unsafe fn CreateTokenAuthBufferEx(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DsAddCloneDCW@@YAKPEAXPEBG1PEAPEAG2PEAK2@Z
pub unsafe fn DsAddCloneDCW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetFidoAuthenticationSessionStatus@@YAJPEAXPEAJPEAKPEAPEAXPEAH@Z
pub unsafe fn GetFidoAuthenticationSessionStatus(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSerializedAuthBuffer@@YAJPEAXHPEAKPEAPEAE@Z
pub unsafe fn GetSerializedAuthBuffer(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSstpDestinationInfo@@YAKPEAGPEAUPSSTP_DESTINATION_INFO@@PEAKE2PEAU_GUID@@PEAEKH@Z
pub unsafe fn GetSstpDestinationInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u8, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: u32, p8: i32) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u8, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HotPlugChildWithInvalidIdW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z
pub unsafe fn HotPlugChildWithInvalidIdW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HotPlugDriverBlockedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z
pub unsafe fn HotPlugDriverBlockedW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HotPlugEjectVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z
pub unsafe fn HotPlugEjectVetoedW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HotPlugHibernateVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z
pub unsafe fn HotPlugHibernateVetoedW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HotPlugRemovalVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z
pub unsafe fn HotPlugRemovalVetoedW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HotPlugSafeRemovalNotificationW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z
pub unsafe fn HotPlugSafeRemovalNotificationW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HotPlugStandbyVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z
pub unsafe fn HotPlugStandbyVetoedW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HotPlugWarmEjectVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z
pub unsafe fn HotPlugWarmEjectVetoedW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KccExecuteTask@@YAKKPEAT__MIDL_drsuapi_0029@@@Z
pub unsafe fn KccExecuteTask(p0: u32, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KccGetFailureCache@@YAKKPEAPEAU_DS_REPL_KCC_DSA_FAILURESW@@@Z
pub unsafe fn KccGetFailureCache(p0: u32, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KccUnInitializeWait@@YAKK@Z
pub unsafe fn KccUnInitializeWait(p0: u32) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MprmsgGetErrorStringWithArgs@@YAKKPEAPEAGHPEAPEAD@Z
pub unsafe fn MprmsgGetErrorStringWithArgs(p0: u32, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NcaEngineClose@@YAKPEAX@Z
pub unsafe fn NcaEngineClose(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NcaEngineOpen@@YAKPEAPEAX@Z
pub unsafe fn NcaEngineOpen(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NcaExecuteAndCaptureLogs@@YAKPEAXPEBG@Z
pub unsafe fn NcaExecuteAndCaptureLogs(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NcaNetworkClose@@YAKPEAX0@Z
pub unsafe fn NcaNetworkClose(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NcaNetworkOpen@@YAKPEAXPEBU_GUID@@PEAPEAX@Z
pub unsafe fn NcaNetworkOpen(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NcaStatusEventSubscribe@@YAKPEAXP6AX0PEBUNCA_STATUS_EVENT_@@@Z0PEAPEAX@Z
pub unsafe fn NcaStatusEventSubscribe(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NcaStatusEventUnsubscribe@@YAKPEAX0@Z
pub unsafe fn NcaStatusEventUnsubscribe(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NcaToggleNamePreferenceState@@YAKPEAX@Z
pub unsafe fn NcaToggleNamePreferenceState(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NrpStartRpcServer@@YAJE@Z
pub unsafe fn NrpStartRpcServer(p0: u8) -> i32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u8) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NshDnsAddDnsServer@@YAKPEBGPEAPEAGKKKPEBXPEAH@Z
pub unsafe fn NshDnsAddDnsServer(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NshDnsDeleteDnsServer@@YAKPEBGPEAPEAGKKKPEBXPEAH@Z
pub unsafe fn NshDnsDeleteDnsServer(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NshDnsSetDnsServer@@YAKPEBGPEAPEAGKKKPEBXPEAH@Z
pub unsafe fn NshDnsSetDnsServer(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NshDnsShowDnsServers@@YAKPEBGPEAPEAGKKKPEBXPEAH@Z
pub unsafe fn NshDnsShowDnsServers(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// Method | PDB Internal | ABI __cdecl | ?PAL_CreateUnicastIpAddressEntry@Nfp@@YAKPEBU_MIB_UNICASTIPADDRESS_ROW@@@Z
pub unsafe fn Nfp_PAL_CreateUnicastIpAddressEntry(this: *mut Nfp, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Nfp, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?PAL_DeleteUnicastIpAddressEntry@Nfp@@YAKPEBU_MIB_UNICASTIPADDRESS_ROW@@@Z
pub unsafe fn Nfp_PAL_DeleteUnicastIpAddressEntry(this: *mut Nfp, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Nfp, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StartChangingFidoPin@@YAJPEAXPEBG1@Z
pub unsafe fn StartChangingFidoPin(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StartSigningFidoClientData@@YAJPEAXPEBG@Z
pub unsafe fn StartSigningFidoClientData(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Tbsi_Get_TCG_Logs@@YAIIPEAIPEAEI0I@Z
pub unsafe fn Tbsi_Get_TCG_Logs(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: u32) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?feclient_EfsClientDecryptFile@@YAKPEBGK@Z
pub unsafe fn feclient_EfsClientDecryptFile(p0: *mut ::core::ffi::c_void, p1: u32) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?feclient_EfsClientDuplicateEncryptionInfo@@YAKPEBG0KKPEAU_SECURITY_ATTRIBUTES@@@Z
pub unsafe fn feclient_EfsClientDuplicateEncryptionInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?feclient_EfsClientEncryptFileEx@@YAKPEBG0@Z
pub unsafe fn feclient_EfsClientEncryptFileEx(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?feclient_EfsClientGetEncryptedFileVersion@@YAKPEBGPEAK1@Z
pub unsafe fn feclient_EfsClientGetEncryptedFileVersion(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?feclient_EfsClientQueryProtectors@@YAKPEBGPEAPEAU_ENCRYPTION_PROTECTOR_LIST@@@Z
pub unsafe fn feclient_EfsClientQueryProtectors(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x194e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EfsDllDplAppKeyCachingFeatureEnabled@@YAHPEAH@Z
pub unsafe fn EfsDllDplAppKeyCachingFeatureEnabled(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertIsHealthCertOnBootEnabled@@YAHXZ
pub unsafe fn TpmCertIsHealthCertOnBootEnabled() -> i32 {
    let address = crate::resolve(0x194e20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmIsUseLegacyDictionaryAttackParametersPolicySet@@YAHXZ
pub unsafe fn TpmIsUseLegacyDictionaryAttackParametersPolicySet() -> i32 {
    let address = crate::resolve(0x194e20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPAccountFromWebAccount@@YAJPEAPEAXPEAPEAPEAX@Z
pub unsafe fn CDPAccountFromWebAccount(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPAcquireNetworkingInternal@@YAJPEADIPEAI@Z
pub unsafe fn CDPAcquireNetworkingInternal(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateAFSRegistrationClientInternal@@YAJPEAPEAXPEAPEAPEAX@Z
pub unsafe fn CDPCreateAFSRegistrationClientInternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateAFSUserSettingsInternal@@YAJPEBDPEAPEAPEAX@Z
pub unsafe fn CDPCreateAFSUserSettingsInternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateAccountProviderInternal@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateAccountProviderInternal(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateActivity@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateActivity(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateActivityAsset@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateActivityAsset(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateActivityAssetInternal@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateActivityAssetInternal(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateActivityInternal@@YAJPEAU_GUID@@PEAPEAPEAX@Z
pub unsafe fn CDPCreateActivityInternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateActivityStoreInfoInternal@@YAJPEBD_NPEAPEAPEAX@Z
pub unsafe fn CDPCreateActivityStoreInfoInternal(p0: *mut ::core::ffi::c_void, p1: bool, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, bool, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateActivityStoreInfoWatcher@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateActivityStoreInfoWatcher(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateActivityStoreInfoWatcherInternal@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateActivityStoreInfoWatcherInternal(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateActivityStoreReader@@YAJPEBDPEAPEAPEAX@Z
pub unsafe fn CDPCreateActivityStoreReader(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateActivityStoreReaderInternal@@YAJPEBDPEAPEAPEAX@Z
pub unsafe fn CDPCreateActivityStoreReaderInternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateAllDevicesQuery@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateAllDevicesQuery(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateAnonymousAccount@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateAnonymousAccount(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateAppControlClient@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateAppControlClient(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateAppControlClientInternal@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateAppControlClientInternal(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateAppId@@YAJIPEBDG0PEAPEAPEAX@Z
pub unsafe fn CDPCreateAppId(p0: u32, p1: *mut ::core::ffi::c_void, p2: u16, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateAppRegistrationManager@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateAppRegistrationManager(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateAppRegistrationManagerInternal@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateAppRegistrationManagerInternal(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateAzureActiveDirectoryAccount@@YAJPEBDPEAPEAPEAX@Z
pub unsafe fn CDPCreateAzureActiveDirectoryAccount(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateBinaryClient@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateBinaryClient(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateBinaryClientInternal@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateBinaryClientInternal(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateBinaryHost@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z
pub unsafe fn CDPCreateBinaryHost(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateBinaryHostInternal@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z
pub unsafe fn CDPCreateBinaryHostInternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateBinaryHostWithSettings@@YAJPEAPEAX0PEBDIPEAPEAPEAX@Z
pub unsafe fn CDPCreateBinaryHostWithSettings(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateCallbackNotifierInternal@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateCallbackNotifierInternal(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateComObjectInternal@@YAJPEBD0_NAEBU_GUID@@PEAPEAX@Z
pub unsafe fn CDPCreateComObjectInternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateCrossPlatformAppId@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateCrossPlatformAppId(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateCrossPlatformAppIdFromAppId@@YAJPEAPEAXPEAPEAPEAX@Z
pub unsafe fn CDPCreateCrossPlatformAppIdFromAppId(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateCurrentCrossPlatformAppId@@YAJPEBDPEAPEAPEAX@Z
pub unsafe fn CDPCreateCurrentCrossPlatformAppId(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateDedupedDevice@@YAJPEAPEAXPEAPEAPEAX@Z
pub unsafe fn CDPCreateDedupedDevice(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateDedupedDeviceQuery@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateDedupedDeviceQuery(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateDedupedDeviceQueryInternal@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateDedupedDeviceQueryInternal(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateDedupedDeviceQueryParameters@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateDedupedDeviceQueryParameters(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateDeviceInternal@@YAJPEAPEAXPEBDPEAPEAPEAX@Z
pub unsafe fn CDPCreateDeviceInternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateDeviceQuery@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateDeviceQuery(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateDeviceQueryInternal@@YAJPEAPEAXPEAPEAPEAX@Z
pub unsafe fn CDPCreateDeviceQueryInternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateDeviceQueryWithIdentity@@YAJPEAPEAXPEAPEAPEAX@Z
pub unsafe fn CDPCreateDeviceQueryWithIdentity(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateDirectNotificationHost@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateDirectNotificationHost(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateEnvironmentManagerInternal@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateEnvironmentManagerInternal(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateHttpRequestInternal@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateHttpRequestInternal(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateMessagingHost@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z
pub unsafe fn CDPCreateMessagingHost(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateMessagingHostInternal@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z
pub unsafe fn CDPCreateMessagingHostInternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateMicrosoftAccount@@YAJPEBDPEAPEAPEAX@Z
pub unsafe fn CDPCreateMicrosoftAccount(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateRemoteUserInternal@@YAJ_NPEBDPEAPEAPEAX@Z
pub unsafe fn CDPCreateRemoteUserInternal(p0: bool, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(bool, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateResource@@YAJPEAD00PEAPEADGPEAPEAPEAX@Z
pub unsafe fn CDPCreateResource(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u16, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateResourceCollection@@YAJPEAPEAD0GPEAPEAPEAX@Z
pub unsafe fn CDPCreateResourceCollection(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateSettingsInteropInternal@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateSettingsInteropInternal(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateTask@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateTask(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateTaskInternal@@YAJPEAU_GUID@@PEAPEAPEAX@Z
pub unsafe fn CDPCreateTaskInternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateTelemetryTask@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateTelemetryTask(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateTelemetryTaskInternal@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateTelemetryTaskInternal(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateTestActivityAsset@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateTestActivityAsset(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateUserInternal@@YAJPEAPEAXPEAPEAPEAX@Z
pub unsafe fn CDPCreateUserInternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateUserNotificationClientInternal@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateUserNotificationClientInternal(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPCreateUserServiceNotificationClient@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPCreateUserServiceNotificationClient(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPFixAccounts@@YAJPEAUHWND__@@G@Z
pub unsafe fn CDPFixAccounts(p0: *mut ::core::ffi::c_void, p1: u16) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetAFCInitializer@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPGetAFCInitializer(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetAccountProviderInternal@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPGetAccountProviderInternal(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetAccountsNeedAttention@@YAJPEAH@Z
pub unsafe fn CDPGetAccountsNeedAttention(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetActivityStore@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPGetActivityStore(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetActivityStoreForAccount@@YAJPEAPEAXPEAPEAPEAX@Z
pub unsafe fn CDPGetActivityStoreForAccount(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetActivityStoreForAccountInternal@@YAJPEAPEAXPEAPEAPEAX@Z
pub unsafe fn CDPGetActivityStoreForAccountInternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetActivityStoreForStoreInfo@@YAJPEAPEAXPEAPEAPEAX@Z
pub unsafe fn CDPGetActivityStoreForStoreInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetActivityStoreForStoreInfoInternal@@YAJPEAPEAXPEAPEAPEAX@Z
pub unsafe fn CDPGetActivityStoreForStoreInfoInternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetActivityStoreInternal@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPGetActivityStoreInternal(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetCloudNotificationProviderInternal@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPGetCloudNotificationProviderInternal(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetCoreInitializer@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPGetCoreInitializer(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetDeviceCache@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPGetDeviceCache(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetDeviceCacheInternal@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPGetDeviceCacheInternal(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetHost@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPGetHost(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetLogger@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPGetLogger(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetNearShareAuthorizationPolicyOfInteractiveUser@@YAJPEAE@Z
pub unsafe fn CDPGetNearShareAuthorizationPolicyOfInteractiveUser(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetRelayInitializer@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPGetRelayInitializer(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetResourceHandler@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPGetResourceHandler(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetResourceManager@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPGetResourceManager(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetSDKAuthorizationPolicyOfInteractiveUser@@YAJPEAE@Z
pub unsafe fn CDPGetSDKAuthorizationPolicyOfInteractiveUser(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetSGSocket@@YAJPEAXPEAPEAPEAX@Z
pub unsafe fn CDPGetSGSocket(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetSystemAppId@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPGetSystemAppId(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetUserActivitySettings@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPGetUserActivitySettings(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetUserActivitySettingsInternal@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPGetUserActivitySettingsInternal(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPGetUserCollectionInternal@@YAJPEAPEAPEAX@Z
pub unsafe fn CDPGetUserCollectionInternal(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPInitialize@@YAJXZ
pub unsafe fn CDPInitialize() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPInitializeForService@@YAJI@Z
pub unsafe fn CDPInitializeForService(p0: u32) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPInitializeSGPowerOnPacket@@YAJPEBD@Z
pub unsafe fn CDPInitializeSGPowerOnPacket(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPInitializeUserService@@YAJXZ
pub unsafe fn CDPInitializeUserService() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPInitializeUserServicePhase2@@YAJXZ
pub unsafe fn CDPInitializeUserServicePhase2() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPIsEnabled@@YAJPEAH@Z
pub unsafe fn CDPIsEnabled(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPRegisterActivityConflictResolverInternal@@YAJIPEAPEAX@Z
pub unsafe fn CDPRegisterActivityConflictResolverInternal(p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPReleaseNetworkingInternal@@YAJI@Z
pub unsafe fn CDPReleaseNetworkingInternal(p0: u32) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPSetAccountProviderInternal@@YAJPEAPEAX@Z
pub unsafe fn CDPSetAccountProviderInternal(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPSetAppControlHostCallback@@YAJPEAPEAX@Z
pub unsafe fn CDPSetAppControlHostCallback(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPSetExtendedLocalDeviceStatus@@YAJEE@Z
pub unsafe fn CDPSetExtendedLocalDeviceStatus(p0: u8, p1: u8) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u8, u8) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPSetServicePid@@YAJXZ
pub unsafe fn CDPSetServicePid() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPStartCCSPolling@@YAJXZ
pub unsafe fn CDPStartCCSPolling() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?CDPStopCCSPolling@@YAJXZ
pub unsafe fn CDPStopCCSPolling() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?CStdAsyncStubBuffer2_Connect@@YAJPEAUIRpcStubBuffer@@PEAUIUnknown@@@Z
pub unsafe fn CStdAsyncStubBuffer2_Connect(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CStdAsyncStubBuffer_Connect@@YAJPEAUIRpcStubBuffer@@PEAUIUnknown@@@Z
pub unsafe fn CStdAsyncStubBuffer_Connect(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CStdAsyncStubBuffer_Invoke@@YAJPEAUIRpcStubBuffer@@PEAUtagRPCOLEMESSAGE@@PEAUIRpcChannelBuffer@@@Z
pub unsafe fn CStdAsyncStubBuffer_Invoke(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CStdAsyncStubBuffer_QueryInterface@@YAJPEAUIRpcStubBuffer@@AEBU_GUID@@PEAPEAX@Z
pub unsafe fn CStdAsyncStubBuffer_QueryInterface(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CStdStubBuffer2_Connect@@YAJPEAUIRpcStubBuffer@@PEAUIUnknown@@@Z
pub unsafe fn CStdStubBuffer2_Connect(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CStdStubBuffer2_QueryInterface@@YAJPEAUIRpcStubBuffer@@AEBU_GUID@@PEAPEAX@Z
pub unsafe fn CStdStubBuffer2_QueryInterface(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertJsonValueToVariant@@YAJPEAUIJsonValue@@PEAUtagVARIANT@@@Z
pub unsafe fn ConvertJsonValueToVariant(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?CreateProviderAggregator@Nfp@@YAJ_NPEAPEAUIProviderAggregator@1@@Z
pub unsafe fn Nfp_CreateProviderAggregator(this: *mut Nfp, p0: bool, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Nfp, bool, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateQueryStringBuilder@@YAJPEAPEAUIQueryStringBuilder@@@Z
pub unsafe fn CreateQueryStringBuilder(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CvInitialize@@YAJXZ
pub unsafe fn CvInitialize() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?CvUninitialize@@YAJXZ
pub unsafe fn CvUninitialize() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?DecodeWspHeaders@@YAJPEAEKPEAPEAEPEAKPEAPEAG@Z
pub unsafe fn DecodeWspHeaders(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DumpAllManifests@@YAJQEBGPEAUIRtlSystemIsolationLayer@Rtl@Windows@@@Z
pub unsafe fn DumpAllManifests(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ExpandCabFile@@YAJPEBG0@Z
pub unsafe fn ExpandCabFile(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FveDeleteRecoveryPasswordsFromCloudDomain@@YAJPEBGPEAU_FVE_AAD_DELETE_REQUEST@@KHPEAH2PEAK@Z
pub unsafe fn FveDeleteRecoveryPasswordsFromCloudDomain(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FveGetAllRecoveryPasswordsFromCloudDomain@@YAJHPEAKPEAPEAPEAU_FVE_AAD_GET_RESPONSE@@PEAH@Z
pub unsafe fn FveGetAllRecoveryPasswordsFromCloudDomain(p0: i32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FveGetSkyDriveRecoveryPasswordBackupAccount@@YAJPEAGKPEAK@Z
pub unsafe fn FveGetSkyDriveRecoveryPasswordBackupAccount(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FveRecoveryPasswordAccountStrToBufObfuscate@@YAJPEAG0KPEAK@Z
pub unsafe fn FveRecoveryPasswordAccountStrToBufObfuscate(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetAndSendSigningInfo@@YAJQEBG000@Z
pub unsafe fn GetAndSendSigningInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HcsGetWorkerProcessJob@@YAJPEAUHCS_SYSTEM__@@KKPEAPEAX@Z
pub unsafe fn HcsGetWorkerProcessJob(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HvsiPolicyManager_SendPolicyChangedWnf@@YAJXZ
pub unsafe fn HvsiPolicyManager_SendPolicyChangedWnf() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?HvsiPolicyManager_SendWnfs@@YAJXZ
pub unsafe fn HvsiPolicyManager_SendWnfs() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadJsonFromFile@@YAJPEBGPEAPEAUIJsonValue@@@Z
pub unsafe fn LoadJsonFromFile(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MapExceptionToHResult@@YAJAEBVexception@@@Z
pub unsafe fn MapExceptionToHResult(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NoiseCloseHandle@@YAJPEAUNOISE_HANDLE__@@@Z
pub unsafe fn NoiseCloseHandle(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NoiseHandshakeGetHash@@YAJPEAUNOISE_HANDLE__@@KPEAEPEAK@Z
pub unsafe fn NoiseHandshakeGetHash(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NoiseHandshakeInitialize@@YAJPEAUNOISE_HANDLE__@@QEBGQEAX11_NQEAEK24K4K@Z
pub unsafe fn NoiseHandshakeInitialize(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: bool, p6: *mut ::core::ffi::c_void, p7: u32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: u32, p11: *mut ::core::ffi::c_void, p12: u32) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NoiseHandshakeProcessMessage@@YAJPEAUNOISE_HANDLE__@@QEAEKKPEAEPEAKPEAH@Z
pub unsafe fn NoiseHandshakeProcessMessage(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NoiseOpenHandle@@YAJPEAPEAUNOISE_HANDLE__@@@Z
pub unsafe fn NoiseOpenHandle(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NoiseTransportMesssageDecrypt@@YAJPEAUNOISE_HANDLE__@@QEAEKKPEAEPEAK@Z
pub unsafe fn NoiseTransportMesssageDecrypt(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NoiseTransportMesssageEncrypt@@YAJPEAUNOISE_HANDLE__@@QEAEKKPEAEPEAK@Z
pub unsafe fn NoiseTransportMesssageEncrypt(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OpenContainerDownloadsFolderOnHost@@YAJXZ
pub unsafe fn OpenContainerDownloadsFolderOnHost() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?PAL_AllowNetworkInterface@Nfp@@YAJAEAU_GUID@@PEA_N@Z
pub unsafe fn Nfp_PAL_AllowNetworkInterface(this: *mut Nfp, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Nfp, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?PAL_ConvertAppIdToPackageName@Nfp@@YAJPEAGPEAPEAG@Z
pub unsafe fn Nfp_PAL_ConvertAppIdToPackageName(this: *mut Nfp, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Nfp, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?PAL_CreateForegroundNotifier@Nfp@@YAJKPEAUIForegroundNotification@1@_NPEAPEAUIForegroundNotifier@1@@Z
pub unsafe fn Nfp_PAL_CreateForegroundNotifier(this: *mut Nfp, p0: u32, p1: *mut ::core::ffi::c_void, p2: bool, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Nfp, u32, *mut ::core::ffi::c_void, bool, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?PAL_GetCallingApplicationInfo@Nfp@@YAJPEAPEAGPEAPEAXPEA_NPEAK3@Z
pub unsafe fn Nfp_PAL_GetCallingApplicationInfo(this: *mut Nfp, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Nfp, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?PAL_IsCallerAssignedAccessUser@Nfp@@YAJKPEA_N@Z
pub unsafe fn Nfp_PAL_IsCallerAssignedAccessUser(this: *mut Nfp, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Nfp, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?PAL_IsInteractiveApplicationId@Nfp@@YAJPEBGKPEA_N@Z
pub unsafe fn Nfp_PAL_IsInteractiveApplicationId(this: *mut Nfp, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Nfp, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?PAL_OpenProcessForQuery@Nfp@@YAJHKPEAPEAX@Z
pub unsafe fn Nfp_PAL_OpenProcessForQuery(this: *mut Nfp, p0: i32, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Nfp, i32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?PAL_ServiceFreeTransientObjectSecurityAttribute@Nfp@@YAJPEAPEAU_SECURITY_ATTRIBUTES@@@Z
pub unsafe fn Nfp_PAL_ServiceFreeTransientObjectSecurityAttribute(this: *mut Nfp, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Nfp, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?PAL_ServiceQueryTransientObjectSecurityAttribute@Nfp@@YAJPEBGPEAPEAU_SECURITY_ATTRIBUTES@@@Z
pub unsafe fn Nfp_PAL_ServiceQueryTransientObjectSecurityAttribute(this: *mut Nfp, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Nfp, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ParseJson@@YAJPEBGPEAPEAUIJsonValue@@@Z
pub unsafe fn ParseJson(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RsopAccessCheckByTypeInternal@@YAJPEAX00KPEAU_OBJECT_TYPE_LIST@@KPEAU_GENERIC_MAPPING@@PEAU_PRIVILEGE_SET@@PEAK4PEAH@Z
pub unsafe fn RsopAccessCheckByTypeInternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: u32, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RsopFileAccessCheckInternal@@YAJPEAGPEAXKPEAKPEAH@Z
pub unsafe fn RsopFileAccessCheckInternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RsopResetPolicySettingStatusInternal@@YAJKPEAUIWbemServices@@PEAUIWbemClassObject@@@Z
pub unsafe fn RsopResetPolicySettingStatusInternal(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RsopSetPolicySettingStatusInternal@@YAJKPEAUIWbemServices@@PEAUIWbemClassObject@@KPEAU_POLICYSETTINGSTATUSINFO@@@Z
pub unsafe fn RsopSetPolicySettingStatusInternal(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SetupForOfflineRollback@@YAJXZ
pub unsafe fn SetupForOfflineRollback() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?SubmitRequestForData@@YAJPEBGK00PEAPEAG@Z
pub unsafe fn SubmitRequestForData(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SubmitRequestForSettings@@YAJPEBGK00PEAPEAG1@Z
pub unsafe fn SubmitRequestForSettings(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Tpm20CanClearUsingAuthPolicy@@YAJPEAE@Z
pub unsafe fn Tpm20CanClearUsingAuthPolicy(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Tpm20ClearUsingAuthPolicy@@YAJXZ
pub unsafe fn Tpm20ClearUsingAuthPolicy() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?Tpm20GetCompleteManufacturerVersion@@YAJPEAIPEAG@Z
pub unsafe fn Tpm20GetCompleteManufacturerVersion(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Tpm20GetResetResumeCount@@YAJPEAI0@Z
pub unsafe fn Tpm20GetResetResumeCount(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Tpm20IsResetLockoutCountNeeded@@YAJPEAE@Z
pub unsafe fn Tpm20IsResetLockoutCountNeeded(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Tpm20ResetLockoutCountIfNeeded@@YAJPEBG@Z
pub unsafe fn Tpm20ResetLockoutCountIfNeeded(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmAddBlockedCommand@@YAJI@Z
pub unsafe fn TpmAddBlockedCommand(p0: u32) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertCheckEkCertMatchedEkPub@@YAJPEAEI0I@Z
pub unsafe fn TpmCertCheckEkCertMatchedEkPub(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertDeleteHealthCert@@YAJPEBG@Z
pub unsafe fn TpmCertDeleteHealthCert(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertDeleteHealthEndpoint@@YAJXZ
pub unsafe fn TpmCertDeleteHealthEndpoint() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertGetCurrentProtocolVersion@@YAJPEAIPEAG@Z
pub unsafe fn TpmCertGetCurrentProtocolVersion(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertGetEkCertFromWeb@@YAJIHPEAEI0PEAIH@Z
pub unsafe fn TpmCertGetEkCertFromWeb(p0: u32, p1: i32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: i32) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, i32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertGetEkCertFromWebEx@@YAJIHPEAEI0PEAI@Z
pub unsafe fn TpmCertGetEkCertFromWebEx(p0: u32, p1: i32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, i32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertGetFormattedHASUrl@@YAJPEAXIPEAGIPEAEPEAI13131PEAH@Z
pub unsafe fn TpmCertGetFormattedHASUrl(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertGetFormattedUrl@@YAJPEAXIPEAEIPEAGPEAI232PEAH@Z
pub unsafe fn TpmCertGetFormattedUrl(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertGetFwLinkId@@YAJIIPEAI@Z
pub unsafe fn TpmCertGetFwLinkId(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertGetHealthCert@@YAJPEAIPEAEPEAG@Z
pub unsafe fn TpmCertGetHealthCert(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertGetHealthCorrelationId@@YAJPEAGPEAI0@Z
pub unsafe fn TpmCertGetHealthCorrelationId(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertGetHealthEndpoint@@YAJPEAGPEAI@Z
pub unsafe fn TpmCertGetHealthEndpoint(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertGetHealthForceRetrieve@@YAJPEAHPEAG@Z
pub unsafe fn TpmCertGetHealthForceRetrieve(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertGetHealthStatusCode@@YAJPEAIPEAG@Z
pub unsafe fn TpmCertGetHealthStatusCode(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertGetHealthStatusRequestBlob@@YAJPEAEI0I0I0PEAIPEAG1@Z
pub unsafe fn TpmCertGetHealthStatusRequestBlob(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: u32, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertGetIsActiveZeroExhaust@@YAJPEAK@Z
pub unsafe fn TpmCertGetIsActiveZeroExhaust(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertGetMaximumSupportedProtocolVersion@@YAJPEAI@Z
pub unsafe fn TpmCertGetMaximumSupportedProtocolVersion(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertGetPreferredMaximumProtocolVersion@@YAJPEAIPEAG@Z
pub unsafe fn TpmCertGetPreferredMaximumProtocolVersion(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertGetTpmManufacturerId@@YAJPEAI@Z
pub unsafe fn TpmCertGetTpmManufacturerId(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertInstallEkCertInRegistry@@YAJPEAEI@Z
pub unsafe fn TpmCertInstallEkCertInRegistry(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertInstallNvEkCerts@@YAJXZ
pub unsafe fn TpmCertInstallNvEkCerts() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertPostHealthXmlData@@YAJPEAEIIIPEBG10PEAIPEAG22@Z
pub unsafe fn TpmCertPostHealthXmlData(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertQueryEkPub@@YAJPEAEPEAIH@Z
pub unsafe fn TpmCertQueryEkPub(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertSetHealthEndpoint@@YAJPEBG@Z
pub unsafe fn TpmCertSetHealthEndpoint(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertSetHealthForceRetrieve@@YAJHPEAG@Z
pub unsafe fn TpmCertSetHealthForceRetrieve(p0: i32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertSetHealthStatusCode@@YAJIPEAG@Z
pub unsafe fn TpmCertSetHealthStatusCode(p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertSetPreferredMaximumProtocolVersion@@YAJIPEAG@Z
pub unsafe fn TpmCertSetPreferredMaximumProtocolVersion(p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCertVerifyHealthCertFromWeb@@YAJPEAEI0IPEAG0I1PEAI12@Z
pub unsafe fn TpmCertVerifyHealthCertFromWeb(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: u32, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmChangeOwnerAuth@@YAJPEBG0EE@Z
pub unsafe fn TpmChangeOwnerAuth(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u8, p3: u8) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u8, u8) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCheckCreateWindowsAIK@@YAJPEAI@Z
pub unsafe fn TpmCheckCreateWindowsAIK(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmClear@@YAJPEBG@Z
pub unsafe fn TpmClear(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmClearUsingPhysicalPresence@@YAJXZ
pub unsafe fn TpmClearUsingPhysicalPresence() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmClearWithPolicyOrPPI@@YAJPEA_NPEAW4TPMClearStates@@@Z
pub unsafe fn TpmClearWithPolicyOrPPI(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmConvertToOwnerAuth@@YAJPEBGPEAIPEAG@Z
pub unsafe fn TpmConvertToOwnerAuth(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmCreateEndorsementKeyPair@@YAJXZ
pub unsafe fn TpmCreateEndorsementKeyPair() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmDeleteOwnerAuth@@YAJXZ
pub unsafe fn TpmDeleteOwnerAuth() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmDisable@@YAJPEBG@Z
pub unsafe fn TpmDisable(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmDisableAutoProvisioning@@YAJE@Z
pub unsafe fn TpmDisableAutoProvisioning(p0: u8) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u8) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmEKCertValidateAndCleanup@@YAJPEAI0@Z
pub unsafe fn TpmEKCertValidateAndCleanup(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmEnable@@YAJPEBG@Z
pub unsafe fn TpmEnable(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmEnableAutoProvisioning@@YAJXZ
pub unsafe fn TpmEnableAutoProvisioning() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmEnrollWindowsAikCertificate@@YAJXZ
pub unsafe fn TpmEnrollWindowsAikCertificate() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmFetchEkCertificate@@YAJIH@Z
pub unsafe fn TpmFetchEkCertificate(p0: u32, p1: i32) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGatherLogs@@YAJPEBG@Z
pub unsafe fn TpmGatherLogs(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetCapLockoutInfo@@YAJPEAI0@Z
pub unsafe fn TpmGetCapLockoutInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetDeviceInformation@@YAJPEAUTPMDeviceInformation@@@Z
pub unsafe fn TpmGetDeviceInformation(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetDictionaryAttackParameters@@YAJPEAI00@Z
pub unsafe fn TpmGetDictionaryAttackParameters(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetEffectiveGroupPolicyOwnerAuthLevel@@YAJPEAI@Z
pub unsafe fn TpmGetEffectiveGroupPolicyOwnerAuthLevel(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetEndorsementKeyCertificateState@@YAJPEAW4TpmEKCertState@@@Z
pub unsafe fn TpmGetEndorsementKeyCertificateState(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetHealthCertRequest@@YAJIHPEAEPEAI@Z
pub unsafe fn TpmGetHealthCertRequest(p0: u32, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetInformationFromTcgLog@@YAJGIQEAEI0PEAIPEAE@Z
pub unsafe fn TpmGetInformationFromTcgLog(p0: u16, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetInstalledEkCertificateCount@@YAJPEAI00@Z
pub unsafe fn TpmGetInstalledEkCertificateCount(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetIntelMEFirmwareVersion@@YAJPEAIPEAG@Z
pub unsafe fn TpmGetIntelMEFirmwareVersion(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetIsClearPossible@@YAJPEA_N@Z
pub unsafe fn TpmGetIsClearPossible(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetNumberOfEkCertsInNV@@YAJPEAI0@Z
pub unsafe fn TpmGetNumberOfEkCertsInNV(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetOrderlyShutdownInfo@@YAJPEAI@Z
pub unsafe fn TpmGetOrderlyShutdownInfo(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetOwnerAuth@@YAJPEAIPEAG@Z
pub unsafe fn TpmGetOwnerAuth(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetOwnerAuthForEscrow@@YAJPEAIPEAG0@Z
pub unsafe fn TpmGetOwnerAuthForEscrow(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetOwnerAuthStatus@@YAJPEAI@Z
pub unsafe fn TpmGetOwnerAuthStatus(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetOwnershipAuthBits@@YAJPEAI@Z
pub unsafe fn TpmGetOwnershipAuthBits(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetPPIVersion@@YAJPEAGIPEAI1@Z
pub unsafe fn TpmGetPPIVersion(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetPcrValuesFromHardware@@YAJPEAGPEAIPEAE@Z
pub unsafe fn TpmGetPcrValuesFromHardware(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetPhysicalPresenceConfirmationStatus@@YAJIPEAI@Z
pub unsafe fn TpmGetPhysicalPresenceConfirmationStatus(p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetPhysicalPresenceRequest@@YAJPEAI@Z
pub unsafe fn TpmGetPhysicalPresenceRequest(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetPhysicalPresenceResponse@@YAJPEAI0@Z
pub unsafe fn TpmGetPhysicalPresenceResponse(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetPhysicalPresenceTransition@@YAJPEAI@Z
pub unsafe fn TpmGetPhysicalPresenceTransition(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetPssSalt@@YAJPEAKPEBGK@Z
pub unsafe fn TpmGetPssSalt(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetRandomAuthValue@@YAJPEAIPEAG@Z
pub unsafe fn TpmGetRandomAuthValue(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetSignedEKFromVendorCommand@@YAJIPEAEI0PEAI1@Z
pub unsafe fn TpmGetSignedEKFromVendorCommand(p0: u32, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetSrkADThumbprint@@YAJIPEBEPEAIPEAE@Z
pub unsafe fn TpmGetSrkADThumbprint(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetSrkPublicKeyModulus@@YAJPEAIPEAE@Z
pub unsafe fn TpmGetSrkPublicKeyModulus(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetTcgLog@@YAJPEAIPEAE@Z
pub unsafe fn TpmGetTcgLog(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetTpmVersion@@YAJPEAI@Z
pub unsafe fn TpmGetTpmVersion(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGetVerificationRequest@@YAJIPEAEIPEAG0PEAI@Z
pub unsafe fn TpmGetVerificationRequest(p0: u32, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGet_IsPpiVersion12@@YAJPEAE@Z
pub unsafe fn TpmGet_IsPpiVersion12(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGet_IsTpmPresent@@YAJPEAE@Z
pub unsafe fn TpmGet_IsTpmPresent(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGet_IsTpmVersion20@@YAJPEAE@Z
pub unsafe fn TpmGet_IsTpmVersion20(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGet_ManufacturerId@@YAJPEAI@Z
pub unsafe fn TpmGet_ManufacturerId(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGet_ManufacturerVersion@@YAJPEAIPEAG@Z
pub unsafe fn TpmGet_ManufacturerVersion(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGet_ManufacturerVersionInfo@@YAJPEAIPEAG@Z
pub unsafe fn TpmGet_ManufacturerVersionInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGet_PhysicalPresenceVersionInfo@@YAJPEAIPEAG@Z
pub unsafe fn TpmGet_PhysicalPresenceVersionInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmGet_SpecVersion@@YAJPEAIPEAG@Z
pub unsafe fn TpmGet_SpecVersion(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmHasVulnerableFW@@YAJPEA_NPEA_K@Z
pub unsafe fn TpmHasVulnerableFW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmHealthCertGetAndVerify@@YAJPEBGPEAIPEAG1PEAU_FILETIME@@PEAE1@Z
pub unsafe fn TpmHealthCertGetAndVerify(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmImportOwnerAuth@@YAJPEBG@Z
pub unsafe fn TpmImportOwnerAuth(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmIsActivated@@YAJPEAE@Z
pub unsafe fn TpmIsActivated(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmIsAutoProvisioningEnabled@@YAJPEAE@Z
pub unsafe fn TpmIsAutoProvisioningEnabled(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmIsAutoProvisioningEnabledEx@@YAJPEAE0@Z
pub unsafe fn TpmIsAutoProvisioningEnabledEx(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmIsCommandBlocked@@YAJIPEAI@Z
pub unsafe fn TpmIsCommandBlocked(p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmIsCommandPresent@@YAJIPEAE@Z
pub unsafe fn TpmIsCommandPresent(p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmIsEnabled@@YAJPEAE@Z
pub unsafe fn TpmIsEnabled(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmIsEndorsementKeyPairPresent@@YAJPEAE@Z
pub unsafe fn TpmIsEndorsementKeyPairPresent(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmIsFIPS@@YAJPEAE@Z
pub unsafe fn TpmIsFIPS(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmIsKeyAttestationCapable@@YAJPEAI@Z
pub unsafe fn TpmIsKeyAttestationCapable(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmIsLockedOut@@YAJPEAE@Z
pub unsafe fn TpmIsLockedOut(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmIsOwned@@YAJPEAE@Z
pub unsafe fn TpmIsOwned(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmIsOwnerClearDisabled@@YAJPEAE@Z
pub unsafe fn TpmIsOwnerClearDisabled(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmIsOwnershipAllowed@@YAJPEAE@Z
pub unsafe fn TpmIsOwnershipAllowed(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmIsPhysicalClearDisabled@@YAJPEAE@Z
pub unsafe fn TpmIsPhysicalClearDisabled(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmIsPhysicalPresenceHardwareEnabled@@YAJPEAE@Z
pub unsafe fn TpmIsPhysicalPresenceHardwareEnabled(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmIsReady@@YAJPEAE@Z
pub unsafe fn TpmIsReady(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmIsReadyInformation@@YAJPEAEPEAI@Z
pub unsafe fn TpmIsReadyInformation(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmIsSrkAuthCompatible@@YAJPEAE@Z
pub unsafe fn TpmIsSrkAuthCompatible(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmOwnerAuthEscrowed@@YAJPEBG@Z
pub unsafe fn TpmOwnerAuthEscrowed(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmPrepForNgc@@YAJPEAE0@Z
pub unsafe fn TpmPrepForNgc(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmProvision@@YAJEEPEAI@Z
pub unsafe fn TpmProvision(p0: u8, p1: u8, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u8, u8, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmRemoveBlockedCommand@@YAJI@Z
pub unsafe fn TpmRemoveBlockedCommand(p0: u32) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmRemoveRegisteredWindowsAIK@@YAJXZ
pub unsafe fn TpmRemoveRegisteredWindowsAIK() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmResetAuthLockOut@@YAJPEBG@Z
pub unsafe fn TpmResetAuthLockOut(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmResetSrkAuth@@YAJPEBG@Z
pub unsafe fn TpmResetSrkAuth(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmRetrieveEkCertOrReschedule@@YAJXZ
pub unsafe fn TpmRetrieveEkCertOrReschedule() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmRetrieveEkCertificate@@YAJXZ
pub unsafe fn TpmRetrieveEkCertificate() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmRetrieveEkCertificateURL@@YAJPEAGIPEAI_N@Z
pub unsafe fn TpmRetrieveEkCertificateURL(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: bool) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, bool) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmRetrieveHealthCertOrReschedule@@YAJPEAGHH@Z
pub unsafe fn TpmRetrieveHealthCertOrReschedule(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmRetrieveHealthCertificate@@YAJPEBGHPEAIPEAG@Z
pub unsafe fn TpmRetrieveHealthCertificate(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmSelfTest@@YAJPEAIPEAE@Z
pub unsafe fn TpmSelfTest(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmSetDictionaryAttackParameters@@YAJPEBGIII@Z
pub unsafe fn TpmSetDictionaryAttackParameters(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: u32) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmSetPhysicalPresenceRequest@@YAJI@Z
pub unsafe fn TpmSetPhysicalPresenceRequest(p0: u32) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmSetPhysicalPresenceRequestEx@@YAJII@Z
pub unsafe fn TpmSetPhysicalPresenceRequestEx(p0: u32, p1: u32) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmSetToLegacyDictionaryAttackParameters@@YAJXZ
pub unsafe fn TpmSetToLegacyDictionaryAttackParameters() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmSyncEkCertStores@@YAJXZ
pub unsafe fn TpmSyncEkCertStores() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmTakeOwnership@@YAJPEBG@Z
pub unsafe fn TpmTakeOwnership(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmVerifyDeviceHealth@@YAJXZ
pub unsafe fn TpmVerifyDeviceHealth() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmWriteInformationSnapshotFile@@YAJPEBG@Z
pub unsafe fn TpmWriteInformationSnapshotFile(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UpdateContainerSandboxInternal@@YAJPEBG0@Z
pub unsafe fn UpdateContainerSandboxInternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?VerifySelfSignedImageFile@@YAJPEBG@Z
pub unsafe fn VerifySelfSignedImageFile(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WSDRemoveFirewallCheck@@YAJPEAX@Z
pub unsafe fn WSDRemoveFirewallCheck(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WldpIsProductionConfiguration@@YAJPEAH@Z
pub unsafe fn WldpIsProductionConfiguration(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WldpIsWcosProductionConfiguration@@YAJPEAH@Z
pub unsafe fn WldpIsWcosProductionConfiguration(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WldpQueryWindowsLockdownMode@@YAJPEAW4WLDP_WINDOWS_LOCKDOWN_MODE@@@Z
pub unsafe fn WldpQueryWindowsLockdownMode(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WldpQueryWindowsLockdownRestriction@@YAJPEAW4WLDP_WINDOWS_LOCKDOWN_RESTRICTION@@@Z
pub unsafe fn WldpQueryWindowsLockdownRestriction(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WldpResetProductionConfiguration@@YAJXZ
pub unsafe fn WldpResetProductionConfiguration() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?WldpResetWcosProductionConfiguration@@YAJXZ
pub unsafe fn WldpResetWcosProductionConfiguration() -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?efswrt_GetEnterpriseActionForCopy@@YAJPEAX0PEBG1KHHPEAPEAGPEAK@Z
pub unsafe fn efswrt_GetEnterpriseActionForCopy(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32, p5: i32, p6: i32, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8)
}

/// CFunc | PDB Internal | ABI __cdecl | ?efswrt_ProtectFileToIdentity@@YAJPEBG0K@Z
pub unsafe fn efswrt_ProtectFileToIdentity(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x194e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HvsiPolicyManager_GetRebootNeeded@@YA_NXZ
pub unsafe fn HvsiPolicyManager_GetRebootNeeded() -> bool {
    let address = crate::resolve(0x195180);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> bool = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?HvsiPolicyManager_IsWdagInstalled@@YA_NXZ
pub unsafe fn HvsiPolicyManager_IsWdagInstalled() -> bool {
    let address = crate::resolve(0x195180);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> bool = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsFileLaunchForWdagEnabled@@YA_NXZ
pub unsafe fn IsFileLaunchForWdagEnabled() -> bool {
    let address = crate::resolve(0x195180);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> bool = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsPlatformModeEnabled@@YA_NXZ
pub unsafe fn IsPlatformModeEnabled() -> bool {
    let address = crate::resolve(0x195180);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> bool = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsSaveFilesToHostEnabled@@YA_NXZ
pub unsafe fn IsSaveFilesToHostEnabled() -> bool {
    let address = crate::resolve(0x195180);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> bool = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbKdcReplyContainsTgt@@YAEPEAUKERB_ENCRYPTED_KDC_REPLY@@@Z
pub unsafe fn KerbKdcReplyContainsTgt(p0: *mut ::core::ffi::c_void) -> u8 {
    let address = crate::resolve(0x195180);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u8 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?PAL_IsMachineDomainJoined@Nfp@@YA_NXZ
pub unsafe fn Nfp_PAL_IsMachineDomainJoined(this: *mut Nfp) -> bool {
    let address = crate::resolve(0x195180);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Nfp) -> bool = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LsaOfflineCreateSecret@@YAJPEAXPEAU_UNICODE_STRING@@PEAPEAX@Z
pub unsafe fn LsaOfflineCreateSecret(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1953a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LsaOfflineOpenPolicyExternal@@YAJPEAG000PEAPEAX@Z
pub unsafe fn LsaOfflineOpenPolicyExternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1953a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SamOfflineConnectExternal@@YAJPEAG000PEAPEAX@Z
pub unsafe fn SamOfflineConnectExternal(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1953a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CleanBrowserEmulationCache@@YAJH@Z
pub unsafe fn CleanBrowserEmulationCache(p0: i32) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ClearSessionBasedEmulationData@@YAJHPEBU_GUID@@@Z
pub unsafe fn ClearSessionBasedEmulationData(p0: i32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CoInternetGetBrowserEmulationState@@YAJPEAX@Z
pub unsafe fn CoInternetGetBrowserEmulationState(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CoInternetGetBrowserUserAgentMode@@YAJPEAH@Z
pub unsafe fn CoInternetGetBrowserUserAgentMode(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CoInternetSetBrowserEmulationState@@YAJPEAX@Z
pub unsafe fn CoInternetSetBrowserEmulationState(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CoInternetSetBrowserUserAgentMode@@YAJH@Z
pub unsafe fn CoInternetSetBrowserUserAgentMode(p0: i32) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateBrowserEmulationFilter@@YAJHPEAPEAUIBrowserEmulationFilter@@@Z
pub unsafe fn CreateBrowserEmulationFilter(p0: i32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateDomainListBrowserEmulationFilter@@YAJHPEAPEAUIDomainListBrowserEmulationFilter@@@Z
pub unsafe fn CreateDomainListBrowserEmulationFilter(p0: i32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateIETldListManager@@YAJPEAPEAUIIETldListManager@@@Z
pub unsafe fn CreateIETldListManager(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateReadOnlyBrowserEmulationFilter@@YAJHPEAPEAUIReadOnlyBrowserEmulationFilter@@@Z
pub unsafe fn CreateReadOnlyBrowserEmulationFilter(p0: i32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DeleteBrowserEmulationUserData@@YAJPEAX@Z
pub unsafe fn DeleteBrowserEmulationUserData(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DoesSiteRequireActiveX@@YAJPEAUIUri@@PEAH@Z
pub unsafe fn DoesSiteRequireActiveX(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DoesSiteRequireVBScript@@YAJPEAUIUri@@PEAH@Z
pub unsafe fn DoesSiteRequireVBScript(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetActiveXCompatFlags@@YAJPEAUIUri@@PEAHPEAU_GUID@@1@Z
pub unsafe fn GetActiveXCompatFlags(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMinLayoutWidthFromCVList@@YAJPEAUIUri@@PEAI@Z
pub unsafe fn GetMinLayoutWidthFromCVList(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetZoneFromFileUri@@YAJPEAUIUri@@PEAK@Z
pub unsafe fn GetZoneFromFileUri(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetZoneFromUriPrivate@@YAJPEAUIInternetSecurityManagerEx2@@PEAUIUri@@PEAKKPEAPEAG2K2@Z
pub unsafe fn GetZoneFromUriPrivate(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: u32, p7: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetZoneFromUrlPrivate@@YAJPEAUIInternetSecurityManager@@PEBGPEAKKK2@Z
pub unsafe fn GetZoneFromUrlPrivate(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetZoneFromUrlPrivateForWebPlatform@@YAJPEAUIWebPlatformSecurityManager@@PEAUIUri@@PEAKKPEAPEAG2K2@Z
pub unsafe fn GetZoneFromUrlPrivateForWebPlatform(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: u32, p7: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?IEGetZoneIUri@@YAJPEAUIUri@@HPEAKPEAH@Z
pub unsafe fn IEGetZoneIUri(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?IEGetZoneIUriEx@@YAJPEAUIUri@@HPEAK1@Z
pub unsafe fn IEGetZoneIUriEx(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitializeChannelBasedConnectionForProviderProxy@@YAJPEAUHWND__@@IK@Z
pub unsafe fn InitializeChannelBasedConnectionForProviderProxy(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsRedirectToBrokerNeeded@@YAJPEBGPEBX@Z
pub unsafe fn IsRedirectToBrokerNeeded(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LCIEGetRedirectionPolicyForURL2@@YAJPEBGHHKPEAKPEAHPEAPEAG@Z
pub unsafe fn LCIEGetRedirectionPolicyForURL2(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LCIEGetRedirectionPolicyForURL@@YAJPEBGHHKPEAKPEAH@Z
pub unsafe fn LCIEGetRedirectionPolicyForURL(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MapBrowserEmulationStateToUserAgent@@YAJPEBXPEAPEAG@Z
pub unsafe fn MapBrowserEmulationStateToUserAgent(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MapUriToBrowserEmulationState@@YAJPEAUIInternetSecurityManagerEx2@@PEAUIUri@@HPEAXPEAH@Z
pub unsafe fn MapUriToBrowserEmulationState(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RegisterPermanentUrlRedirectionPolicyManager@@YAJPEAUIUrlRedirectionPolicyManager@@@Z
pub unsafe fn RegisterPermanentUrlRedirectionPolicyManager(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ShouldAllowBFCaching@@YAJPEAUIUri@@PEAH@Z
pub unsafe fn ShouldAllowBFCaching(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ShouldAllowFlashForImmersiveBrowser@@YAJPEAUIUri@@HPEAH@Z
pub unsafe fn ShouldAllowFlashForImmersiveBrowser(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ShouldAllowGDITextMetrics@@YAJPEAUIUri@@PEAH@Z
pub unsafe fn ShouldAllowGDITextMetrics(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ShouldAllowNaturalTextMetrics@@YAJPEAUIUri@@PEAH@Z
pub unsafe fn ShouldAllowNaturalTextMetrics(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ShouldEnableUTF8QueryString@@YAJPEAUIUri@@PEAH@Z
pub unsafe fn ShouldEnableUTF8QueryString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ShouldRestrictPrerender@@YAJPEAUIUri@@PEAH@Z
pub unsafe fn ShouldRestrictPrerender(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UnregisterPermanentUrlRedirectionPolicyManager@@YAJXZ
pub unsafe fn UnregisterPermanentUrlRedirectionPolicyManager() -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?Urlmon_CleanIETldListCache@@YAJXZ
pub unsafe fn Urlmon_CleanIETldListCache() -> i32 {
    let address = crate::resolve(0x195400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?EventAccessControlDLOAD@@YAKPEAU_GUID@@KPEAXKE@Z
pub unsafe fn EventAccessControlDLOAD(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: u8) -> u32 {
    let address = crate::resolve(0x195420);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, u8) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EventAccessQueryDLOAD@@YAKPEAU_GUID@@PEAXPEAK@Z
pub unsafe fn EventAccessQueryDLOAD(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x195420);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EventAccessRemoveDLOAD@@YAKPEAU_GUID@@@Z
pub unsafe fn EventAccessRemoveDLOAD(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x195420);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ProcessTraceBufferDecrementReferenceDLOAD@@YAKPEBUETW_BUFFER_HEADER@@@Z
pub unsafe fn ProcessTraceBufferDecrementReferenceDLOAD(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x195420);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z
pub unsafe fn ProcessTraceDLOAD(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x195420);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?QueryAllTracesWDLOAD@@YAKPEAPEAU_EVENT_TRACE_PROPERTIES@@KPEAK@Z
pub unsafe fn QueryAllTracesWDLOAD(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x195420);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StartTraceWDLOAD@@YAKPEA_KPEBGPEAU_EVENT_TRACE_PROPERTIES@@@Z
pub unsafe fn StartTraceWDLOAD(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x195420);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StopTraceWDLOAD@@YAKPEA_KPEBGPEAU_EVENT_TRACE_PROPERTIES@@@Z
pub unsafe fn StopTraceWDLOAD(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x195420);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCatalogCRMClerk@@YAJPEAPEAUICrmLogControl@@@Z
pub unsafe fn GetCatalogCRMClerk(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1955c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetObjectContext@@YAJPEAPEAUIObjectContext@@@Z
pub unsafe fn GetObjectContext(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1955c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ActivatorUpdateForIsRouterChanges@@YAJPEAUISimpleTableDispenser@@H@Z
pub unsafe fn ActivatorUpdateForIsRouterChanges(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x195620);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreezeLocalTransactionManagers@@YAJKK@Z
pub unsafe fn FreezeLocalTransactionManagers(p0: u32, p1: u32) -> i32 {
    let address = crate::resolve(0x195620);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ThawLocalTransactionManagers@@YAJXZ
pub unsafe fn ThawLocalTransactionManagers() -> i32 {
    let address = crate::resolve(0x195620);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?UpdateFromAppChange@@YAJPEAUISimpleTableDispenser@@PEAUISimpleTableWrite@@@Z
pub unsafe fn UpdateFromAppChange(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195620);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CvCreateDataSource@@YAJKGKPEA_K@Z
pub unsafe fn CvCreateDataSource(p0: u32, p1: u16, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195690);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u16, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ServerGetApplicationType@@YAJPEAUISimpleTableDispenser@@AEBU_GUID@@PEAW4__MIDL___MIDL_itf_registrar_0000_0000_0001@@@Z
pub unsafe fn ServerGetApplicationType(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1956d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMTAThreadPoolMetrics@@YAHPEAUMTA_METRICS@@@Z
pub unsafe fn GetMTAThreadPoolMetrics(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195890);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetAutoUpdatePolicy@@YAJPEAPEAG@Z
pub unsafe fn GetAutoUpdatePolicy(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195cd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReleaseAutoUpdatePolicy@@YAJPEAPEAG@Z
pub unsafe fn ReleaseAutoUpdatePolicy(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195cd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReleaseEnterprisePolicyValue@@YAJPEAPEAUtagEnterprisePolicyValue_V1@@@Z
pub unsafe fn ReleaseEnterprisePolicyValue(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195cd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReleaseUpdatePolicyValue@@YAJPEAPEAUtagUpdatePolicyValue_V1@@@Z
pub unsafe fn ReleaseUpdatePolicyValue(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195cd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DuiCreateObject@@YAJAEBU_GUID@@0PEAPEAX@Z
pub unsafe fn DuiCreateObject(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x195d80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TpmSetInstance@@YAEPEAVCTpmCoreClass@@@Z
pub unsafe fn TpmSetInstance(p0: *mut ::core::ffi::c_void) -> u8 {
    let address = crate::resolve(0x195e40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u8 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DrawGadgetTree@@YAHPEAUHGADGET__@@PEAUHDC__@@PEBUtagRECT@@I@Z
pub unsafe fn DrawGadgetTree(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> i32 {
    let address = crate::resolve(0x195f40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIslandCount@@YAKPEAK@Z
pub unsafe fn GetIslandCount(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x196540);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPeripheralNameByMask@@YAPEAGK@Z
pub unsafe fn GetPeripheralNameByMask(p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x196560);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetWorstPlatformMitigationLevel@@YAKPEAW4HgMitigationLevel@@PEAK1@Z
pub unsafe fn GetWorstPlatformMitigationLevel(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x196570);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HGTNI_GetIslandCount@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@PEAK@Z
pub unsafe fn HGTNI_GetIslandCount(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x196590);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HGTNI_GetWorstPlatformMitigationLevel@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@PEAW4HgMitigationLevel@@PEAK2@Z
pub unsafe fn HGTNI_GetWorstPlatformMitigationLevel(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x1965b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HotPlugEjectDevice@@YAKPEAUHWND__@@PEBGK@Z
pub unsafe fn HotPlugEjectDevice(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x196610);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HotPlugEjectDeviceEx@@YAKPEAUHWND__@@PEBGK@Z
pub unsafe fn HotPlugEjectDeviceEx(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x196610);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HvsiPostEncodedVectorBuffer@@YAJAEBU_GUID@@KPEAEAEA_N22AEA_K33@Z
pub unsafe fn HvsiPostEncodedVectorBuffer(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196d00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientBuildAsReqAuthenticator@@YAJPEAU_KERB_ENCRYPTION_KEY@@0PEAUKERB_ADJUSTED_TIME@@PEAUKERB_PA_DATA@@@Z
pub unsafe fn KerbClientBuildAsReqAuthenticator(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientBuildEncryptedAuthData@@YAJKPEAU_KERB_ENCRYPTION_KEY@@PEAUPKERB_AUTHORIZATION_DATA_s@@PEAUKERB_ENCRYPTED_DATA@@@Z
pub unsafe fn KerbClientBuildEncryptedAuthData(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientBuildExplicitArmorKey@@YAJPEAU_KERB_ENCRYPTION_KEY@@0000@Z
pub unsafe fn KerbClientBuildExplicitArmorKey(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientBuildFastArmoredKdcRequest@@YAJPEAUKERB_KDC_REQUEST@@PEAUKERB_PA_DATA@@PEAUKrbFastArmor@@PEAU_KERB_ENCRYPTION_KEY@@@Z
pub unsafe fn KerbClientBuildFastArmoredKdcRequest(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientBuildKerbPriv@@YAJPEAU_KERB_RPC_HOST_ADDRESS@@JPEAEKPEAKPEAU_KERB_MESSAGE_BUFFER@@PEAU_KERB_ENCRYPTION_KEY@@@Z
pub unsafe fn KerbClientBuildKerbPriv(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientBuildTicketArmorKey@@YAJPEAU_KERB_ENCRYPTION_KEY@@00@Z
pub unsafe fn KerbClientBuildTicketArmorKey(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientComputeTgsChecksum@@YAJPEAUKERB_KDC_REQUEST_BODY@@PEAU_KERB_ENCRYPTION_KEY@@KPEAUKERB_CHECKSUM@@@Z
pub unsafe fn KerbClientComputeTgsChecksum(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientComputeTgsChecksumUnkeyed@@YAJPEAUKERB_KDC_REQUEST_BODY@@KPEAUKERB_CHECKSUM@@@Z
pub unsafe fn KerbClientComputeTgsChecksumUnkeyed(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientDecryptApReply@@YAJPEAUKERB_ENCRYPTED_DATA@@PEAU_KERB_ENCRYPTION_KEY@@PEAPEAUKERB_ENCRYPTED_AP_REPLY@@@Z
pub unsafe fn KerbClientDecryptApReply(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientDecryptPacCredentials@@YAJPEAU_KERB_ENCRYPTION_KEY@@KKKPEAEPEAPEAU_SECPKG_SUPPLEMENTAL_CRED_ARRAY@@@Z
pub unsafe fn KerbClientDecryptPacCredentials(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientDuplicateStoredCred@@YAJAEBU_KERB_STORED_CREDENTIAL@@PEAPEAU1@@Z
pub unsafe fn KerbClientDuplicateStoredCred(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientPackApReply@@YAJPEAUKERB_AP_REPLY@@PEAUKERB_ENCRYPTED_AP_REPLY@@PEAU_KERB_ENCRYPTION_KEY@@PEAPEAEPEAK@Z
pub unsafe fn KerbClientPackApReply(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientPackAsn1Buffer@@YAJPEAXKPEAU_KERB_ASN1_DATA@@@Z
pub unsafe fn KerbClientPackAsn1Buffer(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientSharedInit@@YAJPEBU_KerbClientConfiguration@@@Z
pub unsafe fn KerbClientSharedInit(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientTransformStoredCred@@YAJAEBU_KERB_STORED_CREDENTIAL@@PEAPEAU1@P6AJAEBU_KERB_KEY_DATA@@PEAU2@@Z@Z
pub unsafe fn KerbClientTransformStoredCred(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientUnpackAsn1BufferVoid@@YAJAEBU_KERB_ASN1_DATA@@KPEAPEAX@Z
pub unsafe fn KerbClientUnpackAsn1BufferVoid(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientUnpackKdcReplyBody@@YAJPEAUKERB_ENCRYPTED_DATA@@PEAU_KERB_ENCRYPTION_KEY@@1KKPEAKPEAPEAU2@PEAJPEAPEAUKERB_ENCRYPTED_KDC_REPLY@@PEAU_DMSA_KEY_PACKAGE@@@Z
pub unsafe fn KerbClientUnpackKdcReplyBody(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientUpdateSharedConfiguration@@YAJPEAU_KerbSharedConfiguration@@0@Z
pub unsafe fn KerbClientUpdateSharedConfiguration(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientVerifyChecksum@@YAJPEAU_KERB_ENCRYPTION_KEY@@KKPEBEK1PEAH@Z
pub unsafe fn KerbClientVerifyChecksum(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientVerifyEncryptedChallengePaData@@YAJPEAU_KERB_ENCRYPTION_KEY@@0PEAUKERB_PA_DATA@@PEAE@Z
pub unsafe fn KerbClientVerifyEncryptedChallengePaData(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientVerifyFastArmoredKdcReply@@YAJPEAUKERB_KDC_REQUEST@@PEAPEAUKERB_KDC_REPLY@@PEAU_KERB_ENCRYPTION_KEY@@2PEAT_LARGE_INTEGER@@@Z
pub unsafe fn KerbClientVerifyFastArmoredKdcReply(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientVerifyFastArmoredKerbError@@YAJHPEAPEAUKERB_ERROR@@PEAU_KERB_ENCRYPTION_KEY@@PEAPEAUKrbFastResponse@@@Z
pub unsafe fn KerbClientVerifyFastArmoredKerbError(p0: i32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientVerifyFastArmoredTgsReply@@YAJPEAUKERB_KDC_REQUEST@@PEAPEAUKERB_KDC_REPLY@@PEAU_KERB_ENCRYPTION_KEY@@22PEAT_LARGE_INTEGER@@@Z
pub unsafe fn KerbClientVerifyFastArmoredTgsReply(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbClientVerifyPrivMessage@@YAJPEAUKERB_PRIV_MESSAGE@@PEAU_KERB_ENCRYPTION_KEY@@PEAU_KERB_MESSAGE_BUFFER@@@Z
pub unsafe fn KerbClientVerifyPrivMessage(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbDHGetLittleEndianPublicKey@@YAJPEAXPEAU_CRYPTOAPI_BLOB@@@Z
pub unsafe fn KerbDHGetLittleEndianPublicKey(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbDHGetSharedSecretFromCapiKeyBuffer@@YAJPEAXAEBU_CRYPTOAPI_BLOB@@PEAPEAX@Z
pub unsafe fn KerbDHGetSharedSecretFromCapiKeyBuffer(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbPackKdcReplyWithEncryptedSessionKey@@YAJPEAUKERB_ENCRYPTED_KDC_REPLY@@PEAXP6AJ1PEAU_KERB_ENCRYPTION_KEY@@2@ZKPEAU_KERB_ASN1_DATA@@@Z
pub unsafe fn KerbPackKdcReplyWithEncryptedSessionKey(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KerbDHCreateBCryptKey@@YAJAEBU_CERT_X942_DH_PARAMETERS@@PEAPEAX@Z
pub unsafe fn KerbDHCreateBCryptKey(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x196f10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UrlmonCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z
pub unsafe fn UrlmonCreateInstance(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1972a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?PAL_BluetoothFindFirstRadio@Nfp@@YAPEAXPEBU_BLUETOOTH_FIND_RADIO_PARAMS@@PEAPEAX@Z
pub unsafe fn Nfp_PAL_BluetoothFindFirstRadio(this: *mut Nfp, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x197d10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Nfp, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WldpQueryPolicySettingEnabled2@@YAJPEBGPEAH@Z
pub unsafe fn WldpQueryPolicySettingEnabled2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x199860);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DtcGetTransactionManagerExW@@YAJPEAG0AEBU_GUID@@KPEAXPEAPEAX@Z
pub unsafe fn DtcGetTransactionManagerExW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x199b60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ??__Fempty@?1??get_reports@TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ@YAXXZ
pub unsafe fn public____cdecl_tip2_details_TipRegistryAggregateResultsStorage_get_reports_void____2__empty_dynamic_atexit_destructor(this: *mut public____cdecl_tip2_details_TipRegistryAggregateResultsStorage_get_reports_void____2__empty) -> () {
    let address = crate::resolve(0x19e1c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut public____cdecl_tip2_details_TipRegistryAggregateResultsStorage_get_reports_void____2__empty) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ??__Finstance@?1??getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ@YAXXZ
pub unsafe fn private__static_class_tld_Provider_const_____cdecl_tip2_details_TestInProductionTelemetryDynamic_getProvider_void____2__instance_dynamic_atexit_destructor(this: *mut private__static_class_tld_Provider_const_____cdecl_tip2_details_TestInProductionTelemetryDynamic_getProvider_void____2__instance) -> () {
    let address = crate::resolve(0x19e1e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut private__static_class_tld_Provider_const_____cdecl_tip2_details_TestInProductionTelemetryDynamic_getProvider_void____2__instance) -> () = ::core::mem::transmute(address);
    f(this)
}

