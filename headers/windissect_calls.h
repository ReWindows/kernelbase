// Windissect exact-build RVA call helpers. DO NOT EDIT.
// Configure set_resolver() with a loader that validates the expected build.
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstdlib>

#if defined(_M_IX86) || defined(__i386__)
#error "Windissect typed direct calls currently require the Windows x64 ABI"
#endif

namespace windissect_calls {
using ResolveRva = const void* (*)(std::uint32_t);
#if defined(_WIN32)
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(const wchar_t*);
[[nodiscard]] inline const void* default_resolver(std::uint32_t rva) {
static constexpr wchar_t module_name[15] = {0x006B, 0x0065, 0x0072, 0x006E, 0x0065, 0x006C, 0x0062, 0x0061, 0x0073, 0x0065, 0x002E, 0x0064, 0x006C, 0x006C, 0x0000};
const auto base = static_cast<const std::uint8_t*>(GetModuleHandleW(module_name));
if (base == nullptr) return nullptr;
const auto pe = *reinterpret_cast<const std::uint32_t*>(base + 0x3c);
const auto live_timestamp = *reinterpret_cast<const std::uint32_t*>(base + pe + 8);
const auto image_size = *reinterpret_cast<const std::uint32_t*>(base + pe + 80);
if (live_timestamp != 161375219U || rva >= image_size) return nullptr;
return base + rva;
}
inline ResolveRva resolver = nullptr; // Explicit identity/lifetime-validating resolver required.
#else
inline ResolveRva resolver = nullptr;
#endif
inline void set_resolver(ResolveRva value) noexcept { resolver = value; }
[[nodiscard]] inline const void* require(std::uint32_t rva) {
if (resolver == nullptr) std::abort();
const void* address = resolver(rva);
if (address == nullptr) std::abort();
return address;
}
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "c516aea7a88a1160f1c27fffe5725ed45443b71afbf545af21ff5ff9520f6fa9"; }

// RVA 0x1008; ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSecureStateRootPathInternal(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1008U)));
    return target(self, p0, p1);
}

// RVA 0x1470; ?GetSecureSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSecureSystemAppDataFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1470U)));
    return target(self, p0, p1);
}

// RVA 0x1658; ?_HashData@@YAXPEBEKPEAEK@Z; PDB internal.
inline void global__HashData(const void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1658U)));
    target(p0, p1, p2, p3);
}

// RVA 0x2C1C; ?WininetFixFileSlashes@@YAXPEAG@Z; PDB internal.
inline void global_WininetFixFileSlashes(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C1CU)));
    target(p0);
}

// RVA 0x2EAC; ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z; PDB internal.
[[nodiscard]] inline bool DurableTestManager_class_tip__details__TipRegistryStorage__WriteStoredTestData(void* self, void* p0, const void* p1, const void* p2) {
    using Fn = bool (*)(void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EACU)));
    return target(self, p0, p1, p2);
}

// RVA 0x3640; ??4key_cache@TipRegistryStorage@details@tip@@QEAAAEAV0123@$$QEAV0123@@Z; PDB internal.
[[nodiscard]] inline void* key_cache_operator(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3640U)));
    return target(self, p0);
}

// RVA 0x3810; ?wStringFromUUID@@YAJAEBU_GUID@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wStringFromUUID(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3810U)));
    return target(p0, p1);
}

// RVA 0x3898; ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z; PDB internal.
inline void DurableTestManager_class_tip__details__TipRegistryStorage__ReleaseTestHandle(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3898U)));
    target(self, p0, p1);
}

// RVA 0x3CC4; ??$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_StringContains_unsigned_short_const(void* self, const void* p0, const void* p1) {
    using Fn = bool (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CC4U)));
    return target(self, p0, p1);
}

// RVA 0x3D40; ??$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsPublisherValid_unsigned_short__unsigned_short_const(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D40U)));
    return target(self, p0, p1);
}

// RVA 0x3D7C; ?ResultFromKnownLastError@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ResultFromKnownLastError() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D7CU)));
    return target();
}

// RVA 0x4050; ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z; PDB internal.
inline void global_CanonCombineSegs(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4050U)));
    target(p0);
}

// RVA 0x40E8; ?BlendParts@@YAXPEAU_UrlParts@@00@Z; PDB internal.
inline void global_BlendParts(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40E8U)));
    target(p0, p1, p2);
}

// RVA 0x41F0; ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z; PDB internal.
inline void global_BlendPath(const void* p0, void* p1, void* p2) {
    using Fn = void (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41F0U)));
    target(p0, p1, p2);
}

// RVA 0x42D4; ?LastLiveSegment@@YAPEAGPEAGKH@Z; PDB internal.
[[nodiscard]] inline void* global_LastLiveSegment(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42D4U)));
    return target(p0, p1, p2);
}

// RVA 0x47B0; ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackageSidFromFamilyName(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47B0U)));
    return target(self, p0, p1);
}

// RVA 0x4DC8; ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_DeleteContainerKey(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DC8U)));
    return target(self, p0);
}

// RVA 0x4F3C; ?IsEscapedOctetW@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsEscapedOctetW(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F3CU)));
    return target(p0);
}

// RVA 0x4F80; ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_HashThePublisher_unsigned_short__unsigned_short_const(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F80U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5080; ?GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Base32Encoding_GetChars(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5080U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x53C0; ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetPublisherRootFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53C0U)));
    return target(self, p0, p1);
}

// RVA 0x5440; ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetPublisherRootPath(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5440U)));
    return target(self, p0);
}

// RVA 0x5A28; ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WininetCopyUrlForParse(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A28U)));
    return target(p0, p1);
}

// RVA 0x6530; ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GetIsPackageIntegrityForContentEnabledFromSRCache(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6530U)));
    return target(p0, p1);
}

// RVA 0x6710; ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedDefaultServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6710U)));
    target(self, p0);
}

// RVA 0x6DA0; ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_METADATA@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DeleteElement(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DA0U)));
    return target(p0, p1, p2);
}

// RVA 0x7334; ?CheckBuiltInAccountUser@@YAJAEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckBuiltInAccountUser(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7334U)));
    return target(p0);
}

// RVA 0x786C; ?Create@StateSpace@@SAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_Create(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x786CU)));
    return target(p0);
}

// RVA 0x8518; ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Policy_SharedLocalIsEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8518U)));
    return target(p0);
}

// RVA 0x87B8; ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CreateProcessExtensions_PreCreationExtension(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87B8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x94C4; ??4?$AutoPtr@U_SID@@$1??$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* AutoPtr_struct__SID__void____cdecl_Common__AutoPtrDeallocate_struct__SID______s_d7ae2996f1e0a914(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94C4U)));
    return target(self, p0);
}

// RVA 0x94FC; ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_GetDevelopmentMode(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94FCU)));
    return target(self, p0, p1);
}

// RVA 0x95C8; ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DependencyMiniRepository_BuildFilenameForPackage(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95C8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x99A4; ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Create(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99A4U)));
    return target(p0, p1);
}

// RVA 0x9A3C; ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReportRegReadErrorIfNeeded(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A3CU)));
    return target(p0, p1);
}

// RVA 0x9A68; ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReadStateName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A68U)));
    return target(p0, p1);
}

// RVA 0x9B24; ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_OpenSystemAppDataRoamingSubkey(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B24U)));
    return target(self, p0, p1);
}

// RVA 0x9F38; ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootSubfolderPath(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F38U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9FC0; ?GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSubfolderPath(void* self, const void* p0, const void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FC0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xA0D8; ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSharedLocalFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0D8U)));
    return target(self, p0, p1);
}

// RVA 0xA168; ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSystemMetadataPathForPackageFamily(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA168U)));
    return target(self, p0);
}

// RVA 0xA2B0; ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2B0U)));
    return target(self, p0, p1);
}

// RVA 0xA4B0; ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetSystemMetadataPathForPackageFamily(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA64C; ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetStatusForUser(void* self, void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA64CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xA6D8; ?IsPackageUserStatusInStateRepository@Internal@ARI@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool Internal_IsPackageUserStatusInStateRepository(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6D8U)));
    return target(self);
}

// RVA 0xA700; ?IsPackageUserStatusInStateRepositoryAvailableOnDeviceFamily@Internal@ARI@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool Internal_IsPackageUserStatusInStateRepositoryAvailableOnDeviceFamily(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA700U)));
    return target(self);
}

// RVA 0xA7B4; ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t Security_NtGetUserSid(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7B4U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA860; ?NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Security_NtGetUserSidString(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA860U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAD2C; ?IsLockdownSKU@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLockdownSKU(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD2CU)));
    return target(p0);
}

// RVA 0xADE8; ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_OpenPackageInfoByFile(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADE8U)));
    return target(self, p0, p1);
}

// RVA 0xAF1C; ?Initialize@Globals@ARI@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Globals_Initialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF1CU)));
    return target();
}

// RVA 0xB1B4; ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z; PDB internal.
[[nodiscard]] inline std::int32_t DependencyMiniRepository_Open(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1B4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB434; ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStructuredSystemAppDataPath(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB434U)));
    return target(self, p0, p1);
}

// RVA 0xB514; ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSystemAppDataKey(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB514U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB658; ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Security_NtSidToString(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB658U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB6C0; ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DependencyMiniRepository_BuildFilenameForPackageForUserSid(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB71C; ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z; PDB internal.
inline void Security_NtFreeUserSidString(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB71CU)));
    target(self, p0);
}

// RVA 0xB7E0; ?DeleteSetting@StateAtom@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_DeleteSetting(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7E0U)));
    return target(self, p0);
}

// RVA 0xB890; ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_DeleteSettingNode(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB890U)));
    return target(self, p0);
}

// RVA 0xBAD0; ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_GetSerializedBytes(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAD0U)));
    return target(self, p0, p1);
}

// RVA 0xBB90; ?ReserveBuffer@StateAtom@@IEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ReserveBuffer(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB90U)));
    return target(self, p0);
}

// RVA 0xBD08; ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootPathInternal(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD08U)));
    return target(self, p0, p1);
}

// RVA 0xBE54; ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetStatus(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE54U)));
    return target(self, p0, p1);
}

// RVA 0xBFA8; ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Registry_MapErrorForInvalidPackageFullName(void* self, std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFA8U)));
    return target(self, p0, p1);
}

// RVA 0xC2E4; ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegValueItemFetcher_operator(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2E4U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC388; ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateEnumerator_class_RegValueItemFetcher__EnumerateNextItem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC388U)));
    return target(self);
}

// RVA 0xC820; ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootPath(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC820U)));
    return target(self, p0);
}

// RVA 0xD13C; ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateEnumerator_class_RegKeyItemFetcher__EnumerateNextItem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD13CU)));
    return target(self);
}

// RVA 0xD33C; ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetSystemMetadataPathForPackage(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD33CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xD480; ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetSystemMetadataPath(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD480U)));
    return target(self, p0, p1);
}

// RVA 0xD560; ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_Create(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD560U)));
    return target(p0, p1, p2);
}

// RVA 0xD8DC; ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_GetSettingInfo(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD8DCU)));
    return target(self, p0, p1);
}

// RVA 0xDD18; ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ReadSettingFromAtom(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD18U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xDE00; ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ReadSetting(const void* self, const void* p0, void* p1, void* p2, const void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDE00U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xDF98; ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogEvent(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDF98U)));
    return target(p0);
}

// RVA 0xE14C; ?ValidateSettingNodes@StateAtom@@QEBAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ValidateSettingNodes(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE14CU)));
    return target(self);
}

// RVA 0xE33C; ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_ReadSetting(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE33CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xE5BC; ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_QueryItemInfo(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE5BCU)));
    return target(self, p0, p1);
}

// RVA 0xE850; ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_FindSetting(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE850U)));
    return target(self, p0, p1);
}

// RVA 0xE8FC; ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ValidateSettingNode(const void* self, void* p0) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE8FCU)));
    return target(self, p0);
}

// RVA 0xEB1C; ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z; PDB internal.
[[nodiscard]] inline std::int32_t SettingValidator_ValidateSettingPathAndSplitInContainerPathAndValueName(const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB1CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xED10; ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t SettingValidator_ValidateSettingNameInAtom(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xED10U)));
    return target(p0);
}

// RVA 0xF1FC; ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t SettingValidator_ValidateContainerPathAndGetDepth(std::uint32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF1FCU)));
    return target(p0, p1, p2);
}

// RVA 0xF508; ?LogApiSetError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogApiSetError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF508U)));
    return target(p0, p1);
}

// RVA 0xF67C; ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogEvent_2(const void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF67CU)));
    return target(p0, p1, p2);
}

// RVA 0xFEBC; ?SetUserSid@User_NoThrow@Entity@Cache@StateRepository@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t User_NoThrow_SetUserSid(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFEBCU)));
    return target(self, p0);
}

// RVA 0x10484; ?OpenIndex@PackageUser_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEAVContext_NoThrow@34@AEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageUser_NoThrow_OpenIndex(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10484U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x10698; ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t User_NoThrow_GetByToken(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10698U)));
    return target(p0, p1, p2);
}

// RVA 0x10714; ?GetByUserSid@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t User_NoThrow_GetByUserSid(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10714U)));
    return target(p0, p1, p2);
}

// RVA 0x10E00; ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageFamily_NoThrow_GetByPackageFamilyName(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10E00U)));
    return target(p0, p1, p2);
}

// RVA 0x11614; ?OpenIndex@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEAVContext_NoThrow@34@AEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageExternalLocation_NoThrow_OpenIndex(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11614U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1169C; ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse__FindPackagesByPackageFamily(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1169CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x11B48; ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t User_NoThrow_GetByUserSidAsString(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11B48U)));
    return target(p0, p1, p2);
}

// RVA 0x121B0; ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Context_NoThrow_GetField(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x121B0U)));
    return target(self, p0, p1);
}

// RVA 0x12460; ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t Package_NoThrow_GetByPackageFullName(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12460U)));
    return target(p0, p1, p2);
}

// RVA 0x126E0; ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Key_NoThrow_Append(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x126E0U)));
    return target(self, p0);
}

// RVA 0x12838; ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t Context_NoThrow_EnumerateData(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12838U)));
    return target(self, p0, p1);
}

// RVA 0x12D84; ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetPackagedDataForFile(const void* p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D84U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x13AE8; ?GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_GetPackagedDataForFile(void* self, const void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13AE8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x13EE8; ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_PerformPathConsistencyChecks(const void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13EE8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x14474; ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_EnumerateSettingNodes(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14474U)));
    return target(self, p0, p1);
}

// RVA 0x145B4; ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateEnumerator_class_AtomSettingsItemFetcher__EnumerateNextItem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x145B4U)));
    return target(self);
}

// RVA 0x14A1C; ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_CaseInsensitiveStartsWith(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14A1CU)));
    return target(p0, p1, p2);
}

// RVA 0x14AB4; ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_CaseInsensitiveCompare(const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14AB4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x14AF4; ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GenerateListOfPackagesToValidate(void* p0, bool p1, const void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, bool, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14AF4U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1513C; ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_VerifyTrustSidPresentOnFilesystemObject(const void* p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1513CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x151FC; ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_VerifyTrustSidPresentOnFilesystemObject_2(void* p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x151FCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x15350; ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_CheckForRemovableMediaEfsEncryption(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15350U)));
    return target(p0, p1);
}

// RVA 0x15500; ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_GetSystemStorageId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15500U)));
    return target(p0);
}

// RVA 0x15758; ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t UInt32_Encode(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15758U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x15E18; ?GetPackageAliases@@YAJIPEAIPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPackageAliases(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15E18U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x164E0; ?DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_DoesDynamicPackageGraphEntryFlagMatchFilter(void* self, std::uint32_t p0, bool p1) {
    using Fn = bool (*)(void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x164E0U)));
    return target(self, p0, p1);
}

// RVA 0x167EC; ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t PACKAGE_IDENTITY_ConvertToPackageInfo(const void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x167ECU)));
    return target(self, p0, p1, p2);
}

// RVA 0x16A04; ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetFullName(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A04U)));
    return target(self);
}

// RVA 0x16A3C; ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetPublisher(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A3CU)));
    return target(self);
}

// RVA 0x16A64; ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetResourceId(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A64U)));
    return target(self);
}

// RVA 0x17328; ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t PACKAGE_IDENTITY_ConvertToPackageId(const void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17328U)));
    return target(self, p0, p1, p2);
}

// RVA 0x175B8; ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetPublisherId(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x175B8U)));
    return target(self);
}

// RVA 0x175D8; ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_AllocateAndCopyPackageId(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x175D8U)));
    return target(self, p0, p1);
}

// RVA 0x17854; ?IsProtectedProcess@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsProtectedProcess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17854U)));
    return target(p0);
}

// RVA 0x17DC8; ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Globals_LoadDependencyMiniRepository(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17DC8U)));
    return target(p0, p1, p2);
}

// RVA 0x17F18; ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupMoniker(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17F18U)));
    return target(p0, p1);
}

// RVA 0x17FDC; ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupStringValue(const void* p0, const void* p1, const void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17FDCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x180D8; ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_IsChildAppContainerSid(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x180D8U)));
    return target(p0, p1, p2);
}

// RVA 0x18684; ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CreateProcessExtensions_LoadContextForChildProcess(void* self, void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18684U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x18F90; ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_OpenAppContainerKey(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18F90U)));
    return target(p0, p1, p2);
}

// RVA 0x192A8; ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_CreateWithSid(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x192A8U)));
    return target(p0, p1, p2);
}

// RVA 0x19620; ?Free@GlobalHeap@Common@@SAXPEAX@Z; PDB internal.
inline void GlobalHeap_Free(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19620U)));
    target(p0);
}

// RVA 0x19824; ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_ReallocateCapabilityArray(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19824U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x19988; ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_CopyToLocalTarget(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19988U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x19A6C; ?GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ReservedForLocalUse_GetTargetLength(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19A6CU)));
    return target(self, p0, p1);
}

// RVA 0x19B18; ?GetHeap@ReservedForLocalUse@@YAPEAXXZ; PDB internal.
[[nodiscard]] inline void* ReservedForLocalUse_GetHeap(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19B18U)));
    return target(self);
}

// RVA 0x19BCC; ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_GetPackageInformationForCreateProcess(void* self, const void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19BCCU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x19EE8; ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_ReadPackageCapabilities(void* self, void* p0, std::int32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19EE8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1A2F8; ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_Open(void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A2F8U)));
    return target(p0, p1, p2);
}

// RVA 0x1A380; ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_OpenWithSid(void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A380U)));
    return target(p0, p1, p2);
}

// RVA 0x1A4B8; ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_GetCurrentUserSid(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A4B8U)));
    return target(p0);
}

// RVA 0x1A4E8; ?Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t SECURITY_CONTEXT_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A4E8U)));
    return target(self, p0);
}

// RVA 0x1A54C; ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ; PDB internal.
inline void ProcessPackageGraphEntry_Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A54CU)));
    target(self);
}

// RVA 0x1A598; ?Free@ARI@@YAXPEAX@Z; PDB internal.
inline void ARI_Free(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A598U)));
    target(self, p0);
}

// RVA 0x1A5C4; ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A5C4U)));
    return target(self, p0);
}

// RVA 0x1A5FC; ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t ALTERNATE_PATH_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A5FCU)));
    return target(self, p0);
}

// RVA 0x1A720; ?AppendChar@StringBuilder@Common@@QEAAJG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_AppendChar(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A720U)));
    return target(self, p0);
}

// RVA 0x1A798; ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_OpenPackageKey(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A798U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1A7FC; ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_TryOpenPackageKey(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A7FCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x1AAB0; ?Verify@_GLOBALIZATION@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t GLOBALIZATION_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AAB0U)));
    return target(self, p0);
}

// RVA 0x1AB48; ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_GetUserSidFromToken(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AB48U)));
    return target(p0, p1);
}

// RVA 0x1ACAC; ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_Create_2(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1ACACU)));
    return target(p0, p1, p2);
}

// RVA 0x1AF48; ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSeparation_GetPersistedRegKeyPath(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AF48U)));
    return target(p0, p1);
}

// RVA 0x1AFB8; ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_CopyStringToOutput(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AFB8U)));
    return target(self, p0, p1);
}

// RVA 0x1B16C; ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t PathHelpers_AppendPathSegment(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B16CU)));
    return target(p0, p1);
}

// RVA 0x1B214; ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_AppendString(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B214U)));
    return target(self, p0);
}

// RVA 0x1B270; ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_InsertChars(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B270U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1B2E4; ?Insert@StringBuilder@Common@@QEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_Insert(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B2E4U)));
    return target(self, p0, p1);
}

// RVA 0x1BA48; ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z; PDB internal.
[[nodiscard]] inline std::uint32_t TOC_GetAccessibleBytesForEntry(const void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BA48U)));
    return target(self, p0, p1);
}

// RVA 0x1BA88; ?CountEntries@_TOC@DependencyMiniRepository@ARI@@QEBAII@Z; PDB internal.
[[nodiscard]] inline std::uint32_t TOC_CountEntries(const void* self, std::uint32_t p0) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BA88U)));
    return target(self, p0);
}

// RVA 0x1BAB4; ?Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRT_RESOURCES_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BAB4U)));
    return target(self, p0);
}

// RVA 0x1BCE0; ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoSysAppId_OpenIfPackaged(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BCE0U)));
    return target(self, p0);
}

// RVA 0x1BD30; ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoSysAppId_OpenProcessIfPackaged(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BD30U)));
    return target(self, p0);
}

// RVA 0x1BD80; ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_OpenProcess(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BD80U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1BE14; ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_Open(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BE14U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1C030; ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t AutoSysAppId_Close(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C030U)));
    return target(self);
}

// RVA 0x1C0A0; ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_Create_3(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C0A0U)));
    return target(p0, p1, p2);
}

// RVA 0x1C16C; ?GetEffectiveToken@CommonHelper@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CommonHelper_GetEffectiveToken(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C16CU)));
    return target(p0);
}

// RVA 0x1C1B4; ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_GetAppContainerSid(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C1B4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1CCE8; ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_InitializeCommonString(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CCE8U)));
    return target(p0, p1);
}

// RVA 0x1CD3C; ?SetLength@ByteBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ByteBuffer_SetLength(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CD3CU)));
    return target(self, p0);
}

// RVA 0x1CD74; ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ByteBuffer_SetCapacity(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CD74U)));
    return target(self, p0);
}

// RVA 0x1CE14; ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetUserProfileFolderPathFromSid(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CE14U)));
    return target(p0, p1, p2);
}

// RVA 0x1D44C; ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_ConvertSidToString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D44CU)));
    return target(p0, p1);
}

// RVA 0x1D930; ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_Open(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D930U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1D9B0; ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBufferBuilder_SetLength(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D9B0U)));
    return target(self, p0);
}

// RVA 0x1DB08; ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetStringValue(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DB08U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1DBD8; ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetValueFromString(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DBD8U)));
    return target(self, p0);
}

// RVA 0x1DC3C; ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetValue(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DC3CU)));
    return target(self, p0, p1);
}

// RVA 0x1DD00; ?SetLength@StringBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetLength(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DD00U)));
    return target(self, p0);
}

// RVA 0x1DD70; ?SetCapacity@StringBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetCapacity(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DD70U)));
    return target(self, p0);
}

// RVA 0x1DE60; ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSeparation_GetIsStateSeparationEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DE60U)));
    return target(p0);
}

// RVA 0x1DFA8; ?Clear@StringBuffer@Common@@QEAAXXZ; PDB internal.
inline void StringBuffer_Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DFA8U)));
    target(self);
}

// RVA 0x2AAF0; ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIAEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline bool DurableTestManager_class_tip__details__TipRegistryStorage__FindLatestTestInStorage(void* self, std::uint32_t p0, void* p1) {
    using Fn = bool (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AAF0U)));
    return target(self, p0, p1);
}

// RVA 0x2ACE8; ?EnsureRootKey@TipRegistryStorage@details@tip@@AEAA_NXZ; PDB internal.
[[nodiscard]] inline bool TipRegistryStorage_EnsureRootKey(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2ACE8U)));
    return target(self);
}

// RVA 0x2B41C; ?WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddMetadataToPEB(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B41CU)));
    return target(p0);
}

// RVA 0x2B500; ?_FindMetadataByKey@@YAJPEBGPEAPEAU_WER_METADATA@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindMetadataByKey(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B500U)));
    return target(p0, p1, p2);
}

// RVA 0x2B7E4; ?WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddRuntimeDllToPEB(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B7E4U)));
    return target(p0, p1);
}

// RVA 0x2B948; ?WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapCreate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B948U)));
    return target(p0);
}

// RVA 0x2BC14; ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DeleteElement_2(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BC14U)));
    return target(p0, p1, p2);
}

// RVA 0x2BC88; ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapFree(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BC88U)));
    return target(p0, p1);
}

// RVA 0x2BE5C; ?_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindFileByPath(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BE5CU)));
    return target(p0, p1, p2);
}

// RVA 0x2BF64; ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpRegisterMemoryBlockInternal(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BF64U)));
    return target(p0, p1, p2);
}

// RVA 0x2C1BC; ?_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindMemBlockByAddress(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C1BCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2C2B4; ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddGatherToPEB(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C2B4U)));
    return target(p0);
}

// RVA 0x2C388; ?WerpInitPEBStore@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpInitPEBStore() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C388U)));
    return target();
}

// RVA 0x2C4D0; ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ; PDB internal.
[[nodiscard]] inline void* global_WerpGetHeapHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C4D0U)));
    return target();
}

// RVA 0x2C58C; ?WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpValidateHeapSignature(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C58CU)));
    return target(p0);
}

// RVA 0x2C5E8; ?WerpCheckOkToRegister@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpCheckOkToRegister() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C5E8U)));
    return target();
}

// RVA 0x2C688; ?WerpAcquirePebLock@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAcquirePebLock() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C688U)));
    return target();
}

// RVA 0x2C6EC; ?WerpCurrentPeb@@YAPEAU_PEB@@XZ; PDB internal.
[[nodiscard]] inline void* global_WerpCurrentPeb() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C6ECU)));
    return target();
}

// RVA 0x2C73C; ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpValidatePebHeader(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C73CU)));
    return target(p0);
}

// RVA 0x2C994; ?WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapUnLock(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C994U)));
    return target(p0);
}

// RVA 0x2C9B4; ?WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapLock(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C9B4U)));
    return target(p0);
}

// RVA 0x2CD74; ?WerpStringIsValidXmlElementName@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpStringIsValidXmlElementName(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CD74U)));
    return target(p0);
}

// RVA 0x2CDFC; ?WerpStringOnlyContainsChars@@YAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpStringOnlyContainsChars(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CDFCU)));
    return target(p0, p1);
}

// RVA 0x2CF80; ?GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GetIsPackageStageInPlaceFromSRCache(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CF80U)));
    return target(p0, p1);
}

// RVA 0x2D0A0; ?GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_GetWindowsPplTrustLabelSid(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D0A0U)));
    return target(p0);
}

// RVA 0x2D124; ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GetWindowsAppsLocation(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D124U)));
    return target(p0);
}

// RVA 0x2D790; ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_AppxIntegrityCheck(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D790U)));
    return target(p0);
}

// RVA 0x2DC10; ?StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ; PDB internal.
inline void AppxIntegrityCheck_StopActivity(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DC10U)));
    target(self);
}

// RVA 0x2DCCC; ?StartActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAAXPEBG@Z; PDB internal.
inline void AppxIntegrityCheck_StartActivity(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DCCCU)));
    target(self, p0);
}

// RVA 0x325E4; ?TipHookProcessLifecycle@@YAXXZ; PDB internal.
inline void global_TipHookProcessLifecycle() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x325E4U)));
    target();
}

// RVA 0x32884; ?ReportTestResult@TipTelemetryReporter@details@tip@@SAX_NAEBUTipReportingInfo@@@Z; PDB internal.
inline void TipTelemetryReporter_ReportTestResult(bool p0, const void* p1) {
    using Fn = void (*)(bool, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32884U)));
    target(p0, p1);
}

// RVA 0x329D4; ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z; PDB internal.
[[nodiscard]] inline bool TestReportingCache_TestReport(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x329D4U)));
    return target(self, p0);
}

// RVA 0x32F44; ?SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ; PDB internal.
inline void ShutdownTestReporter_SaveCachedResults(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32F44U)));
    target(self);
}

// RVA 0x33304; ?ReleaseTestHandle@ProcessTestManager@details@tip@@AEAAXAEAUProcessTestData@23@@Z; PDB internal.
inline void ProcessTestManager_ReleaseTestHandle(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33304U)));
    target(self, p0);
}

// RVA 0x36DB8; ??$FormatNameFromMoniker@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatNameFromMoniker_unsigned_short__unsigned_short_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36DB8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x36E5C; ??$FormatPackageRelativeApplicationId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatPackageRelativeApplicationId_unsigned_short__unsigned_short_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36E5CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x36ECC; ??$FormatPublisherId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatPublisherId_unsigned_short__unsigned_short_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36ECCU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x36F3C; ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z; PDB internal.
[[nodiscard]] inline bool global_IsCBSManifestRegisteredPackage(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36F3CU)));
    return target(p0);
}

// RVA 0x370AC; ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_CaseInsensitiveEquals(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x370ACU)));
    return target(p0, p1);
}

// RVA 0x370E8; ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_93b40ea7ef6ca98d(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x370E8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x37304; ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_2c20fa1a9ce078ef(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37304U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x379E0; ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_8040132f43e85d4b(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x379E0U)));
    return target(p0, p1, p2);
}

// RVA 0x37D10; ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_40371267142f0b20(const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37D10U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3881C; ??$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_StringContains_unsigned_short__char_const(void* self, const void* p0, std::uint16_t p1) {
    using Fn = bool (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3881CU)));
    return target(self, p0, p1);
}

// RVA 0x38A34; ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38A34U)));
    target(self, p0);
}

// RVA 0x38A74; ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FormUrlCombineResultW(const void* p0, const void* p1, void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38A74U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x38C70; ?Setup@URL@@QEAAXPEBGK@Z; PDB internal.
inline void URL_Setup(void* self, const void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38C70U)));
    target(self, p0, p1);
}

// RVA 0x39A64; ?DefaultDetectServer@URL@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DefaultDetectServer(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39A64U)));
    return target(self);
}

// RVA 0x3A474; ?DetectAbsolutePath@URL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectAbsolutePath(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A474U)));
    return target(self);
}

// RVA 0x3A7C0; ?TrimAndStripInsignificantWhite@@YAXPEAG@Z; PDB internal.
inline void global_TrimAndStripInsignificantWhite(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A7C0U)));
    target(p0);
}

// RVA 0x3A840; ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlCreateFromPath(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A840U)));
    return target(p0, p1, p2);
}

// RVA 0x3AA78; ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BlendUrls(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AA78U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3AEDC; ?EnableMunging@URL_STRING@@QEAAXXZ; PDB internal.
inline void URL_STRING_EnableMunging(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AEDCU)));
    target(self);
}

// RVA 0x3AF44; ?DetectServer@URL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectServer(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AF44U)));
    return target(self);
}

// RVA 0x3AFA0; ?DetectPath@URL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectPath(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AFA0U)));
    return target(self);
}

// RVA 0x3B01C; ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedFileServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B01CU)));
    target(self, p0);
}

// RVA 0x3B0FC; ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedLocalDrive(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B0FCU)));
    target(self, p0);
}

// RVA 0x3B164; ?EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EscapePath(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B164U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3B198; ?SetSize@ShStrW@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_SetSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B198U)));
    return target(self, p0);
}

// RVA 0x3B434; ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildUrl(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B434U)));
    return target(p0, p1, p2);
}

// RVA 0x3B520; ?BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildQuery(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B520U)));
    return target(p0, p1, p2);
}

// RVA 0x3B598; ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_DefaultBreakServer(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B598U)));
    target(p0, p1);
}

// RVA 0x3B614; ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildServer(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B614U)));
    return target(p0, p1, p2);
}

// RVA 0x3B700; ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildDosPath(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B700U)));
    return target(p0, p1, p2);
}

// RVA 0x3BCC4; ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_PathIsVolumeGUIDWorker(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BCC4U)));
    return target(p0);
}

// RVA 0x3BDB8; ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z; PDB internal.
inline void URL_FeedPath(void* self, void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BDB8U)));
    target(self, p0, p1);
}

// RVA 0x3BEA0; ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z; PDB internal.
[[nodiscard]] inline const void* URL_CopySegment(void* self, const void* p0, void* p1, void* p2) {
    using Fn = const void* (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BEA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3C0C4; ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedHttpServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C0C4U)));
    target(self, p0);
}

// RVA 0x3C284; ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedQueryAndFragment(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C284U)));
    target(self, p0);
}

// RVA 0x3C378; ?Accept@URL_STRING@@QEAAXG@Z; PDB internal.
inline void URL_STRING_Accept(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C378U)));
    target(self, p0);
}

// RVA 0x3C4F0; ?DetectSymbols@URL@@AEAAHGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectSymbols(void* self, std::uint16_t p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C4F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3C53C; ?IsInsignificantWhite@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsInsignificantWhite(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C53CU)));
    return target(p0);
}

// RVA 0x3C560; ?DetectDots@URL@@QEAAKPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t URL_DetectDots(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C560U)));
    return target(self, p0);
}

// RVA 0x3C5A4; ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EscapeSegments(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C5A4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3C6B0; ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyOutW(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C6B0U)));
    return target(p0, p1, p2);
}

// RVA 0x3C860; ?SHUrlUnescapeW@@YAJPEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlUnescapeW(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C860U)));
    return target(p0, p1);
}

// RVA 0x3CA78; ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlGetPart(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CA78U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3CB94; ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHPathCreateFromUrl(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CB94U)));
    return target(p0, p1, p2);
}

// RVA 0x3CC84; ?Reset@ShStrW@@QEAAXXZ; PDB internal.
inline void ShStrW_Reset(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CC84U)));
    target(self);
}

// RVA 0x3CCC4; ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectAndFeedScheme(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CCC4U)));
    return target(self, p0, p1);
}

// RVA 0x3CEA4; ?IsLocalDrive@URL@@AEAAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t URL_IsLocalDrive(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CEA4U)));
    return target(self, p0);
}

// RVA 0x3CEF8; ?NextChar@URL@@AEAAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* URL_NextChar(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CEF8U)));
    return target(self, p0);
}

// RVA 0x3D140; ?IsValidSchemeCharW@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsValidSchemeCharW(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D140U)));
    return target(p0);
}

// RVA 0x3D1A8; ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BreakUrls(void* p0, void* p1, const void* p2, void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D1A8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x3D2D4; ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_BreakPath(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D2D4U)));
    target(p0, p1);
}

// RVA 0x3D388; ?IsDosDrive@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDosDrive(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D388U)));
    return target(p0);
}

// RVA 0x3D3D0; ?DefaultBreakSegments@@YAXPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_DefaultBreakSegments(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D3D0U)));
    target(p0, p1);
}

// RVA 0x3D43C; ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z; PDB internal.
inline void global_BreakServer(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D43CU)));
    target(p0, p1, p2);
}

// RVA 0x3D4AC; ?_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ShouldBreakBase(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D4ACU)));
    return target(p0, p1);
}

// RVA 0x3D504; ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_BreakQuery(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D504U)));
    target(p0, p1);
}

// RVA 0x3D5D0; ?BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z; PDB internal.
inline void global_BreakFragment(const void* p0, void* p1) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D5D0U)));
    target(p0, p1);
}

// RVA 0x3D618; ?FindFragmentW@@YAPEBGPEBGH@Z; PDB internal.
[[nodiscard]] inline const void* global_FindFragmentW(const void* p0, std::int32_t p1) {
    using Fn = const void* (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D618U)));
    return target(p0, p1);
}

// RVA 0x3D724; ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z; PDB internal.
inline void global_EscapeString(const void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D724U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x3D88C; ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EscapeSegmentsGetNeededSize(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D88CU)));
    return target(p0, p1, p2);
}

// RVA 0x3D958; ?IsSafe@@YAHGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSafe(std::uint16_t p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D958U)));
    return target(p0, p1);
}

// RVA 0x3DC18; ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_BreakScheme(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DC18U)));
    target(p0, p1);
}

// RVA 0x3DD40; ?GetEscapeStringSize@@YAHPEBGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetEscapeStringSize(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DD40U)));
    return target(p0, p1, p2);
}

// RVA 0x3DE5C; ?IsDrive@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDrive(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DE5CU)));
    return target(p0);
}

// RVA 0x3DEA4; ?IsAsciiCharW@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsAsciiCharW(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DEA4U)));
    return target(p0);
}

// RVA 0x3DEC4; ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_FileBreakServer(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DEC4U)));
    target(p0, p1);
}

// RVA 0x3DFCC; ?CountSlashes@@YAKPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CountSlashes(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DFCCU)));
    return target(p0);
}

// RVA 0x3E0F8; ?IsSeparator@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSeparator(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E0F8U)));
    return target(p0);
}

// RVA 0x3E174; ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivOpenNonRelativeUSKeyW(const void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E174U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3E7D8; ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_IsExtendedLengthDosDevicePath(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E7D8U)));
    return target(p0);
}

// RVA 0x3E808; ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z; PDB internal.
inline void ReservedForLocalUse_FreeSidsInSidArray(void* self, void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E808U)));
    target(self, p0, p1, p2);
}

// RVA 0x3E848; ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildPath(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E848U)));
    return target(p0, p1, p2);
}

// RVA 0x3E984; ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z; PDB internal.
[[nodiscard]] inline void* global_FirstLiveSegment(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E984U)));
    return target(p0, p1, p2);
}

// RVA 0x3F6FC; ?AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z; PDB internal.
[[nodiscard]] inline bool global_AreOptionsValidAndOptInLongPathAwareProcess(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F6FCU)));
    return target(p0);
}

// RVA 0x401F4; ?Append@ShStrW@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_Append(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x401F4U)));
    return target(self, p0, p1);
}

// RVA 0x403C0; ?_SetStr@ShStrW@@AEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW__SetStr(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x403C0U)));
    return target(self, p0, p1);
}

// RVA 0x40550; ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildSegments(void* p0, std::uint32_t p1, void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40550U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x5985C; ?_SetStr@ShStrA@@AEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrA__SetStr(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5985CU)));
    return target(self, p0, p1);
}

// RVA 0x5AF78; ?SetSize@ShStrA@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrA_SetSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AF78U)));
    return target(self, p0);
}

// RVA 0x5B014; ?Reset@ShStrA@@QEAAXXZ; PDB internal.
inline void ShStrA_Reset(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B014U)));
    target(self);
}

// RVA 0x5B180; ?SHUrlUnescapeA@@YAJPEADK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlUnescapeA(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B180U)));
    return target(p0, p1);
}

// RVA 0x5B238; ?HexToWord@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_HexToWord(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B238U)));
    return target(p0);
}

// RVA 0x5B270; ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyOutA(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B270U)));
    return target(p0, p1, p2);
}

// RVA 0x5F760; ?TestExpirationTimerCallback@details@tip@@YA_NI@Z; PDB internal.
[[nodiscard]] inline bool details_TestExpirationTimerCallback(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F760U)));
    return target(self, p0);
}

// RVA 0x5F9C0; ?PsmStateChangeNotificationHandler@@YAXEPEAX0@Z; PDB internal.
inline void global_PsmStateChangeNotificationHandler(std::uint8_t p0, void* p1, void* p2) {
    using Fn = void (*)(std::uint8_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F9C0U)));
    target(p0, p1, p2);
}

// RVA 0x5F9EC; ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ; PDB internal.
inline void ShutdownTestReporter_ReportCachedResults(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F9ECU)));
    target(self);
}

// RVA 0x5FCD4; ?save@TipRegistryAggregateResultsStorage@details@tip@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool TipRegistryAggregateResultsStorage_save(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FCD4U)));
    return target(self);
}

// RVA 0x5FD60; ?_load@TipRegistryAggregateResultsStorage@details@tip@@AEAAXXZ; PDB internal.
inline void TipRegistryAggregateResultsStorage__load(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FD60U)));
    target(self);
}

// RVA 0x61A40; ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z; PDB internal.
[[nodiscard]] inline bool DurableTestManager_class_tip__details__TipRegistryStorage__TestFailExpired(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61A40U)));
    return target(self, p0);
}

// RVA 0x69F84; ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivOpenRelativeUSKeyW(void* p0, const void* p1, std::uint32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69F84U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x6B44C; ?DeleteSetting@StateContainer@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_DeleteSetting(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B44CU)));
    return target(self, p0);
}

// RVA 0x6C68C; ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlApplyScheme(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C68CU)));
    return target(p0, p1, p2);
}

// RVA 0x6C724; ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlParse(const void* p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C724U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6C990; ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyUrlForParse(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C990U)));
    return target(p0, p1, p2);
}

// RVA 0x6CA08; ?FindDosPath@@YAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* global_FindDosPath(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CA08U)));
    return target(p0);
}

// RVA 0x6CA68; ?FindSchemeW@@YAPEBGPEBGPEAKH@Z; PDB internal.
[[nodiscard]] inline const void* global_FindSchemeW(const void* p0, void* p1, std::int32_t p2) {
    using Fn = const void* (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CA68U)));
    return target(p0, p1, p2);
}

// RVA 0x6CAD8; ?CanonSegments@@YAXPEAGKH@Z; PDB internal.
inline void global_CanonSegments(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CAD8U)));
    target(p0, p1, p2);
}

// RVA 0x6CBB0; ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z; PDB internal.
[[nodiscard]] inline void* global_NextLiveSegment(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CBB0U)));
    return target(p0, p1, p2);
}

// RVA 0x6CC40; ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UrlGuessScheme(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CC40U)));
    return target(p0, p1);
}

// RVA 0x6EAF0; ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FInternalParseHttpDate(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EAF0U)));
    return target(p0, p1, p2);
}

// RVA 0x6ECE0; ?MapDayMonthToDword@@YAKPEBD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MapDayMonthToDword(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6ECE0U)));
    return target(p0);
}

// RVA 0x6F600; ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_GetAppUserModelId(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F600U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6F6C0; ?GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_GetPackageRelativeApplicationId(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F6C0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6F714; ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_GetPackageFamilyName(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F714U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6FC90; ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlEscape(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FC90U)));
    return target(p0, p1, p2);
}

// RVA 0x70D6C; ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivUpdateUSKeyComponent(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70D6CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7112C; ?StartTimer@TestExpirationTimer@details@tip@@AEAAXXZ; PDB internal.
inline void TestExpirationTimer_StartTimer(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7112CU)));
    target(self);
}

// RVA 0x75BD8; ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z; PDB internal.
inline void details_abi_RtlFreeFastFailOnErr(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75BD8U)));
    target(self, p0);
}

// RVA 0x76290; ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_e76fbd2dd3a39023(const void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76290U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x772F0; ?baseAccept@URL_STRING@@IEAAXG@Z; PDB internal.
inline void URL_STRING_baseAccept(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x772F0U)));
    target(self, p0);
}

// RVA 0x78B30; ?PathMatchSpecHelper@@YAHPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathMatchSpecHelper(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78B30U)));
    return target(p0, p1, p2);
}

// RVA 0x79B60; ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Context_NoThrow_GetField_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79B60U)));
    return target(self, p0, p1);
}

// RVA 0x7BA20; ?FindDll@@YAPEBU_DLOAD_DLL_ENTRY@@PEBDPEBU_DLOAD_DLL_MAP@@@Z; PDB internal.
[[nodiscard]] inline const void* global_FindDll(const void* p0, const void* p1) {
    using Fn = const void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BA20U)));
    return target(p0, p1);
}

// RVA 0x7D4EC; ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivCreateNonRelativeUSKeyW(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D4ECU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7DEE8; ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z; PDB internal.
[[nodiscard]] inline const void* URL_FeedPort(void* self, const void* p0, void* p1) {
    using Fn = const void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DEE8U)));
    return target(self, p0, p1);
}

// RVA 0x7DF90; ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t URL_STRING_CompareMarkWith(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DF90U)));
    return target(self, p0);
}

// RVA 0x7DFD0; ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z; PDB internal.
[[nodiscard]] inline const void* URL_FeedUntil(void* self, const void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = const void* (*)(void*, const void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DFD0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7E03C; ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_5fb6189d51dff3d5(const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E03CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E0E8; ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsCharacterValid_unsigned_short(void* self, std::uint16_t p0) {
    using Fn = bool (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E0E8U)));
    return target(self, p0);
}

// RVA 0x7EF54; ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t TOC_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EF54U)));
    return target(self, p0);
}

// RVA 0x7F270; ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Subscribe(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F270U)));
    return target(self, p0, p1);
}

// RVA 0x80094; ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StrCopyOutW(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80094U)));
    return target(p0, p1, p2);
}

// RVA 0x807D8; ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z; PDB internal.
inline void global_AutoPtrRtlHeapDeallocate_unsigned_char(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x807D8U)));
    target(p0);
}

// RVA 0x809DC; ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z; PDB internal.
inline void AppIntegrityEtw_LogInformation(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x809DCU)));
    target(p0, p1);
}

// RVA 0x80A8C; ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z; PDB internal.
inline void AppIntegrityEtw_LogInformationWithErrorCode(const void* p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80A8CU)));
    target(p0, p1, p2);
}

// RVA 0x817EC; ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
inline void CreateProcessExtensions_ReleaseAppXContext(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x817ECU)));
    target(p0);
}

// RVA 0x82950; ?IsValidExtensionWorker@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_IsValidExtensionWorker(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82950U)));
    return target(p0);
}

// RVA 0x82E68; ?GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_GetCurrentGlobalizationResourceIndex(const void* self, void* p0) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82E68U)));
    return target(self, p0);
}

// RVA 0x83520; ?Initialize@Logging@@CAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_Initialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83520U)));
    return target();
}

// RVA 0x835C8; ?Unsubscribe@StateChangeNotification@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Unsubscribe(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x835C8U)));
    return target(self);
}

// RVA 0x837F4; ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternetGetPart(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x837F4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x83880; ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z; PDB internal.
inline void global_BreakLogon(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83880U)));
    target(p0, p1);
}

// RVA 0x84600; ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootFolderBase(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84600U)));
    return target(self, p0, p1);
}

// RVA 0x84750; ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_GetDependencyGraph(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84750U)));
    return target(self, p0, p1);
}

// RVA 0x8486C; ?Equals@String@Common@@SAHPEBGK0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_Equals(const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8486CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x849AC; ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z; PDB internal.
inline void global_AutoPtrRtlHeapDeallocate_unsigned_short(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x849ACU)));
    target(p0);
}

// RVA 0x84F30; ?GetPackageApplicationContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEntry@ARI@@IIPEAPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_GetPackageApplicationContextFromPackageGraph(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84F30U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x84F80; ?PAL_BluetoothFindDeviceClose@Nfp@@YAHPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t Nfp_PAL_BluetoothFindDeviceClose(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84F80U)));
    return target(self, p0);
}

// RVA 0x84F80; ?PAL_BluetoothFindRadioClose@Nfp@@YAHPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t Nfp_PAL_BluetoothFindRadioClose(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84F80U)));
    return target(self, p0);
}

// RVA 0x85938; ?GetContentUriRules@_APPLICATION@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* APPLICATION_GetContentUriRules(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85938U)));
    return target(self);
}

// RVA 0x8597C; ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z; PDB internal.
[[nodiscard]] inline const void* DEPENDENCY_GRAPH_GetNode(const void* self, std::uint32_t p0) {
    using Fn = const void* (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8597CU)));
    return target(self, p0);
}

// RVA 0x85B34; ?Contract@URL_STRING@@QEAAXH@Z; PDB internal.
inline void URL_STRING_Contract(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85B34U)));
    target(self, p0);
}

// RVA 0x86620; ?<lambda_invoker_cdecl>@<lambda_d094db74b39ba668dfbe03edb2950c4f>@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_d094db74b39ba668dfbe03edb2950c4f___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86620U)));
    target(p0, p1, p2);
}

// RVA 0x8BE84; ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_wil_details_GetNtDllModuleHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BE84U)));
    return target();
}

// RVA 0x8C34C; ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageSid_FamilyMonikerStringToSid(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C34CU)));
    return target(p0, p1);
}

// RVA 0x8C5E4; ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_GetDigest(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C5E4U)));
    return target(self, p0);
}

// RVA 0x8C6BC; ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_DigestData(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C6BCU)));
    return target(self, p0);
}

// RVA 0x8C6FC; ?StartDigest@CryptoProvider@Common@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_StartDigest(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C6FCU)));
    return target(self);
}

// RVA 0x8C810; ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_Create(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C810U)));
    return target(p0);
}

// RVA 0x8DAB8; ?Load@BcryptLibrary@Common@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t BcryptLibrary_Load() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DAB8U)));
    return target();
}

// RVA 0x90584; ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_DuplicateObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90584U)));
    return target(self, p0);
}

// RVA 0x90F40; ?FindSchemeA@@YAPEBDPEBDPEAK@Z; PDB internal.
[[nodiscard]] inline const void* global_FindSchemeA(const void* p0, void* p1) {
    using Fn = const void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90F40U)));
    return target(p0, p1);
}

// RVA 0x91498; ?_StrCmpNMixed@@YAHPEBDPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__StrCmpNMixed(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91498U)));
    return target(p0, p1, p2);
}

// RVA 0x938B0; ?GetGlobalBabyJITEnabled@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_GetGlobalBabyJITEnabled() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x938B0U)));
    return target();
}

// RVA 0x938B0; ?IsLicensedComponentAC3_ENC@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentAC3_ENC() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x938B0U)));
    return target();
}

// RVA 0x938B0; ?IsLicensedComponentDOLBY@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentDOLBY() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x938B0U)));
    return target();
}

// RVA 0x938B0; ?IsLicensedComponentMPEG2@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentMPEG2() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x938B0U)));
    return target();
}

// RVA 0x938B0; ?IsLicensedComponentMPEG2_ENC@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentMPEG2_ENC() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x938B0U)));
    return target();
}

// RVA 0x938B0; ?MFPlatformBigEndian@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_MFPlatformBigEndian() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x938B0U)));
    return target();
}

// RVA 0x938B0; ?MtxCluIsClusterPresent@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_MtxCluIsClusterPresent() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x938B0U)));
    return target();
}

// RVA 0x938B0; ?PAL_HasWFDHardwareSupport@Nfp@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_HasWFDHardwareSupport(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x938B0U)));
    return target(self);
}

// RVA 0x938B0; ?sqlite3_win32_is_nt@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_sqlite3_win32_is_nt() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x938B0U)));
    return target();
}

// RVA 0x938C0; ?MFPlatformLittleEndian@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_MFPlatformLittleEndian() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x938C0U)));
    return target();
}

// RVA 0x93920; ?SbFilterProcedure_GetFileVersion@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_SbFilterProcedure_GetFileVersion(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93920U)));
    return target(p0);
}

// RVA 0x93940; ?SbFilterProcedure_Registry@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_SbFilterProcedure_Registry(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93940U)));
    return target(p0);
}

// RVA 0x939F0; ?DsFreeCloneDcResult@@YAXPEAX@Z; PDB internal.
inline void global_DsFreeCloneDcResult(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x939F0U)));
    target(p0);
}

// RVA 0x939F0; ?FreeEapAuthAttributes@@YAXPEAX@Z; PDB internal.
inline void global_FreeEapAuthAttributes(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x939F0U)));
    target(p0);
}

// RVA 0x939F0; ?FreeEapAuthPacket@@YAXPEAX@Z; PDB internal.
inline void global_FreeEapAuthPacket(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x939F0U)));
    target(p0);
}

// RVA 0x939F0; ?FreeTrafficSelectors@@YAXPEAX@Z; PDB internal.
inline void global_FreeTrafficSelectors(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x939F0U)));
    target(p0);
}

// RVA 0x939F0; ?KerbClientFree@@YAXPEAX@Z; PDB internal.
inline void global_KerbClientFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x939F0U)));
    target(p0);
}

// RVA 0x939F0; ?PAL_UnregisterConnectedStandbyNotification@Nfp@@YAXPEAX@Z; PDB internal.
inline void Nfp_PAL_UnregisterConnectedStandbyNotification(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x939F0U)));
    target(self, p0);
}

// RVA 0x939F0; ?ReleaseIESqmMutex@@YAXPEAX@Z; PDB internal.
inline void global_ReleaseIESqmMutex(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x939F0U)));
    target(p0);
}

// RVA 0x939F0; ?feclient_EdpFree@@YAXPEAX@Z; PDB internal.
inline void global_feclient_EdpFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x939F0U)));
    target(p0);
}

// RVA 0x93A30; ?SbFilterProcedure_KernelBase@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_SbFilterProcedure_KernelBase(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93A30U)));
    return target(p0);
}

// RVA 0x93AA0; ?CloseFidoAuthenticationSession@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CloseFidoAuthenticationSession(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93AA0U)));
    return target(p0);
}

// RVA 0x93AB0; ?CreateAuthBuffer@@YAJPEBG0PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateAuthBuffer(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93AB0U)));
    return target(p0, p1, p2);
}

// RVA 0x93AB0; ?CreateTokenAuthBuffer@@YAJPEBG0PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateTokenAuthBuffer(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93AB0U)));
    return target(p0, p1, p2);
}

// RVA 0x93AC0; ?CreateResourceAccountAuthBuffer@@YAJPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateResourceAccountAuthBuffer(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93AC0U)));
    return target(p0, p1);
}

// RVA 0x93AD0; ?CreateTokenAuthBufferEx@@YAJPEBG0HPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateTokenAuthBufferEx(const void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93AD0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x93AE0; ?GetFidoAuthenticationSessionStatus@@YAJPEAXPEAJPEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFidoAuthenticationSessionStatus(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93AE0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x93AF0; ?GetSerializedAuthBuffer@@YAJPEAXHPEAKPEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetSerializedAuthBuffer(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93AF0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x93B00; ?StartChangingFidoPin@@YAJPEAXPEBG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StartChangingFidoPin(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93B00U)));
    return target(p0, p1, p2);
}

// RVA 0x93B20; ?StartSigningFidoClientData@@YAJPEAXPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StartSigningFidoClientData(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93B20U)));
    return target(p0, p1);
}

// RVA 0x93B80; ?CDPResume@@YAXPEAPEAX@Z; PDB internal.
inline void global_CDPResume(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93B80U)));
    target(p0);
}

// RVA 0x93B80; ?CDPSuspend@@YAXPEAPEAX@Z; PDB internal.
inline void global_CDPSuspend(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93B80U)));
    target(p0);
}

// RVA 0x94890; ?CancelProcessEapAuthPacket@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CancelProcessEapAuthPacket(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94890U)));
    return target(p0);
}

// RVA 0x94890; ?NcaEngineClose@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaEngineClose(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94890U)));
    return target(p0);
}

// RVA 0x94890; ?NcaToggleNamePreferenceState@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaToggleNamePreferenceState(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94890U)));
    return target(p0);
}

// RVA 0x94BA0; ?CDPPreShutdown@@YAXXZ; PE export.
inline void global_CDPPreShutdown() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?CDPShutdown@@YAXXZ; PE export.
inline void global_CDPShutdown() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?CDPShutdownBluetooth@@YAXXZ; PE export.
inline void global_CDPShutdownBluetooth() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?CDPUninitializeUserService@@YAXXZ; PE export.
inline void global_CDPUninitializeUserService() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?FlushUrlmonZonesCache@@YAXXZ; PE export.
inline void global_FlushUrlmonZonesCache() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?HideVAN@@YAXXZ; PE export.
inline void global_HideVAN() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?HvsiPolicyManager_RefreshHvsiPolicies@@YAXXZ; PE export.
inline void global_HvsiPolicyManager_RefreshHvsiPolicies() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?KccUnInitializeTrigger@@YAXXZ; PE export.
inline void global_KccUnInitializeTrigger() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?MFClearLocalMFTs@@YAXXZ; PE export.
inline void global_MFClearLocalMFTs() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction10@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction10() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction11@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction11() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction12@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction12() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction13@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction13() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction14@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction14() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction15@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction15() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction16@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction16() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction17@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction17() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction18@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction18() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction19@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction19() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction20@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction20() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction21@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction21() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction22@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction22() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction23@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction23() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction24@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction24() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction25@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction25() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction26@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction26() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction27@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction27() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction28@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction28() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction29@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction29() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction30@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction30() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction31@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction31() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction32@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction32() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction3@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction3() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction4@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction4() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction5@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction5() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction6@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction6() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction7@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction7() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction8@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction8() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NdrProxyForwardingFunction9@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction9() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?NrpStopRpcServer@@YAXXZ; PE export.
inline void global_NrpStopRpcServer() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient10@@YAXXZ; PE export.
inline void global_ObjectStublessClient10() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient11@@YAXXZ; PE export.
inline void global_ObjectStublessClient11() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient12@@YAXXZ; PE export.
inline void global_ObjectStublessClient12() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient13@@YAXXZ; PE export.
inline void global_ObjectStublessClient13() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient14@@YAXXZ; PE export.
inline void global_ObjectStublessClient14() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient15@@YAXXZ; PE export.
inline void global_ObjectStublessClient15() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient16@@YAXXZ; PE export.
inline void global_ObjectStublessClient16() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient17@@YAXXZ; PE export.
inline void global_ObjectStublessClient17() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient18@@YAXXZ; PE export.
inline void global_ObjectStublessClient18() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient19@@YAXXZ; PE export.
inline void global_ObjectStublessClient19() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient20@@YAXXZ; PE export.
inline void global_ObjectStublessClient20() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient21@@YAXXZ; PE export.
inline void global_ObjectStublessClient21() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient22@@YAXXZ; PE export.
inline void global_ObjectStublessClient22() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient23@@YAXXZ; PE export.
inline void global_ObjectStublessClient23() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient24@@YAXXZ; PE export.
inline void global_ObjectStublessClient24() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient25@@YAXXZ; PE export.
inline void global_ObjectStublessClient25() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient26@@YAXXZ; PE export.
inline void global_ObjectStublessClient26() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient27@@YAXXZ; PE export.
inline void global_ObjectStublessClient27() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient28@@YAXXZ; PE export.
inline void global_ObjectStublessClient28() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient29@@YAXXZ; PE export.
inline void global_ObjectStublessClient29() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient30@@YAXXZ; PE export.
inline void global_ObjectStublessClient30() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient31@@YAXXZ; PE export.
inline void global_ObjectStublessClient31() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient32@@YAXXZ; PE export.
inline void global_ObjectStublessClient32() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient3@@YAXXZ; PE export.
inline void global_ObjectStublessClient3() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient4@@YAXXZ; PE export.
inline void global_ObjectStublessClient4() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient5@@YAXXZ; PE export.
inline void global_ObjectStublessClient5() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient6@@YAXXZ; PE export.
inline void global_ObjectStublessClient6() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient7@@YAXXZ; PE export.
inline void global_ObjectStublessClient7() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient8@@YAXXZ; PE export.
inline void global_ObjectStublessClient8() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?ObjectStublessClient9@@YAXXZ; PE export.
inline void global_ObjectStublessClient9() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x94BA0; ?PAL_UnregisterConsoleDisplayStateNotifications@Nfp@@YAXXZ; PE export.
inline void Nfp_PAL_UnregisterConsoleDisplayStateNotifications(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target(self);
}

// RVA 0x94BA0; ?ShutdownVAN@@YAXXZ; PE export.
inline void global_ShutdownVAN() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94BA0U)));
    target();
}

// RVA 0x953C0; ?BthProcessEventOccurrence@@YAXPEBD@Z; PDB internal.
inline void global_BthProcessEventOccurrence(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x953C0U)));
    target(p0);
}

// RVA 0x953D0; ?BthProcessEventOccurrenceResult@@YAXPEBDJ@Z; PDB internal.
inline void global_BthProcessEventOccurrenceResult(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x953D0U)));
    target(p0, p1);
}

// RVA 0x95700; ?KccUnInitializeWait@@YAKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KccUnInitializeWait(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95700U)));
    return target(p0);
}

// RVA 0x95DF0; ?VideoCCCreate@@YAPEAXPEAW4tagColorConvertStatus@@PEBUtagBITMAPINFOHEADER@@1H@Z; PDB internal.
[[nodiscard]] inline void* global_VideoCCCreate(void* p0, const void* p1, const void* p2, std::int32_t p3) {
    using Fn = void* (*)(void*, const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95DF0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x95E10; ?VideoDCCCreate@@YAPEAXPEAW4tagColorConvertStatus@@PEBUtagBITMAPINFOHEADER@@1HH@Z; PDB internal.
[[nodiscard]] inline void* global_VideoDCCCreate(void* p0, const void* p1, const void* p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void* (*)(void*, const void*, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95E10U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x96250; ?MFGetPlatformFlags@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_MFGetPlatformFlags() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96250U)));
    return target();
}

// RVA 0x96250; ?MFGetPlatformVersion@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_MFGetPlatformVersion() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96250U)));
    return target();
}

// RVA 0x96320; ?MFEnumLocalMFTRegistrations@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MFEnumLocalMFTRegistrations(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96320U)));
    return target(p0);
}

// RVA 0x96360; ?ComSvcsExceptionFilter@@YAKPEAU_EXCEPTION_POINTERS@@PEBG1@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ComSvcsExceptionFilter(void* p0, const void* p1, const void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96360U)));
    return target(p0, p1, p2);
}

// RVA 0x96910; ?sqlite3_win32_sleep@@YAXK@Z; PDB internal.
inline void global_sqlite3_win32_sleep(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96910U)));
    target(p0);
}

// RVA 0x96F40; ?DiscoveryAsync@@YAJPEAXPEBG11KP6AX0J1111@Z@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DiscoveryAsync(void* p0, const void* p1, const void* p2, const void* p3, std::uint32_t p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96F40U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x96F60; ?FindDiscoveryServiceAsync@@YAJPEAXPEBGP6AX0J1H@Z@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindDiscoveryServiceAsync(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96F60U)));
    return target(p0, p1, p2);
}

// RVA 0x97060; ?BreakRecordsIntoBlob@@YAXPEAXPEAU_DnsRecordW@@G@Z; PDB internal.
inline void global_BreakRecordsIntoBlob(void* p0, void* p1, std::uint16_t p2) {
    using Fn = void (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97060U)));
    target(p0, p1, p2);
}

// RVA 0x971E0; ?Dns_CacheServiceInitEx@@YAKKPEAXK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Dns_CacheServiceInitEx(std::uint32_t p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x971E0U)));
    return target(p0, p1, p2);
}

// RVA 0x97750; ?sqlite3_win32_mbcs_to_utf8@@YAPEADPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_sqlite3_win32_mbcs_to_utf8(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97750U)));
    return target(p0);
}

// RVA 0x97750; ?sqlite3_win32_utf8_to_mbcs@@YAPEADPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_sqlite3_win32_utf8_to_mbcs(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97750U)));
    return target(p0);
}

// RVA 0x97850; ?NrpStartRpcServer@@YAJE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NrpStartRpcServer(std::uint8_t p0) {
    using Fn = std::int32_t (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97850U)));
    return target(p0);
}

// RVA 0x97C60; ?NcaNetworkClose@@YAKPEAX0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaNetworkClose(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97C60U)));
    return target(p0, p1);
}

// RVA 0x97C60; ?NcaStatusEventUnsubscribe@@YAKPEAX0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaStatusEventUnsubscribe(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97C60U)));
    return target(p0, p1);
}

// RVA 0x98120; ?InitUserAgentGlobals@@YAXPEAD@Z; PDB internal.
inline void global_InitUserAgentGlobals(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98120U)));
    target(p0);
}

// RVA 0x98800; ?UnregisterPermanentUrlRedirectionPolicyManager@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_UnregisterPermanentUrlRedirectionPolicyManager() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98800U)));
    return target();
}

// RVA 0x98800; ?Urlmon_CleanIETldListCache@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_Urlmon_CleanIETldListCache() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98800U)));
    return target();
}

// RVA 0x98D20; ?HvsiPolicyManager_GetRebootNeeded@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_HvsiPolicyManager_GetRebootNeeded() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98D20U)));
    return target();
}

// RVA 0x98D20; ?HvsiPolicyManager_IsWdagInstalled@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_HvsiPolicyManager_IsWdagInstalled() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98D20U)));
    return target();
}

// RVA 0x98D20; ?IsFileLaunchForWdagEnabled@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_IsFileLaunchForWdagEnabled() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98D20U)));
    return target();
}

// RVA 0x98D20; ?IsPlatformModeEnabled@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_IsPlatformModeEnabled() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98D20U)));
    return target();
}

// RVA 0x98D20; ?IsSaveFilesToHostEnabled@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_IsSaveFilesToHostEnabled() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98D20U)));
    return target();
}

// RVA 0x98D20; ?PAL_IsMachineDomainJoined@Nfp@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool Nfp_PAL_IsMachineDomainJoined(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98D20U)));
    return target(self);
}

// RVA 0x99C50; ?feclient_EfsClientDecryptFile@@YAKPEBGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientDecryptFile(const void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99C50U)));
    return target(p0, p1);
}

// RVA 0x99C60; ?feclient_EfsClientDuplicateEncryptionInfo@@YAKPEBG0KKPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientDuplicateEncryptionInfo(const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::uint32_t (*)(const void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99C60U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x99C70; ?feclient_EfsClientEncryptFileEx@@YAKPEBG0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientEncryptFileEx(const void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99C70U)));
    return target(p0, p1);
}

// RVA 0x99C80; ?feclient_EfsClientFreeProtectorList@@YAXPEAU_ENCRYPTION_PROTECTOR_LIST@@@Z; PDB internal.
inline void global_feclient_EfsClientFreeProtectorList(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99C80U)));
    target(p0);
}

// RVA 0x99C90; ?feclient_EfsClientGetEncryptedFileVersion@@YAKPEBGPEAK1@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientGetEncryptedFileVersion(const void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99C90U)));
    return target(p0, p1, p2);
}

// RVA 0x99CA0; ?feclient_EfsClientQueryProtectors@@YAKPEBGPEAPEAU_ENCRYPTION_PROTECTOR_LIST@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientQueryProtectors(const void* p0, void* p1) {
    using Fn = std::uint32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99CA0U)));
    return target(p0, p1);
}

// RVA 0x99DB0; ?NcaExecuteAndCaptureLogs@@YAKPEAXPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaExecuteAndCaptureLogs(void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99DB0U)));
    return target(p0, p1);
}

// RVA 0x99F50; ?NcaEngineOpen@@YAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaEngineOpen(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99F50U)));
    return target(p0);
}

// RVA 0x9AC10; ?PAL_BluetoothEnableDiscovery@Nfp@@YAHPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_BluetoothEnableDiscovery(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AC10U)));
    return target(self, p0, p1);
}

// RVA 0x9ADF0; ?HotPlugChildWithInvalidIdW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugChildWithInvalidIdW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ADF0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9ADF0; ?HotPlugDriverBlockedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugDriverBlockedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ADF0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9ADF0; ?HotPlugEjectVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugEjectVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ADF0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9ADF0; ?HotPlugHibernateVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugHibernateVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ADF0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9ADF0; ?HotPlugRemovalVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugRemovalVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ADF0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9ADF0; ?HotPlugSafeRemovalNotificationW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugSafeRemovalNotificationW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ADF0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9ADF0; ?HotPlugStandbyVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugStandbyVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ADF0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9ADF0; ?HotPlugWarmEjectVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugWarmEjectVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ADF0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9AE00; ?HotPlugEjectDevice@@YAKPEAUHWND__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugEjectDevice(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AE00U)));
    return target(p0, p1, p2);
}

// RVA 0x9AE00; ?HotPlugEjectDeviceEx@@YAKPEAUHWND__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugEjectDeviceEx(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AE00U)));
    return target(p0, p1, p2);
}

// RVA 0x9AE10; ?HotPlugSafeRemovalDriveNotificationW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
inline void global_HotPlugSafeRemovalDriveNotificationW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AE10U)));
    target(p0, p1, p2, p3);
}

// RVA 0x9BA60; ?CoInternetGetBrowserEmulationState@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetGetBrowserEmulationState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BA60U)));
    return target(p0);
}

// RVA 0x9BA60; ?CoInternetSetBrowserEmulationState@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetSetBrowserEmulationState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BA60U)));
    return target(p0);
}

// RVA 0x9BA60; ?DeleteBrowserEmulationUserData@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteBrowserEmulationUserData(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BA60U)));
    return target(p0);
}

// RVA 0x9BA90; ?CoInternetGetBrowserUserAgentMode@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetGetBrowserUserAgentMode(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BA90U)));
    return target(p0);
}

// RVA 0x9BB50; ?HvsiQueryUrlTrustedOnHost@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HvsiQueryUrlTrustedOnHost(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BB50U)));
    return target(p0);
}

// RVA 0x9BCB0; ?GetAbsoluteAppContainerRegistryRootPath@@YAXPEAGK@Z; PDB internal.
inline void global_GetAbsoluteAppContainerRegistryRootPath(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BCB0U)));
    target(p0, p1);
}

// RVA 0x9BCC0; ?GetCorrectBrowsingEnvironment@@YAPEAUIBrowsingEnvironment@@XZ; PDB internal.
[[nodiscard]] inline void* global_GetCorrectBrowsingEnvironment() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BCC0U)));
    return target();
}

// RVA 0x9BCF0; ?GetEdgeBrowsingEnvironment@@YAPEAUIEdgeBrowsingEnvironment@@XZ; PDB internal.
[[nodiscard]] inline void* global_GetEdgeBrowsingEnvironment() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BCF0U)));
    return target();
}

// RVA 0x9BD50; ?GetLegacyBrowsingEnvironment@@YAPEAUILegacyBrowsingEnvironment@@XZ; PDB internal.
[[nodiscard]] inline void* global_GetLegacyBrowsingEnvironment() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BD50U)));
    return target();
}

// RVA 0x9BDA0; ?GetAppPlatformQualifier@@YAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* global_GetAppPlatformQualifier() {
    using Fn = const void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BDA0U)));
    return target();
}

// RVA 0x9BE40; ?IECompatLogMimeSniffImageNotUpgraded@@YAXPEBG0@Z; PDB internal.
inline void global_IECompatLogMimeSniffImageNotUpgraded(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BE40U)));
    target(p0, p1);
}

// RVA 0x9BE40; ?IECompatLogMimeSniffUnsafe@@YAXPEBG0@Z; PDB internal.
inline void global_IECompatLogMimeSniffUnsafe(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BE40U)));
    target(p0, p1);
}

// RVA 0x9C110; ?SetFilePathFullControlByTrustedAC@@YAJPEBG_N0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetFilePathFullControlByTrustedAC(const void* p0, bool p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, bool, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C110U)));
    return target(p0, p1, p2);
}

// RVA 0x9C160; ?SetRegistryPathFullControlByTrustedAC@@YAJPEAUHKEY__@@PEBG_N1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetRegistryPathFullControlByTrustedAC(void* p0, const void* p1, bool p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, bool, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C160U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9C400; ?WasDTCInstalledBySQL@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WasDTCInstalledBySQL() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C400U)));
    return target();
}

// RVA 0x9C6C0; ?PAL_CreateUnicastIpAddressEntry@Nfp@@YAKPEBU_MIB_UNICASTIPADDRESS_ROW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Nfp_PAL_CreateUnicastIpAddressEntry(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C6C0U)));
    return target(self, p0);
}

// RVA 0x9C6C0; ?PAL_DeleteUnicastIpAddressEntry@Nfp@@YAKPEBU_MIB_UNICASTIPADDRESS_ROW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Nfp_PAL_DeleteUnicastIpAddressEntry(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C6C0U)));
    return target(self, p0);
}

// RVA 0x9CE50; ?KerbClientBuildAsReqAuthenticator@@YAJPEAU_KERB_ENCRYPTION_KEY@@0PEAUKERB_ADJUSTED_TIME@@PEAUKERB_PA_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildAsReqAuthenticator(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CE50U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9CE60; ?KerbClientBuildEncryptedAuthData@@YAJKPEAU_KERB_ENCRYPTION_KEY@@PEAUPKERB_AUTHORIZATION_DATA_s@@PEAUKERB_ENCRYPTED_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildEncryptedAuthData(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CE60U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9CE70; ?KerbClientBuildExplicitArmorKey@@YAJPEAU_KERB_ENCRYPTION_KEY@@0000@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildExplicitArmorKey(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CE70U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x9CE80; ?KerbClientBuildFastArmoredKdcRequest@@YAJPEAUKERB_KDC_REQUEST@@PEAUKERB_PA_DATA@@PEAUKrbFastArmor@@PEAU_KERB_ENCRYPTION_KEY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildFastArmoredKdcRequest(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CE80U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9CEA0; ?KerbClientBuildTicketArmorKey@@YAJPEAU_KERB_ENCRYPTION_KEY@@00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildTicketArmorKey(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CEA0U)));
    return target(p0, p1, p2);
}

// RVA 0x9CEB0; ?KerbClientComputeTgsChecksum@@YAJPEAUKERB_KDC_REQUEST_BODY@@PEAU_KERB_ENCRYPTION_KEY@@KPEAUKERB_CHECKSUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientComputeTgsChecksum(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CEB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9CEC0; ?KerbClientDecryptApReply@@YAJPEAUKERB_ENCRYPTED_DATA@@PEAU_KERB_ENCRYPTION_KEY@@PEAPEAUKERB_ENCRYPTED_AP_REPLY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientDecryptApReply(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CEC0U)));
    return target(p0, p1, p2);
}

// RVA 0x9CED0; ?KerbClientDecryptPacCredentials@@YAJPEAU_KERB_ENCRYPTION_KEY@@KKKPEAEPEAPEAU_SECPKG_SUPPLEMENTAL_CRED_ARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientDecryptPacCredentials(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CED0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x9CEE0; ?KerbClientFreeStoredCred@@YAXPEAU_KERB_STORED_CREDENTIAL@@@Z; PDB internal.
inline void global_KerbClientFreeStoredCred(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CEE0U)));
    target(p0);
}

// RVA 0x9CEF0; ?KerbClientFreeSupplementalCredentials@@YAXPEAPEAU_SECPKG_SUPPLEMENTAL_CRED_ARRAY@@@Z; PDB internal.
inline void global_KerbClientFreeSupplementalCredentials(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CEF0U)));
    target(p0);
}

// RVA 0x9CF00; ?KerbClientPackApReply@@YAJPEAUKERB_AP_REPLY@@PEAUKERB_ENCRYPTED_AP_REPLY@@PEAU_KERB_ENCRYPTION_KEY@@PEAPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientPackApReply(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CF00U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x9CF10; ?KerbClientPackAsn1Buffer@@YAJPEAXKPEAU_KERB_ASN1_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientPackAsn1Buffer(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CF10U)));
    return target(p0, p1, p2);
}

// RVA 0x9CF20; ?KerbClientSharedInit@@YAJPEBU_KerbClientConfiguration@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientSharedInit(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CF20U)));
    return target(p0);
}

// RVA 0x9CF30; ?KerbClientUnpackAsn1BufferVoid@@YAJAEBU_KERB_ASN1_DATA@@KPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientUnpackAsn1BufferVoid(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CF30U)));
    return target(p0, p1, p2);
}

// RVA 0x9CF40; ?KerbClientUnpackKdcReplyBody@@YAJPEAUKERB_ENCRYPTED_DATA@@PEAU_KERB_ENCRYPTION_KEY@@1KKPEAKPEAPEAU2@PEAJPEAPEAUKERB_ENCRYPTED_KDC_REPLY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientUnpackKdcReplyBody(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CF40U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x9CF50; ?KerbClientUpdateSharedConfiguration@@YAJPEAU_KerbSharedConfiguration@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientUpdateSharedConfiguration(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CF50U)));
    return target(p0, p1);
}

// RVA 0x9CF60; ?KerbClientVerifyChecksum@@YAJPEAU_KERB_ENCRYPTION_KEY@@KKPEBEK1PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyChecksum(void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, std::uint32_t p4, const void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CF60U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x9CF70; ?KerbClientVerifyEncryptedChallengePaData@@YAJPEAU_KERB_ENCRYPTION_KEY@@0PEAUKERB_PA_DATA@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyEncryptedChallengePaData(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CF70U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9CF80; ?KerbClientVerifyFastArmoredKdcReply@@YAJPEAUKERB_KDC_REQUEST@@PEAPEAUKERB_KDC_REPLY@@PEAU_KERB_ENCRYPTION_KEY@@2PEAT_LARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyFastArmoredKdcReply(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CF80U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x9CF90; ?KerbClientVerifyFastArmoredKerbError@@YAJHPEAPEAUKERB_ERROR@@PEAU_KERB_ENCRYPTION_KEY@@PEAPEAUKrbFastResponse@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyFastArmoredKerbError(std::int32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CF90U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9CFA0; ?KerbClientVerifyFastArmoredTgsReply@@YAJPEAUKERB_KDC_REQUEST@@PEAPEAUKERB_KDC_REPLY@@PEAU_KERB_ENCRYPTION_KEY@@22PEAT_LARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyFastArmoredTgsReply(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CFA0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x9CFB0; ?KerbDHCreateBCryptKey@@YAJAEBU_CERT_X942_DH_PARAMETERS@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbDHCreateBCryptKey(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CFB0U)));
    return target(p0, p1);
}

// RVA 0x9CFC0; ?KerbDHGetLittleEndianPublicKey@@YAJPEAXPEAU_CRYPTOAPI_BLOB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbDHGetLittleEndianPublicKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CFC0U)));
    return target(p0, p1);
}

// RVA 0x9CFD0; ?KerbDHGetSharedSecretFromCapiKeyBuffer@@YAJPEAXAEBU_CRYPTOAPI_BLOB@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbDHGetSharedSecretFromCapiKeyBuffer(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CFD0U)));
    return target(p0, p1, p2);
}

// RVA 0x9CFE0; ?KerbKdcReplyContainsTgt@@YAEPEAUKERB_ENCRYPTED_KDC_REPLY@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_KerbKdcReplyContainsTgt(void* p0) {
    using Fn = std::uint8_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CFE0U)));
    return target(p0);
}

// RVA 0x9CFF0; ?KerbPackKdcReplyWithEncryptedSessionKey@@YAJPEAUKERB_ENCRYPTED_KDC_REPLY@@PEAXP6AJ1PEAU_KERB_ENCRYPTION_KEY@@2@ZKPEAU_KERB_ASN1_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbPackKdcReplyWithEncryptedSessionKey(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CFF0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x9DD10; ?FormatTagFromWfx@@YAGPEBUtWAVEFORMATEX@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_FormatTagFromWfx(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DD10U)));
    return target(p0);
}

// RVA 0x9DD40; ?GetD3DFormatFromMFSubtype@@YAIAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetD3DFormatFromMFSubtype(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DD40U)));
    return target(p0);
}

// RVA 0x9DD50; ?MFGetRandomNumber@@YAJPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MFGetRandomNumber(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DD50U)));
    return target(p0, p1);
}

// RVA 0x9DD70; ?ValidateWaveFormat@@YAHPEBUtWAVEFORMATEX@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateWaveFormat(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DD70U)));
    return target(p0);
}

// RVA 0x9E640; ?IECompatLogNoCompression@@YAXJ@Z; PDB internal.
inline void global_IECompatLogNoCompression(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E640U)));
    target(p0);
}

// RVA 0x9F210; ?MprmsgGetErrorStringWithArgs@@YAKKPEAPEAGHPEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MprmsgGetErrorStringWithArgs(std::uint32_t p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F210U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9F710; ?UrlmonCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UrlmonCreateInstance(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F710U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA0000; ?NcaNetworkOpen@@YAKPEAXPEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaNetworkOpen(void* p0, const void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0000U)));
    return target(p0, p1, p2);
}

// RVA 0xA0010; ?NcaStatusEventSubscribe@@YAKPEAXP6AX0PEBUNCA_STATUS_EVENT_@@@Z0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaStatusEventSubscribe(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0010U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA09D0; ?NetpwListTraverse@@YAPEAGPEAGPEAPEAGK@Z; PDB internal.
[[nodiscard]] inline void* global_NetpwListTraverse(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA09D0U)));
    return target(p0, p1, p2);
}

// RVA 0xA0C10; ?DSInstanceCompare@@YAHPEAU_DSA_RPC_INST@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DSInstanceCompare(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0C10U)));
    return target(p0, p1);
}

// RVA 0xA0C20; ?DSInstanceFromNTDSAddrEx@@YAPEAU_DSA_RPC_INST@@PEAGP6APEAX_K@Z@Z; PDB internal.
[[nodiscard]] inline void* global_DSInstanceFromNTDSAddrEx(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0C20U)));
    return target(p0, p1);
}

// RVA 0xA0C30; ?DSInstanceFromNameEx@@YAPEAU_DSA_RPC_INST@@PEAU_DSNAME@@P6APEAX_K@Z@Z; PDB internal.
[[nodiscard]] inline void* global_DSInstanceFromNameEx(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0C30U)));
    return target(p0, p1);
}

// RVA 0xA0C60; ?DebugTest@@YAGGPEAD@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_DebugTest(std::uint16_t p0, void* p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0C60U)));
    return target(p0, p1);
}

// RVA 0xA0DA0; ?IsValidDSInstance@@YAHPEAU_DSA_RPC_INST@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsValidDSInstance(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0DA0U)));
    return target(p0);
}

// RVA 0xA0DE0; ?ReplicaLinkSizeFromParts@@YAKPEAU_DSA_RPC_INST@@PEAU_PAS_Data@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ReplicaLinkSizeFromParts(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0DE0U)));
    return target(p0, p1);
}

// RVA 0xA0DF0; ?ReplicaLinkUpdateDSInstance@@YAXPEAPEAU_ReplicaLink@@PEAU_DSA_RPC_INST@@@Z; PDB internal.
inline void global_ReplicaLinkUpdateDSInstance(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0DF0U)));
    target(p0, p1);
}

// RVA 0xA1510; ?DsAddCloneDCW@@YAKPEAXPEBG1PEAPEAG2PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DsAddCloneDCW(void* p0, const void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, const void*, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1510U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xA1AA0; ?KccExecuteTask@@YAKKPEAT__MIDL_drsuapi_0029@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KccExecuteTask(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1AA0U)));
    return target(p0, p1);
}

// RVA 0xA1AB0; ?KccGetFailureCache@@YAKKPEAPEAU_DS_REPL_KCC_DSA_FAILURESW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KccGetFailureCache(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1AB0U)));
    return target(p0, p1);
}

// RVA 0xA1D00; ?LsaOfflineOpenPolicyExternal@@YAJPEAG000PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LsaOfflineOpenPolicyExternal(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1D00U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA1D00; ?SamOfflineConnectExternal@@YAJPEAG000PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SamOfflineConnectExternal(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1D00U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA1E00; ?CStdAsyncStubBuffer2_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z; PDB internal.
inline void global_CStdAsyncStubBuffer2_Disconnect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1E00U)));
    target(p0);
}

// RVA 0xA1E00; ?CStdAsyncStubBuffer_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z; PDB internal.
inline void global_CStdAsyncStubBuffer_Disconnect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1E00U)));
    target(p0);
}

// RVA 0xA1E00; ?CStdStubBuffer2_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z; PDB internal.
inline void global_CStdStubBuffer2_Disconnect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1E00U)));
    target(p0);
}

// RVA 0xA1E10; ?CStdAsyncStubBuffer2_Release@@YAKPEAUIRpcStubBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CStdAsyncStubBuffer2_Release(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1E10U)));
    return target(p0);
}

// RVA 0xA1E10; ?CStdAsyncStubBuffer_AddRef@@YAKPEAUIRpcStubBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CStdAsyncStubBuffer_AddRef(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1E10U)));
    return target(p0);
}

// RVA 0xA1E10; ?CStdAsyncStubBuffer_Release@@YAKPEAUIRpcStubBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CStdAsyncStubBuffer_Release(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1E10U)));
    return target(p0);
}

// RVA 0xA1E10; ?CStdStubBuffer2_CountRefs@@YAKPEAUIRpcStubBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CStdStubBuffer2_CountRefs(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1E10U)));
    return target(p0);
}

// RVA 0xA1E40; ?HMONITOR_UserFree64@@YAXPEAKPEAPEAUHMONITOR__@@@Z; PDB internal.
inline void global_HMONITOR_UserFree64(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1E40U)));
    target(p0, p1);
}

// RVA 0xA2AD0; ?ConnectAndAbortSession@Nfp@@YAXPEAUNFP_SESSION_INFO@@@Z; PDB internal.
inline void Nfp_ConnectAndAbortSession(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2AD0U)));
    target(self, p0);
}

// RVA 0xA2AF0; ?PAL_BluetoothFindFirstDevice@Nfp@@YAPEAXPEBU_BLUETOOTH_DEVICE_SEARCH_PARAMS@@PEAU_BLUETOOTH_DEVICE_INFO@@@Z; PDB internal.
[[nodiscard]] inline void* Nfp_PAL_BluetoothFindFirstDevice(void* self, const void* p0, void* p1) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2AF0U)));
    return target(self, p0, p1);
}

// RVA 0xA2B00; ?PAL_BluetoothFindFirstRadio@Nfp@@YAPEAXPEBU_BLUETOOTH_FIND_RADIO_PARAMS@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline void* Nfp_PAL_BluetoothFindFirstRadio(void* self, const void* p0, void* p1) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2B00U)));
    return target(self, p0, p1);
}

// RVA 0xA2B10; ?PAL_GetConsoleSessionInfo@Nfp@@YAXPEAKPEA_N@Z; PDB internal.
inline void Nfp_PAL_GetConsoleSessionInfo(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2B10U)));
    target(self, p0, p1);
}

// RVA 0xA2B20; ?PAL_RegisterConnectedStandbyNotification@Nfp@@YAPEAXPEAXP6AK0K0@Z@Z; PDB internal.
[[nodiscard]] inline void* Nfp_PAL_RegisterConnectedStandbyNotification(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2B20U)));
    return target(self, p0, p1);
}

// RVA 0xA2B30; ?PAL_RegisterConsoleDisplayStateNotifications@Nfp@@YAXPEAUIConsoleDisplayStateNotification@1@@Z; PDB internal.
inline void Nfp_PAL_RegisterConsoleDisplayStateNotifications(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2B30U)));
    target(self, p0);
}

// RVA 0xA2B50; ?RasConfigUserProxySettingsW@@YAXHQEAPEAG@Z; PDB internal.
inline void global_RasConfigUserProxySettingsW(std::int32_t p0, const void* p1) {
    using Fn = void (*)(std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2B50U)));
    target(p0, p1);
}

// RVA 0xA6870; ?GetAutoUpdatePolicy@@YAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetAutoUpdatePolicy(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6870U)));
    return target(p0);
}

// RVA 0xA6870; ?ReleaseAutoUpdatePolicy@@YAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseAutoUpdatePolicy(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6870U)));
    return target(p0);
}

// RVA 0xA6E70; ?Tpm20ResetLockoutCountIfNeeded@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20ResetLockoutCountIfNeeded(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6E70U)));
    return target(p0);
}

// RVA 0xA6E70; ?TpmCertDeleteHealthCert@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertDeleteHealthCert(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6E70U)));
    return target(p0);
}

// RVA 0xA6E70; ?TpmCertSetHealthEndpoint@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertSetHealthEndpoint(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6E70U)));
    return target(p0);
}

// RVA 0xA6E70; ?TpmClear@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmClear(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6E70U)));
    return target(p0);
}

// RVA 0xA6E70; ?TpmDisable@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmDisable(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6E70U)));
    return target(p0);
}

// RVA 0xA6E70; ?TpmEnable@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmEnable(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6E70U)));
    return target(p0);
}

// RVA 0xA6E70; ?TpmGatherLogs@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGatherLogs(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6E70U)));
    return target(p0);
}

// RVA 0xA6E70; ?TpmImportOwnerAuth@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmImportOwnerAuth(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6E70U)));
    return target(p0);
}

// RVA 0xA6E70; ?TpmOwnerAuthEscrowed@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmOwnerAuthEscrowed(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6E70U)));
    return target(p0);
}

// RVA 0xA6E70; ?TpmResetAuthLockOut@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmResetAuthLockOut(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6E70U)));
    return target(p0);
}

// RVA 0xA6E70; ?TpmResetSrkAuth@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmResetSrkAuth(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6E70U)));
    return target(p0);
}

// RVA 0xA6E70; ?TpmTakeOwnership@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmTakeOwnership(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6E70U)));
    return target(p0);
}

// RVA 0xA6E70; ?TpmWriteInformationSnapshotFile@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmWriteInformationSnapshotFile(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6E70U)));
    return target(p0);
}

// RVA 0xA6E70; ?VerifySelfSignedImageFile@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VerifySelfSignedImageFile(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6E70U)));
    return target(p0);
}

// RVA 0xA77F0; ?Tbsi_Get_TCG_Logs@@YAIIPEAIPEAEI0I@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Tbsi_Get_TCG_Logs(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA77F0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA7B60; ?InitializeChannelBasedConnectionForProviderProxy@@YAJPEAUHWND__@@IK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeChannelBasedConnectionForProviderProxy(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7B60U)));
    return target(p0, p1, p2);
}

// RVA 0xA7ED0; ?CleanBrowserEmulationCache@@YAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CleanBrowserEmulationCache(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7ED0U)));
    return target(p0);
}

// RVA 0xA7ED0; ?CoInternetSetBrowserUserAgentMode@@YAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetSetBrowserUserAgentMode(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7ED0U)));
    return target(p0);
}

// RVA 0xA7EE0; ?ClearSessionBasedEmulationData@@YAJHPEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClearSessionBasedEmulationData(std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7EE0U)));
    return target(p0, p1);
}

// RVA 0xA7FA0; ?CreateBrowserEmulationFilter@@YAJHPEAPEAUIBrowserEmulationFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateBrowserEmulationFilter(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7FA0U)));
    return target(p0, p1);
}

// RVA 0xA7FB0; ?CreateDomainListBrowserEmulationFilter@@YAJHPEAPEAUIDomainListBrowserEmulationFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDomainListBrowserEmulationFilter(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7FB0U)));
    return target(p0, p1);
}

// RVA 0xA7FC0; ?CreateIETldListManager@@YAJPEAPEAUIIETldListManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateIETldListManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7FC0U)));
    return target(p0);
}

// RVA 0xA7FE0; ?CreateReadOnlyBrowserEmulationFilter@@YAJHPEAPEAUIReadOnlyBrowserEmulationFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateReadOnlyBrowserEmulationFilter(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7FE0U)));
    return target(p0, p1);
}

// RVA 0xA8000; ?DoesSiteRequireActiveX@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DoesSiteRequireActiveX(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8000U)));
    return target(p0, p1);
}

// RVA 0xA8000; ?DoesSiteRequireVBScript@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DoesSiteRequireVBScript(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8000U)));
    return target(p0, p1);
}

// RVA 0xA8000; ?ShouldAllowBFCaching@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowBFCaching(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8000U)));
    return target(p0, p1);
}

// RVA 0xA8000; ?ShouldAllowGDITextMetrics@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowGDITextMetrics(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8000U)));
    return target(p0, p1);
}

// RVA 0xA8000; ?ShouldAllowNaturalTextMetrics@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowNaturalTextMetrics(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8000U)));
    return target(p0, p1);
}

// RVA 0xA8000; ?ShouldEnableUTF8QueryString@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldEnableUTF8QueryString(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8000U)));
    return target(p0, p1);
}

// RVA 0xA8000; ?ShouldRestrictPrerender@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldRestrictPrerender(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8000U)));
    return target(p0, p1);
}

// RVA 0xA8030; ?GetActiveXCompatFlags@@YAJPEAUIUri@@PEAHPEAU_GUID@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetActiveXCompatFlags(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8030U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA8090; ?GetMinLayoutWidthFromCVList@@YAJPEAUIUri@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMinLayoutWidthFromCVList(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8090U)));
    return target(p0, p1);
}

// RVA 0xA80F0; ?GetZoneFromFileUri@@YAJPEAUIUri@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromFileUri(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA80F0U)));
    return target(p0, p1);
}

// RVA 0xA8170; ?GetZoneFromUriPrivate@@YAJPEAUIInternetSecurityManagerEx2@@PEAUIUri@@PEAKKPEAPEAG2K2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromUriPrivate(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8170U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xA8180; ?GetZoneFromUrlPrivate@@YAJPEAUIInternetSecurityManager@@PEBGPEAKKK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromUrlPrivate(void* p0, const void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8180U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA8190; ?GetZoneFromUrlPrivateForWebPlatform@@YAJPEAUIWebPlatformSecurityManager@@PEAUIUri@@PEAKKPEAPEAG2K2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromUrlPrivateForWebPlatform(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8190U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xA81A0; ?IECompatLogApplicationProtocolDialog@@YAXPEBG0I@Z; PDB internal.
inline void global_IECompatLogApplicationProtocolDialog(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = void (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA81A0U)));
    target(p0, p1, p2);
}

// RVA 0xA81C0; ?IECompatLogControlBlock@@YAXPEAVCLogInformation@ControlLogging@@@Z; PDB internal.
inline void global_IECompatLogControlBlock(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA81C0U)));
    target(p0);
}

// RVA 0xA81F0; ?IECompatLogNavigationRestricted@@YAXPEBG00@Z; PDB internal.
inline void global_IECompatLogNavigationRestricted(const void* p0, const void* p1, const void* p2) {
    using Fn = void (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA81F0U)));
    target(p0, p1, p2);
}

// RVA 0xA8200; ?IECompatLogProxyContentManaged@@YAXPEBGPEBDHHJK@Z; PDB internal.
inline void global_IECompatLogProxyContentManaged(const void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = void (*)(const void*, const void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8200U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA8240; ?IEGetZoneIUri@@YAJPEAUIUri@@HPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IEGetZoneIUri(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8240U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA8250; ?IEGetZoneIUriEx@@YAJPEAUIUri@@HPEAK1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IEGetZoneIUriEx(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8250U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA8330; ?IsRedirectToBrokerNeeded@@YAJPEBGPEBX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsRedirectToBrokerNeeded(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8330U)));
    return target(p0, p1);
}

// RVA 0xA8360; ?LCIEGetRedirectionPolicyForURL2@@YAJPEBGHHKPEAKPEAHPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LCIEGetRedirectionPolicyForURL2(const void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8360U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xA8370; ?LCIEGetRedirectionPolicyForURL@@YAJPEBGHHKPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LCIEGetRedirectionPolicyForURL(const void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8370U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA83C0; ?MapBrowserEmulationStateToUserAgent@@YAJPEBXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapBrowserEmulationStateToUserAgent(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA83C0U)));
    return target(p0, p1);
}

// RVA 0xA83D0; ?MapUriToBrowserEmulationState@@YAJPEAUIInternetSecurityManagerEx2@@PEAUIUri@@HPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapUriToBrowserEmulationState(void* p0, void* p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA83D0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA8430; ?RegisterPermanentUrlRedirectionPolicyManager@@YAJPEAUIUrlRedirectionPolicyManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterPermanentUrlRedirectionPolicyManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8430U)));
    return target(p0);
}

// RVA 0xA84A0; ?ShouldAllowFlashForImmersiveBrowser@@YAJPEAUIUri@@HPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowFlashForImmersiveBrowser(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA84A0U)));
    return target(p0, p1, p2);
}

// RVA 0xAB5F0; ?sqlite3_win32_mbcs_to_utf8_v2@@YAPEADPEBDH@Z; PDB internal.
[[nodiscard]] inline void* global_sqlite3_win32_mbcs_to_utf8_v2(const void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB5F0U)));
    return target(p0, p1);
}

// RVA 0xAB5F0; ?sqlite3_win32_utf8_to_mbcs_v2@@YAPEADPEBDH@Z; PDB internal.
[[nodiscard]] inline void* global_sqlite3_win32_utf8_to_mbcs_v2(const void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB5F0U)));
    return target(p0, p1);
}

// RVA 0xAB600; ?sqlite3_win32_unicode_to_utf8@@YAPEADPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_sqlite3_win32_unicode_to_utf8(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB600U)));
    return target(p0);
}

// RVA 0xAB610; ?sqlite3_win32_utf8_to_unicode@@YAPEAGPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_sqlite3_win32_utf8_to_unicode(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB610U)));
    return target(p0);
}

// RVA 0xAB620; ?sqlite3_win32_write_debug@@YAXPEBDH@Z; PDB internal.
inline void global_sqlite3_win32_write_debug(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB620U)));
    target(p0, p1);
}

// RVA 0xAD060; ?CallBlockTabForDialogUntilActive@@YAJPEAPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CallBlockTabForDialogUntilActive(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD060U)));
    return target(p0);
}

// RVA 0xAD4C0; ?FreeWspHeaders@@YAXPEAEPEAG@Z; PDB internal.
inline void global_FreeWspHeaders(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD4C0U)));
    target(p0, p1);
}

// RVA 0xADA7C; ?StringIsGUIDWorker@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_StringIsGUIDWorker(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADA7CU)));
    return target(p0);
}

// RVA 0xADC58; ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpGetHeaderFromProcess(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADC58U)));
    return target(p0, p1);
}

// RVA 0xADD58; ?WerpReadPebFromProcess@@YAJPEAX0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpReadPebFromProcess(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADD58U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAEEB8; ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UrlApplyDefaultScheme(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEEB8U)));
    return target(p0, p1);
}

// RVA 0xAF160; ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_UnregisterSid(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF160U)));
    return target(p0);
}

// RVA 0xAF4D0; ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_RegisterSid(const void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF4D0U)));
    return target(p0, p1, p2);
}

// RVA 0xAFB4C; ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_OpenMappingsRegistryKey(const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFB4CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAFD64; ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_OpenSubKey(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFD64U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAFDE4; ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_SetStringValue(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFDE4U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAFECC; ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupDisplayName(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFECCU)));
    return target(p0, p1);
}

// RVA 0xAFF8C; ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_CreateAppContainerKeySecurityDescriptor(const void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFF8CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB0400; ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_CheckPolicyChildAppContainer(const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0400U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB04BC; ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_IsAppContainerToken(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB04BCU)));
    return target(p0, p1);
}

// RVA 0xB04FC; ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ImpersonationContext_GetEffectiveToken(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB04FCU)));
    return target(p0);
}

// RVA 0xB0834; ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_CreateSubKey(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0834U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xB235C; ?_SetStr@ShStrW@@AEAAJPEBDK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW__SetStr_2(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB235CU)));
    return target(self, p0, p1);
}

// RVA 0xB5C28; ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Globals_UpdateLoaderAlternatePath() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5C28U)));
    return target();
}

// RVA 0xB5D78; ?Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0I@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_Insert(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5D78U)));
    return target(p0, p1, p2);
}

// RVA 0xB5E04; ?SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_SetPackageNameAlias(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5E04U)));
    return target(self, p0);
}

// RVA 0xB5EBC; ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_CountPackageFamilyInGraph(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5EBCU)));
    return target(self, p0, p1);
}

// RVA 0xB62A0; ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ImpersonationContext_GetThreadImpersonationToken(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB62A0U)));
    return target(p0);
}

// RVA 0xB8E90; ?api_ms_win_core_winrt_l1_1_0_RoActivateInstance@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoActivateInstance(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8E90U)));
    return target(p0, p1);
}

// RVA 0xB8E90; ?api_ms_win_core_winrt_l1_1_0_RoGetActivationFactory@@YAJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoGetActivationFactory(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8E90U)));
    return target(p0, p1, p2);
}

// RVA 0xB8E90; ?api_ms_win_core_winrt_l1_1_0_RoGetApartmentIdentifier@@YAJPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoGetApartmentIdentifier(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8E90U)));
    return target(p0);
}

// RVA 0xB8E90; ?api_ms_win_core_winrt_l1_1_0_RoRegisterActivationFactories@@YAJPEAPEAUHSTRING__@@PEAP6AJPEAU1@PEAPEAUIActivationFactory@@@ZIPEAPEAU_RO_REGISTRATION_COOKIE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoRegisterActivationFactories(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8E90U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB8E90; ?api_ms_win_core_winrt_l1_1_0_RoRegisterForApartmentShutdown@@YAJPEAUIApartmentShutdown@@PEA_KPEAPEAUAPARTMENT_SHUTDOWN_REGISTRATION_COOKIE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoRegisterForApartmentShutdown(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8E90U)));
    return target(p0, p1, p2);
}

// RVA 0xB8E90; ?api_ms_win_core_winrt_l1_1_0_RoUnregisterForApartmentShutdown@@YAJPEAUAPARTMENT_SHUTDOWN_REGISTRATION_COOKIE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoUnregisterForApartmentShutdown(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8E90U)));
    return target(p0);
}

// RVA 0xB8E90; ?api_ms_win_core_winrt_registration_l1_1_0_RoGetActivatableClassRegistration@@YAJPEAUHSTRING__@@PEAPEAUIActivatableClassRegistration@Foundation@Windows@ABI@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_registration_l1_1_0_RoGetActivatableClassRegistration(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8E90U)));
    return target(p0, p1);
}

// RVA 0xB8E90; ?api_ms_win_core_winrt_registration_l1_1_0_RoGetServerActivatableClasses@@YAJPEAUHSTRING__@@PEAPEAPEAU1@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_registration_l1_1_0_RoGetServerActivatableClasses(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8E90U)));
    return target(p0, p1, p2);
}

// RVA 0xB8EF0; ?api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal2@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V2@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal2(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0, p1, p2);
}

// RVA 0xB8EF0; ?api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V1@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0, p1, p2);
}

// RVA 0xB8EF0; ?api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal2@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V2@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal2(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0, p1, p2);
}

// RVA 0xB8EF0; ?api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V1@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0, p1, p2);
}

// RVA 0xB8EF0; ?api_ms_win_core_winrt_l1_1_0_RoRevokeActivationFactories@@YAXPEAU_RO_REGISTRATION_COOKIE@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_l1_1_0_RoRevokeActivationFactories(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0);
}

// RVA 0xB8EF0; ?api_ms_win_core_winrt_l1_1_0_RoUninitialize@@YAXXZ; PDB internal.
inline void global_api_ms_win_core_winrt_l1_1_0_RoUninitialize() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target();
}

// RVA 0xB8EF0; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree64@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree64(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0, p1);
}

// RVA 0xB8EF0; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0, p1);
}

// RVA 0xB8EF0; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree64@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree64(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0, p1);
}

// RVA 0xB8EF0; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0, p1);
}

// RVA 0xB8EF0; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcFree@@YAXPEAX@Z; PDB internal.
inline void global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0);
}

// RVA 0xB8EF0; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcFree@@YAXPEAX@Z; PDB internal.
inline void global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0);
}

// RVA 0xB8EF0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditCredentialsBackupRestore@@YAXPEAU_LUID@@PEAGE@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditCredentialsBackupRestore(void* p0, void* p1, std::uint8_t p2) {
    using Fn = void (*)(void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0, p1, p2);
}

// RVA 0xB8EF0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditCredentialsRead@@YAXPEAU_LUID@@KPEAGKKJ@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditCredentialsRead(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = void (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xB8EF0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditLogoff@@YAXPEAU_LSAP_LOGON_SESSION@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditLogoff(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0);
}

// RVA 0xB8EF0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditLogonProcessRegistration@@YAXPEAGPEAU_LUID@@PEAU_TOKEN_USER@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditLogonProcessRegistration(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0, p1, p2);
}

// RVA 0xB8EF0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditPerUserTableCreation@@YAXE@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditPerUserTableCreation(std::uint8_t p0) {
    using Fn = void (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0);
}

// RVA 0xB8EF0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditSidFiltration@@YAXPEAXPEAU_UNICODE_STRING@@1KKK0PEAU_LSA_ADT_SID_LIST@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditSidFiltration(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, void* p6, void* p7) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB8EF0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtDecrementCountersPerUserAuditing@@YAXPEAU_TOKEN_AUDIT_POLICY@@PEAJ1@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtDecrementCountersPerUserAuditing(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0, p1, p2);
}

// RVA 0xB8EF0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtFreeTablePerUserAuditing@@YAXXZ; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtFreeTablePerUserAuditing() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target();
}

// RVA 0xB8EF0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogAuditFailureEvent@@YAXJ@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogAuditFailureEvent(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0);
}

// RVA 0xB8EF0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogAuditFailureEventWithCount@@YAXJJ@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogAuditFailureEventWithCount(std::int32_t p0, std::int32_t p1) {
    using Fn = void (*)(std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0, p1);
}

// RVA 0xB8EF0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogonIncrementPerUserAuditing@@YAXPEAU_TOKEN_AUDIT_POLICY@@PEAJ1@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogonIncrementPerUserAuditing(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0, p1, p2);
}

// RVA 0xB8EF0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtSystemRestart@@YAXXZ; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtSystemRestart() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target();
}

// RVA 0xB8EF0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFreeClaimsInAdtParams@@YAXPEAU_SE_ADT_PARAMETER_ARRAY@@K@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFreeClaimsInAdtParams(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0, p1);
}

// RVA 0xB8EF0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFreeClaimsInfoFromToken@@YAXPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFreeClaimsInfoFromToken(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0);
}

// RVA 0xB8EF0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapReserveSlotsForClaims@@YAXPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@KKPEAK@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapReserveSlotsForClaims(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8EF0U)));
    target(p0, p1, p2, p3);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAddClaimsToAdtParamsAt@@YAJPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@PEAU_SE_ADT_PARAMETER_ARRAY@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAddClaimsToAdtParamsAt(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1, p2);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditGroupsInToken@@YAJPEAXPEAU_LUID@@PEAU_UNICODE_STRING@@21PEAW4_SECURITY_LOGON_TYPE@@KK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditGroupsInToken(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtConstructTablePerUserAuditing@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtConstructTablePerUserAuditing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target();
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtEnumeratePerUserAuditing@@YAJPEAPEAU_POLICY_AUDIT_SID_ARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtEnumeratePerUserAuditing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtFilterAdminPerUserAuditing@@YAJPEAXPEAU_TOKEN_AUDIT_POLICY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtFilterAdminPerUserAuditing(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtGenerateSpecialGroupsLogonAudit@@YAJPEAU_TOKEN_GROUPS@@PEAU_LUID@@PEAU_UNICODE_STRING@@2PEAXPEAU_SECPKG_CLIENT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtGenerateSpecialGroupsLogonAudit(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitGenericAudits@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitGenericAudits() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target();
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitParametersArrayWorker@@YAJPEAU_SE_ADT_PARAMETER_ARRAY@@KKGGGPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitParametersArrayWorker(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint16_t, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeExtensibleAuditing@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeExtensibleAuditing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target();
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeSpecialGroupsLogon@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeSpecialGroupsLogon() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target();
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeSpecializedProcessing@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeSpecializedProcessing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target();
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadPolicySecurityDescriptor@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadPolicySecurityDescriptor() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target();
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadProcessCreationParameters@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadProcessCreationParameters() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target();
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadSpecialGroups@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadSpecialGroups() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target();
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogoffPerUserAuditing@@YAJPEAU_LUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogoffPerUserAuditing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogonPerUserAuditing@@YAJPEAXPEAU_LUID@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogonPerUserAuditing(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1, p2);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenLog@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenLog(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenPerUserAuditingKey@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenPerUserAuditingKey() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target();
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenSpecializedProcessingAuditingKey@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenSpecializedProcessingAuditingKey() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target();
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtQueryPerUserAuditingByLuid@@YAJPEAU_LUID@@PEAU_TOKEN_AUDIT_POLICY@@KPEAKPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtQueryPerUserAuditingByLuid(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtQueryPerUserAuditingBySid@@YAJPEAXPEAU_TOKEN_AUDIT_POLICY@@KPEAKPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtQueryPerUserAuditingBySid(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtRemoveLuidQueryPerUserAuditing@@YAJPEAU_LUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtRemoveLuidQueryPerUserAuditing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtStorePolicyByLuidPerUserAuditing@@YAJPEAU_LUID@@PEAU_TOKEN_AUDIT_POLICY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtStorePolicyByLuidPerUserAuditing(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtUpdatePerUserCache@@YAJPEAXPEAU_LSA_AUDIT_POLICY_STORAGE@@EPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtUpdatePerUserCache(void* p0, void* p1, std::uint8_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtWriteLogEx@@YAJPEAU_SE_ADT_PARAMETER_ARRAY@@PEAU_SE_ADT_PARAMETER_ARRAY_EX@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtWriteLogEx(void* p0, void* p1, std::uint8_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1, p2);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtWritePerUserPolicyToStore@@YAJPEBGPEAU_LSA_AUDIT_POLICY_STORAGE@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtWritePerUserPolicyToStore(const void* p0, void* p1, std::uint8_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1, p2);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFlushSecurityLog@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFlushSecurityLog() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target();
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapGetImageNameFromProcessId@@YAJKKPEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapGetImageNameFromProcessId(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1, p2);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapReportGroupsAtLogonEvent@@YAJPEBU_EVENT_DESCRIPTOR@@PEAU_TOKEN_GROUPS@@PEAXPEAU_LUID@@PEAU_UNICODE_STRING@@43PEAW4_SECURITY_LOGON_TYPE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapReportGroupsAtLogonEvent(const void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtLookupCategoryName@@YAJPEBU_GUID@@PEAPEAU_LSAPR_UNICODE_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtLookupCategoryName(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtLookupSubCategoryName@@YAJPEBU_GUID@@PEAPEAU_LSAPR_UNICODE_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtLookupSubCategoryName(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtRegisterSecurityEventSource@@YAJKPEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtRegisterSecurityEventSource(std::uint32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1, p2);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtReportSecurityEvent@@YAJKPEAU_LSAP_SECURITY_EVENT_SOURCE@@KPEAXPEAU_AUDIT_PARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtReportSecurityEvent(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtRundownSecurityEventSource@@YAJKKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtRundownSecurityEventSource(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1, p2);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtUnregisterSecurityEventSource@@YAJKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtUnregisterSecurityEventSource(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapGenAuditEvent@@YAJPEAXKPEAU_AUDIT_PARAMS@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapGenAuditEvent(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapQueryAuditSecurity@@YAJKPEAPEAU_LSAPR_SR_SECURITY_DESCRIPTOR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapQueryAuditSecurity(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapRegisterAuditEvent@@YAJPEAU_AUTHZ_AUDIT_EVENT_TYPE_OLD@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapRegisterAuditEvent(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapSetAuditSecurity@@YAJKPEAU_LSAPR_SR_SECURITY_DESCRIPTOR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapSetAuditSecurity(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0, p1);
}

// RVA 0xB8F00; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapUnregisterAuditEvent@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapUnregisterAuditEvent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F00U)));
    return target(p0);
}

// RVA 0xB8F20; ?ext_ms_win_audiocore_policymanager_l1_1_0_ActivateAudioPolicyManagerExtension@@YAJPEAUIAudioPolicyManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_ActivateAudioPolicyManagerExtension(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0);
}

// RVA 0xB8F20; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_GetAudioConfig@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_GetAudioConfig(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0, p1);
}

// RVA 0xB8F20; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_GetShellReadyWnfStateName@@YAJPEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ge_574f194664f9443f(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0);
}

// RVA 0xB8F20; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandlePolicyVolumeUpdates@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_defc367ec7c7fe7b(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0);
}

// RVA 0xB8F20; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleProxyProcessVolumeUpdates@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_2d49bc23316dc05e(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0);
}

// RVA 0xB8F20; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleShellApplicationStateChange@@YAJIPEAUApplicationRecord@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_453158941e5f8e64(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0, p1);
}

// RVA 0xB8F20; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleStreamStateChanges@@YAJPEBGPEAUIAudioStreamInfo@@PEAUIAudioProcess@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_5c3997e0c46b7371(const void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB8F20; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_MonoMixChange@@YAJ_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_MonoMixChange(bool p0) {
    using Fn = std::int32_t (*)(bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0);
}

// RVA 0xB8F20; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_OnDeviceFormatChanged@@YAJPEBGPEBUtWAVEFORMATEX@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_On_5c637561424186cb(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0, p1);
}

// RVA 0xB8F20; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_RpcHandleProxyProcessCreated@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Rp_629d02e27a4e77d1(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0);
}

// RVA 0xB8F20; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_RpcHandleProxyProcessTerminated@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Rp_370b39adaf3e3292(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0);
}

// RVA 0xB8F20; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_SetAudioConfig@@YAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_SetAudioConfig(const void* p0, const void* p1, bool p2) {
    using Fn = std::int32_t (*)(const void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0, p1, p2);
}

// RVA 0xB8F20; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_TryGetAudioSessionPropertyStore@@YAJPEAUIAudioSessionInfo@@PEAPEAUIPropertyStore@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Tr_b395e12d4d8f3fb6(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0, p1);
}

// RVA 0xB8F20; ?ext_ms_win_audiocore_policymanager_l1_1_0_DeactivateAudioPolicyManagerExtension@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_DeactivateAudioPolicyManagerExtension() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target();
}

// RVA 0xB8F20; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerId@@YAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0);
}

// RVA 0xB8F20; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerIdForUser@@YAJQEAXPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerIdForUser(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0, p1);
}

// RVA 0xB8F20; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerPolicyInfo@@YAJPEAU_GUID@@PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerPolicyInfo(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0, p1, p2);
}

// RVA 0xB8F20; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerPolicyInfoForUser@@YAJQEAXPEAU_GUID@@PEAPEAG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerPolicyInfoForUser(const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB8F20; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetTokenForContainer@@YAJPEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetTokenForContainer(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0, p1);
}

// RVA 0xB8F20; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcPrelaunchContainerForUser@@YAJQEAXP6AXJUCPM_CONTAINER_POLICY_INFO@@PEAX@Z2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcPrelaunchContainerForUser(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0, p1, p2);
}

// RVA 0xB8F20; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerId@@YAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0);
}

// RVA 0xB8F20; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerIdForUser@@YAJQEAXPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerIdForUser(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0, p1);
}

// RVA 0xB8F20; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerPolicyInfo@@YAJPEAU_GUID@@PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerPolicyInfo(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0, p1, p2);
}

// RVA 0xB8F20; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerPolicyInfoForUser@@YAJQEAXPEAU_GUID@@PEAPEAG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerPolicyInfoForUser(const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB8F20; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetTokenForContainer@@YAJPEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetTokenForContainer(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0, p1);
}

// RVA 0xB8F20; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcPrelaunchContainerForUser@@YAJQEAXP6AXJUCPM_CONTAINER_POLICY_INFO@@PEAX@Z2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcPrelaunchContainerForUser(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F20U)));
    return target(p0, p1, p2);
}

// RVA 0xB8F80; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F80U)));
    return target(p0, p1, p2);
}

// RVA 0xB8F80; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F80U)));
    return target(p0, p1, p2);
}

// RVA 0xB8F80; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F80U)));
    return target(p0, p1, p2);
}

// RVA 0xB8F80; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F80U)));
    return target(p0, p1, p2);
}

// RVA 0xB8F80; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F80U)));
    return target(p0, p1, p2);
}

// RVA 0xB8F80; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F80U)));
    return target(p0, p1, p2);
}

// RVA 0xB8F80; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F80U)));
    return target(p0, p1, p2);
}

// RVA 0xB8F80; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F80U)));
    return target(p0, p1, p2);
}

// RVA 0xB8F80; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsConcurrentSharedExclusiveSupported@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_14d27b17fd2ce55f() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F80U)));
    return target();
}

// RVA 0xB8F80; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsEndpointExemptFromStreamClassPolicy@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_f9c462ec436b1173(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F80U)));
    return target(p0);
}

// RVA 0xB8F80; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializePerUserAuditingAndSD@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializePerUserAuditingAndSD(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F80U)));
    return target(p0);
}

// RVA 0xB8F80; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtNotifySpecialGroupLogonChange@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtNotifySpecialGroupLogonChange(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F80U)));
    return target(p0);
}

// RVA 0xB8F80; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtNotifySpecializedProcessingChange@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtNotifySpecializedProcessingChange(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F80U)));
    return target(p0);
}

// RVA 0xB8FF0; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize64@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize64(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8FF0U)));
    return target(p0, p1, p2);
}

// RVA 0xB8FF0; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8FF0U)));
    return target(p0, p1, p2);
}

// RVA 0xB8FF0; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize64@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize64(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8FF0U)));
    return target(p0, p1, p2);
}

// RVA 0xB8FF0; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8FF0U)));
    return target(p0, p1, p2);
}

// RVA 0xB9020; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtConstructPolicyPerUserAuditing@@YAEPEAU_LSA_AUDIT_POLICY_STORAGE@@PEAU_PER_USER_AUDITING_ELEMENT@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtConstructPolicyPerUserAuditing(void* p0, void* p1) {
    using Fn = std::uint8_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9020U)));
    return target(p0, p1);
}

// RVA 0xB9060; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_DoesVolumeGroupApplyToEndpoint@@YAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Do_20c4e3b3053fe74f(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9060U)));
    return target(p0, p1);
}

// RVA 0xB9060; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsEndpointExemptFromLayoutPolicy@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_a10e89f31b97d697(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9060U)));
    return target(p0);
}

// RVA 0xB9060; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsExclusiveModeAllowedForProcess@@YAHPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_2abfb7e350a3472c(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9060U)));
    return target(p0);
}

// RVA 0xBA9F0; ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CAXPEAX@Z; PDB internal.
inline void lambda_152aa9d2a3a0648fa2fa7fcef514b376___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA9F0U)));
    target(p0);
}

// RVA 0xBAA20; ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CAXPEAX@Z; PDB internal.
inline void lambda_1ad7ecfab602a777ecf020873216a663___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAA20U)));
    target(p0);
}

// RVA 0xBAA50; ?<lambda_invoker_cdecl>@<lambda_2dc8c16b065ff3f125398c2fa221b2b5>@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_2dc8c16b065ff3f125398c2fa221b2b5___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAA50U)));
    target(p0, p1, p2);
}

// RVA 0xBAAA0; ?<lambda_invoker_cdecl>@<lambda_5c328152646180ee288d1a9dd0b78bc9>@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_5c328152646180ee288d1a9dd0b78bc9___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAAA0U)));
    target(p0, p1, p2);
}

// RVA 0xBD410; ?wil_HasFeatureVariantTestState@@YAHIPEAEPEAIPEAW4wil_FeatureVariantPayloadKind@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_HasFeatureVariantTestState(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD410U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xBD47C; ?wil_InitializeFeatureStagingUsageReporting@@YAXXZ; PDB internal.
inline void global_wil_InitializeFeatureStagingUsageReporting() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD47CU)));
    target();
}

// RVA 0xBD590; ?wil_RtlStagingConfig_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_RtlStagingConfig_QueryFeatureState(void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD590U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xBD6B4; ?wil_UninitializeFeatureStagingUsageReporting@@YAXXZ; PDB internal.
inline void global_wil_UninitializeFeatureStagingUsageReporting() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD6B4U)));
    target();
}

// RVA 0xBD710; ?wil_details_FlushFeatureUsageCache@@YAXPEAX@Z; PDB internal.
inline void global_wil_details_FlushFeatureUsageCache(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD710U)));
    target(p0);
}

// RVA 0xBD800; ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_NtQueryWnfStateData(const void* p0, const void* p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD800U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xBD88C; ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_NtUpdateWnfStateData(const void* p0, const void* p1, std::uint32_t p2, const void* p3, const void* p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t, const void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD88CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xBD92C; ?wil_details_RecordCachedUsage@@YAXIPEAUwil_details_FeatureReportingCache@@P6AXIIIPEBD@Z@Z; PDB internal.
inline void global_wil_details_RecordCachedUsage(std::uint32_t p0, void* p1, const void* p2) {
    using Fn = void (*)(std::uint32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD92CU)));
    target(p0, p1, p2);
}

// RVA 0xBDA90; ?wil_details_RecordFeatureUsageCallback@@YAXIIIPEBD@Z; PDB internal.
inline void global_wil_details_RecordFeatureUsageCallback(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3) {
    using Fn = void (*)(std::uint32_t, std::uint32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDA90U)));
    target(p0, p1, p2, p3);
}

// RVA 0xBDB08; ?wil_details_RtlRegisterFeatureConfigurationChangeNotification@@YAJP6AXPEAX@Z0PEA_KPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_RtlRegisterFeatureConfigurationChangeNotification(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDB08U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xBDD74; ?SetCompletionEventHandle@um_io_ring@ioring_impl@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t um_io_ring_SetCompletionEventHandle(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDD74U)));
    return target(self, p0);
}

// RVA 0xBDE80; ?<lambda_invoker_cdecl>@<lambda_4e4c124ec39f92f1d8674e3458fb02bd>@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_4e4c124ec39f92f1d8674e3458fb02bd___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDE80U)));
    target(p0, p1, p2);
}

// RVA 0xBDE90; ?<lambda_invoker_cdecl>@<lambda_aa194dc0bf891154933407eb98fb868a>@@CAXPEAX@Z; PDB internal.
inline void lambda_aa194dc0bf891154933407eb98fb868a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDE90U)));
    target(p0);
}

// RVA 0xBE6E4; ?GetCurrentApplication@ProcessPackageGraphEntry@ARI@@QEBAPEBU_APPLICATION@DependencyMiniRepository@2@XZ; PDB internal.
[[nodiscard]] inline const void* ProcessPackageGraphEntry_GetCurrentApplication(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE6E4U)));
    return target(self);
}

// RVA 0xBE754; ?GetHResultFromError@Common@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_GetHResultFromError(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE754U)));
    return target(self, p0);
}

// RVA 0xBE798; ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_IsFileSystemObjectTrustable(const void* p0, void* p1, bool p2, bool p3, bool p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, void*, bool, bool, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE798U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xC0AB8; ??$ReportTestResult@$01$02@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0AB8U)));
    target(p0);
}

// RVA 0xC0C4C; ??$ReportTestResult@$01$04@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__5(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0C4CU)));
    target(p0);
}

// RVA 0xC0DE0; ??$ReportTestResult@$01$0CAAAAAAAAAAD@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__3_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0DE0U)));
    target(p0);
}

// RVA 0xC0F78; ??$ReportTestResult@$01$0CAAAAAAAAAAF@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__5_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0F78U)));
    target(p0);
}

// RVA 0xC1110; ??$ReportTestResult@$01$0EAAAAAAAAAAD@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__3_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1110U)));
    target(p0);
}

// RVA 0xC12A8; ??$ReportTestResult@$01$0EAAAAAAAAAAF@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__5_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC12A8U)));
    target(p0);
}

// RVA 0xC1440; ??$ReportTestResult@$02$01@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1440U)));
    target(p0);
}

// RVA 0xC15D4; ??$ReportTestResult@$02$03@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__4(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC15D4U)));
    target(p0);
}

// RVA 0xC1768; ??$ReportTestResult@$02$0CAAAAAAAAAAC@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__2_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1768U)));
    target(p0);
}

// RVA 0xC1900; ??$ReportTestResult@$02$0CAAAAAAAAAAE@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__4_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1900U)));
    target(p0);
}

// RVA 0xC1A98; ??$ReportTestResult@$02$0EAAAAAAAAAAC@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__2_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1A98U)));
    target(p0);
}

// RVA 0xC1C30; ??$ReportTestResult@$02$0EAAAAAAAAAAE@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__4_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1C30U)));
    target(p0);
}

// RVA 0xC1DC8; ??$ReportTestResult@$04$01@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1DC8U)));
    target(p0);
}

// RVA 0xC1F5C; ??$ReportTestResult@$04$03@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__4(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1F5CU)));
    target(p0);
}

// RVA 0xC20F0; ??$ReportTestResult@$04$0CAAAAAAAAAAC@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__2_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC20F0U)));
    target(p0);
}

// RVA 0xC2288; ??$ReportTestResult@$04$0CAAAAAAAAAAE@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__4_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2288U)));
    target(p0);
}

// RVA 0xC2420; ??$ReportTestResult@$04$0EAAAAAAAAAAC@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__2_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2420U)));
    target(p0);
}

// RVA 0xC25B8; ??$ReportTestResult@$04$0EAAAAAAAAAAE@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__4_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC25B8U)));
    target(p0);
}

// RVA 0xC2750; ?IsVerbose@TipTelemetryReporter@details@tip@@SA_NAEBUTipReportingInfo@@@Z; PDB internal.
[[nodiscard]] inline bool TipTelemetryReporter_IsVerbose(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2750U)));
    return target(p0);
}

// RVA 0xC5400; ?ExpandCabFile@@YAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExpandCabFile(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5400U)));
    return target(p0, p1);
}

// RVA 0xC5440; ?CDPGetAccountsNeedAttention@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetAccountsNeedAttention(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5440U)));
    return target(p0);
}

// RVA 0xC5440; ?CDPIsEnabled@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPIsEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5440U)));
    return target(p0);
}

// RVA 0xC5440; ?WldpIsProductionConfiguration@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpIsProductionConfiguration(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5440U)));
    return target(p0);
}

// RVA 0xC5440; ?WldpIsWcosProductionConfiguration@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpIsWcosProductionConfiguration(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5440U)));
    return target(p0);
}

// RVA 0xC5510; ?CDPSetAccountProviderInternal@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetAccountProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5510U)));
    return target(p0);
}

// RVA 0xC5510; ?CDPSetAppControlHostCallback@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetAppControlHostCallback(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5510U)));
    return target(p0);
}

// RVA 0xC5800; ?CDPInitialize@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?CDPInitializeUserService@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeUserService() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?CDPInitializeUserServicePhase2@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeUserServicePhase2() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?CDPSetServicePid@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetServicePid() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?CDPStartCCSPolling@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPStartCCSPolling() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?CDPStopCCSPolling@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPStopCCSPolling() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?CvInitialize@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CvInitialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?CvUninitialize@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CvUninitialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?HvsiPolicyManager_SendPolicyChangedWnf@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_HvsiPolicyManager_SendPolicyChangedWnf() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?HvsiPolicyManager_SendWnfs@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_HvsiPolicyManager_SendWnfs() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?OpenContainerDownloadsFolderOnHost@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_OpenContainerDownloadsFolderOnHost() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?Tpm20ClearUsingAuthPolicy@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20ClearUsingAuthPolicy() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?TpmCertDeleteHealthEndpoint@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertDeleteHealthEndpoint() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?TpmCertInstallNvEkCerts@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertInstallNvEkCerts() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?TpmClearUsingPhysicalPresence@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmClearUsingPhysicalPresence() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?TpmCreateEndorsementKeyPair@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCreateEndorsementKeyPair() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?TpmDeleteOwnerAuth@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmDeleteOwnerAuth() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?TpmEKCertValidateAndCleanup@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmEKCertValidateAndCleanup() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?TpmEnableAutoProvisioning@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmEnableAutoProvisioning() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?TpmEnrollWindowsAikCertificate@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmEnrollWindowsAikCertificate() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?TpmRemoveRegisteredWindowsAIK@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRemoveRegisteredWindowsAIK() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?TpmRetrieveEkCertOrReschedule@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveEkCertOrReschedule() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?TpmRetrieveEkCertificate@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveEkCertificate() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?TpmSetToLegacyDictionaryAttackParameters@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSetToLegacyDictionaryAttackParameters() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?TpmVerifyDeviceHealth@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmVerifyDeviceHealth() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?WldpResetProductionConfiguration@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpResetProductionConfiguration() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xC5800; ?WldpResetWcosProductionConfiguration@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpResetWcosProductionConfiguration() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5800U)));
    return target();
}

// RVA 0xCC8C2; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCC8C2U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xCCAA0; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings_2(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCCAA0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xCCE82; ?ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReportWNFCreateErrorIfNeeded(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCCE82U)));
    return target(p0);
}

// RVA 0xCCF66; ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_WriteStateName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCCF66U)));
    return target(p0, p1);
}

// RVA 0xCD1AA; ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_PackageIdFullFromFullNameInternal(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD1AAU)));
    return target(self, p0, p1, p2);
}

// RVA 0xCD3DC; ??$IsPublisherIdValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsPublisherIdValid_unsigned_short__unsigned_short_const(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD3DCU)));
    return target(self, p0, p1);
}

// RVA 0xCD442; ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_88c962ae77f98a56(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD442U)));
    return target(p0, p1, p2);
}

// RVA 0xCD686; ?GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetStatusForUserInAppxMiniRepository(void* self, void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD686U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xCD90A; ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_EnumKey(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD90AU)));
    return target(self, p0, p1, p2);
}

// RVA 0xFE578; ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivCreateRelativeUSKeyW(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFE578U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xFEC94; ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ColonSlashSlashW(const void* p0, const void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFEC94U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xFEDB8; ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EscapeSpaces(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFEDB8U)));
    return target(p0, p1, p2);
}

// RVA 0xFEEF0; ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedFtpServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFEEF0U)));
    target(self, p0);
}

// RVA 0xFF0B8; ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedMkServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFF0B8U)));
    target(self, p0);
}

// RVA 0xFF148; ?FindFragmentA@@YAPEBDPEBDHH@Z; PDB internal.
[[nodiscard]] inline const void* global_FindFragmentA(const void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = const void* (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFF148U)));
    return target(p0, p1, p2);
}

// RVA 0xFF210; ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FormUrlCombineResultA(const void* p0, const void* p1, void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFF210U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xFF5E4; ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_MkBreakServer(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFF5E4U)));
    target(p0, p1);
}

// RVA 0xFF648; ?NotifyFragment@URL_STRING@@QEAAXXZ; PDB internal.
inline void URL_STRING_NotifyFragment(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFF648U)));
    target(self);
}

// RVA 0xFF670; ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z; PDB internal.
inline void URL_STRING_TrackWhiteSpace(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFF670U)));
    target(self, p0);
}

// RVA 0x100650; ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CAXPEAX@Z; PDB internal.
inline void lambda_fee8cea507d2413a58be13acfb66740a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x100650U)));
    target(p0);
}

// RVA 0x100D28; ?MemoryFree@@YAXPEAX@Z; PDB internal.
inline void global_MemoryFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x100D28U)));
    target(p0);
}

// RVA 0x1017D8; ?wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_RtlStagingConfig_RecordFeatureUsage(std::uint32_t p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1017D8U)));
    return target(p0, p1, p2);
}

// RVA 0x101D14; ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t um_io_ring_AcquireSubmissionQueueEntry(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x101D14U)));
    return target(self, p0);
}

// RVA 0x101D78; ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ; PDB internal.
inline void TelemetryAssert_AssertTriggeredNoArgs() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x101D78U)));
    target();
}

// RVA 0x102058; ?GetImageTuple@TelemetryAssert@di@@CAHPEAU_IMAGE_DOS_HEADER@@PEADKPEAK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t TelemetryAssert_GetImageTuple(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x102058U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x102170; ?InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t um_io_ring_InternalCleanup(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x102170U)));
    return target(self);
}

// RVA 0x112114; ?_ExpandEnvironmentStringSimple@@YAKPEAXPEBGPEAGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ExpandEnvironmentStringSimple(void* p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x112114U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x11212C; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11212CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x112510; ?MbsChrWorker@@YAPEADPEBDD@Z; PDB internal.
[[nodiscard]] inline void* global_MbsChrWorker(const void* p0, std::int8_t p1) {
    using Fn = void* (*)(const void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x112510U)));
    return target(p0, p1);
}

// RVA 0x112B4C; ?PathCchIsRootA@@YAHPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathCchIsRootA(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x112B4CU)));
    return target(p0);
}

// RVA 0x112D38; ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathCchSkipRootA(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x112D38U)));
    return target(p0, p1);
}

// RVA 0x112EDC; ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathIsUNCExA(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x112EDCU)));
    return target(p0, p1);
}

// RVA 0x11308C; ?PathMatchSpecHelper@@YAHPEBD0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathMatchSpecHelper_2(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11308CU)));
    return target(p0, p1, p2);
}

// RVA 0x1131B8; ?_ExpandEnvironmentStringSimple@@YAKPEAXPEBDPEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ExpandEnvironmentStringSimple_2(void* p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1131B8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1131D0; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString_2(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1131D0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x117DE8; ?Acquire@StateLock@@QEAAJII@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Acquire(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x117DE8U)));
    return target(self, p0, p1);
}

// RVA 0x117F94; ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_BuildFilename(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x117F94U)));
    return target(p0, p1);
}

// RVA 0x1181A0; ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Close(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1181A0U)));
    return target(p0);
}

// RVA 0x1181F8; ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Create(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1181F8U)));
    return target(p0, p1);
}

// RVA 0x1182F0; ?Register@StateLock@@SAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Register(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1182F0U)));
    return target(p0);
}

// RVA 0x1183E0; ?Unregister@StateLock@@SAJPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Unregister(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1183E0U)));
    return target(p0, p1);
}

// RVA 0x119780; ?<lambda_invoker_cdecl>@<lambda_5dce0da71e288338b5fb44c2606543f3>@@CAXXZ; PDB internal.
inline void lambda_5dce0da71e288338b5fb44c2606543f3___lambda_invoker_cdecl() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x119780U)));
    target();
}

// RVA 0x119CCC; ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogAppHiveLoadError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x119CCCU)));
    return target(p0, p1);
}

// RVA 0x119D44; ?LogDataStoreError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogDataStoreError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x119D44U)));
    return target(p0, p1);
}

// RVA 0x119DBC; ?LogDeleteDirectoryError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogDeleteDirectoryError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x119DBCU)));
    return target(p0, p1);
}

// RVA 0x119E34; ?LogDeleteFileError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogDeleteFileError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x119E34U)));
    return target(p0, p1);
}

// RVA 0x119EAC; ?LogReadSettingError@Logging@@SAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogReadSettingError(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x119EACU)));
    return target(p0);
}

// RVA 0x119F8C; ?LogWriteSettingError@Logging@@SAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogWriteSettingError(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x119F8CU)));
    return target(p0);
}

// RVA 0x11A998; ?ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoNoImpersonateDuringScope_ChangeThreadToken(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11A998U)));
    return target(self, p0);
}

// RVA 0x11A9C8; ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_CheckIfExists(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11A9C8U)));
    return target(p0, p1);
}

// RVA 0x11AAF0; ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_DeleteStateName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11AAF0U)));
    return target(p0, p1);
}

// RVA 0x11ABF8; ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t AutoNoImpersonateDuringScope_DropImpersonation(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11ABF8U)));
    return target(self);
}

// RVA 0x11AC88; ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_GetPackageStateKey(bool p0, void* p1) {
    using Fn = std::int32_t (*)(bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11AC88U)));
    return target(p0, p1);
}

// RVA 0x11ADD0; ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_GetUserKey(const void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11ADD0U)));
    return target(p0, p1, p2);
}

// RVA 0x11B010; ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_OpenAppxKey(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11B010U)));
    return target(p0);
}

// RVA 0x11B0E4; ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Register(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11B0E4U)));
    return target(p0, p1);
}

// RVA 0x11B2E4; ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_RemoveStateNameFromList(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11B2E4U)));
    return target(p0);
}

// RVA 0x11B3C4; ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReportRegWriteErrorIfNeeded(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11B3C4U)));
    return target(p0, p1);
}

// RVA 0x11B48C; ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Unregister(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11B48CU)));
    return target(p0);
}

// RVA 0x11C5B8; ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z; PDB internal.
[[nodiscard]] inline const void* String_CaseInsensitiveGetSubString(const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3) {
    using Fn = const void* (*)(const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11C5B8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x11C640; ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_CreateSystemAppDataRoamingSubkey(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11C640U)));
    return target(self, p0);
}

// RVA 0x11C8DC; ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetPublisherCacheFolder(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11C8DCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x11CA34; ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateSettingsFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11CA34U)));
    return target(self, p0, p1);
}

// RVA 0x11CA9C; ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateVersion(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11CA9CU)));
    return target(self, p0, p1);
}

// RVA 0x11CC20; ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline bool StateFileTime_IsValidOverride(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11CC20U)));
    return target(p0);
}

// RVA 0x11CCA8; ?ResetState@StateSpace@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_ResetState(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11CCA8U)));
    return target(self);
}

// RVA 0x11CF78; ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_SetRoamingLastObservedChangeTime(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11CF78U)));
    return target(self, p0);
}

// RVA 0x11D0C0; ?SetStateVersion@StateSpace@@QEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_SetStateVersion(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11D0C0U)));
    return target(self, p0);
}

// RVA 0x11D1E8; ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z; PDB internal.
inline void global_AutoPtrRtlHeapDeallocate_struct_tag_STATE_ENUM_ITEM(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11D1E8U)));
    target(p0);
}

// RVA 0x11D6BC; ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Containers_AddContainers(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11D6BCU)));
    return target(self, p0);
}

// RVA 0x11D95C; ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t RoamingTimestampFixer_FixRoamingTimestamps(void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11D95CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x11D9F8; ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Containers_GetNext(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11D9F8U)));
    return target(self, p0);
}

// RVA 0x11DAD0; ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z; PDB internal.
[[nodiscard]] inline bool StateFileTime_IsInRange(const void* p0, const void* p1, const void* p2) {
    using Fn = bool (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11DAD0U)));
    return target(p0, p1, p2);
}

// RVA 0x11DB20; ?IsValidRange@StateFileTime@@SA_NAEBU_FILETIME@@0@Z; PDB internal.
[[nodiscard]] inline bool StateFileTime_IsValidRange(const void* p0, const void* p1) {
    using Fn = bool (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11DB20U)));
    return target(p0, p1);
}

// RVA 0x11DB88; ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Containers_Push(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11DB88U)));
    return target(self, p0, p1);
}

// RVA 0x11DC84; ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t WalkStructuredState_Walk(void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11DC84U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x11DD50; ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RoamingTimestampFixer_WalkFileSystemVisitor(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11DD50U)));
    return target(p0, p1, p2);
}

// RVA 0x11DE48; ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z; PDB internal.
[[nodiscard]] inline std::int32_t WalkStructuredState_WalkSetting(void* p0, const void* p1, const void* p2, const void* p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11DE48U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x11E0A0; ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t WalkStructuredState_WalkSettings(void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E0A0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x11E1F8; ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_Commit(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E1F8U)));
    return target(self, p0, p1);
}

// RVA 0x11E818; ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatProductId(void* self, const void* p0, void* p1, void* p2) {
    using Fn = bool (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E818U)));
    return target(self, p0, p1, p2);
}

// RVA 0x11E904; ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackageFamilyNameFromProductId(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E904U)));
    return target(self, p0, p1, p2);
}

// RVA 0x11E9A0; ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t Internal_PackageSidFromProductId(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E9A0U)));
    return target(self, p0, p1);
}

// RVA 0x11ECBC; ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t TransientContextList_Add(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11ECBCU)));
    return target(self, p0, p1);
}

// RVA 0x11EE10; ?CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_CountPackageFamilyInGraphByPackageFullName(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11EE10U)));
    return target(self, p0, p1);
}

// RVA 0x11EFE0; ?EnsurePackageDependencyTransientContextListIsReady@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_EnsurePackageDependencyTransientContextListIsReady() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11EFE0U)));
    return target();
}

// RVA 0x11F070; ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool DEPENDENCY_GRAPH_IsPackageInGraph(const void* self, const void* p0) {
    using Fn = bool (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F070U)));
    return target(self, p0);
}

// RVA 0x11F63C; ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z; PDB internal.
inline void DependencyMiniRepository_LogDMRRefreshPackageInfoFailed(void* self, const void* p0, std::int32_t p1, const void* p2) {
    using Fn = void (*)(void*, const void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F63CU)));
    target(self, p0, p1, p2);
}

// RVA 0x11F8C4; ?MemFree@?$ArrayOperations@VTransientContext@PackageDependency@ARI@@V123@@Common@@SAXPEAPEAVTransientContext@PackageDependency@ARI@@@Z; PDB internal.
inline void ArrayOperations_class_ARI__PackageDependency__TransientContext__class_ARI__Pack_18152c0ecc1753e0(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F8C4U)));
    target(p0);
}

// RVA 0x11F8F8; ?Remove@TransientContextList@PackageDependency@ARI@@QEAAPEAVTransientContext@23@PEBG@Z; PDB internal.
[[nodiscard]] inline void* TransientContextList_Remove(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F8F8U)));
    return target(self, p0);
}

// RVA 0x11F9A8; ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z; PDB internal.
inline void DependencyMiniRepository_SetEventDescriptor(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F9A8U)));
    target(self, p0, p1);
}

// RVA 0x11F9FC; ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t REDIRECTION_DLL_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F9FCU)));
    return target(self, p0);
}

// RVA 0x120C8C; ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z; PDB internal.
[[nodiscard]] inline void* AutoPtr_class_Common__StringBuffer__void____cdecl_Common__AutoPtrDeallocate_cla_ca17d7d11d3707a0(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x120C8CU)));
    return target(self, p0);
}

// RVA 0x120D68; ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Array_class_Common__StringBuffer__class_Common__ContainerOperations_class_Commo_c1de5aeffc832a3d(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x120D68U)));
    return target(self, p0);
}

// RVA 0x120DAC; ?Add@?$Array@_JV?$ContainerOperations@_J_J@Common@@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@_J@2@V?$ArrayOperations@_JVNoKey@Common@@@2@@Common@@QEAAJPEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t Array_int64_t__class_Common__ContainerOperations_int64_t__int64_t___class_Commo_991fb9205e33262a(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x120DACU)));
    return target(self, p0);
}

// RVA 0x121C74; ?Delete@?$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z; PDB internal.
inline void ContainerOperations_class_Common__StringBuffer__class_Common__StringBuffer__Delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x121C74U)));
    target(p0);
}

// RVA 0x1224C4; ?GetApplicationExtensionIdsFromProgId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@PEBGAEAV?$Array@_JV?$ContainerOperations@_J_J@Common@@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@_J@2@V?$ArrayOperations@_JVNoKey@Common@@@2@@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetApplicationExtensionIdsFromProgId(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1224C4U)));
    return target(p0, p1, p2);
}

// RVA 0x123FE8; ?OpenByFileType@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t FileTypeAssociationIndexIterator_NoThrow_OpenByFileType(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x123FE8U)));
    return target(self, p0, p1);
}

// RVA 0x124250; ?OpenByHostName@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppUriHandlerIndexIterator_NoThrow_OpenByHostName(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124250U)));
    return target(self, p0, p1);
}

// RVA 0x1244B8; ?OpenByName@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProtocolIndexIterator_NoThrow_OpenByName(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1244B8U)));
    return target(self, p0, p1);
}

// RVA 0x124720; ?OpenByProgID@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppUriHandlerIndexIterator_NoThrow_OpenByProgID(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124720U)));
    return target(self, p0, p1);
}

// RVA 0x124988; ?OpenByProgID@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t FileTypeAssociationIndexIterator_NoThrow_OpenByProgID(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124988U)));
    return target(self, p0, p1);
}

// RVA 0x124BF0; ?OpenByProgID@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProtocolIndexIterator_NoThrow_OpenByProgID(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124BF0U)));
    return target(self, p0, p1);
}

// RVA 0x126B60; ?GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Package_NoThrow_GetIsEffectiveSupportedUsersMultiple(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x126B60U)));
    return target(p0, p1, p2);
}

// RVA 0x126C0C; ?GetIsSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N2@Z; PDB internal.
[[nodiscard]] inline std::int32_t Package_NoThrow_GetIsSupportedUsersMultiple(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x126C0CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1287F4; ?EtwDynamicPropertiesError@ReservedForLocalUse@@YAXAEBU_EVENT_DESCRIPTOR@@JPEBG@Z; PDB internal.
inline void ReservedForLocalUse_EtwDynamicPropertiesError(void* self, const void* p0, std::int32_t p1, const void* p2) {
    using Fn = void (*)(void*, const void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1287F4U)));
    target(self, p0, p1, p2);
}

// RVA 0x1288C8; ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_GetDynamicApplicationContentUriRules(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1288C8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x128C18; ?GetPackageOrigin@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_NODE_GetPackageOrigin(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x128C18U)));
    return target(self);
}

// RVA 0x12983C; ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageLocationInformation_GetPackageFamilyNameFromPath(const void* p0, std::uint32_t p1, void* p2, bool p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12983CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x12A960; ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z; PDB internal.
inline void DependencyMiniRepository_LogDMRExceptionDuringLoad(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A960U)));
    target(self, p0, p1);
}

// RVA 0x12AA08; ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z; PDB internal.
inline void DependencyMiniRepository_LogDMROpenFailed(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12AA08U)));
    target(self, p0, p1);
}

// RVA 0x12AAC8; ??$FormatArchitecture@DPEBD@ReservedForLocalUse@@YA_NIIPEAIPEAD@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatArchitecture_char__char_const(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12AAC8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x12AB74; ??$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatArchitecture_unsigned_short__unsigned_short_const(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12AB74U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x12AC28; ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatName_char__char_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12AC28U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x12ACB8; ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatName_unsigned_short__unsigned_short_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12ACB8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x12AD30; ??$FormatNameFromMoniker@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatNameFromMoniker_char__char_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12AD30U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x12ADC0; ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatResourceId_char__char_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12ADC0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x12AE74; ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatResourceId_unsigned_short__unsigned_short_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12AE74U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x12AF28; ??$FormatVersion@D@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAD@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatVersion_char(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12AF28U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x12AF94; ??$FormatVersion@G@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatVersion_unsigned_short(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12AF94U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x12B004; ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsCharacterValid_char(void* self, std::int8_t p0) {
    using Fn = bool (*)(void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B004U)));
    return target(self, p0);
}

// RVA 0x12B030; ??$IsPublisherIdValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsPublisherIdValid_char__char_const(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B030U)));
    return target(self, p0, p1);
}

// RVA 0x12B084; ??$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsPublisherValid_char__char_const(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B084U)));
    return target(self, p0, p1);
}

// RVA 0x12B1F8; ??$ParseVersion@DPEBD@ReservedForLocalUse@@YAJPEBDPEAUPACKAGE_VERSION@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_ParseVersion_char__char_const(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B1F8U)));
    return target(self, p0, p1);
}

// RVA 0x12B280; ??$ParseVersionField@DPEBD@ReservedForLocalUse@@YAJDPEBDPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_ParseVersionField_char__char_const(void* self, std::int8_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int8_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B280U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x12B2E8; ??$StringContains@PEBD@ReservedForLocalUse@@YA_NPEBD0@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_StringContains_char_const(void* self, const void* p0, const void* p1) {
    using Fn = bool (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B2E8U)));
    return target(self, p0, p1);
}

// RVA 0x12B354; ?FormatApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__FormatApplicationUserModelId(const void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B354U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x12B4EC; ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__PackageFamilyNameFromId(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B4ECU)));
    return target(p0, p1, p2);
}

// RVA 0x12B5FC; ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__PackageFullNameFromId(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B5FCU)));
    return target(p0, p1, p2);
}

// RVA 0x12B7DC; ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__PackageIdBasicFromFullName(const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B7DCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x12BA88; ?PackageNameAndPublisherIdFromFamilyName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__PackageNameAndPublisherIdFromFamilyName(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12BA88U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x12BBF0; ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackagePublisherIdFromPublisher(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12BBF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x12BCA0; ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_ID__ParseApplicationUserModelId(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12BCA0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x12BE40; ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__ParseApplicationUserModelId(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12BE40U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x12C20C; ?Insert@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@I0@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_Insert_2(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C20CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x12C2AC; ?Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_Remove(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C2ACU)));
    return target(p0, p1, p2);
}

// RVA 0x12C330; ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z; PDB internal.
inline void Internal_EtwGetPackageStatusError(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C330U)));
    target(self, p0, p1);
}

// RVA 0x12C3AC; ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z; PDB internal.
inline void Internal_EtwGetPackageStatusForUserError(void* self, const void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C3ACU)));
    target(self, p0, p1, p2);
}

// RVA 0x12C470; ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z; PDB internal.
inline void Internal_EtwIncrementPackageStatusVersionError(void* self, std::int32_t p0, const void* p1) {
    using Fn = void (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C470U)));
    target(self, p0, p1);
}

// RVA 0x12C4EC; ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z; PDB internal.
inline void Internal_EtwLogEvent(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C4ECU)));
    target(self, p0, p1, p2);
}

// RVA 0x12C590; ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusError(void* self, const void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C590U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x12C62C; ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusForUserError(void* self, const void* p0, void* p1, std::int32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void (*)(void*, const void*, void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C62CU)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x12C708; ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusForUserSuccess(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, const void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C708U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x12C7C8; ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusSuccess(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C7C8U)));
    target(self, p0, p1, p2);
}

// RVA 0x12C858; ?IncrementStatusVersion@Internal@ARI@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Internal_IncrementStatusVersion(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C858U)));
    return target(self);
}

// RVA 0x12C9F0; ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_UpdateStatus(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C9F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x12CC64; ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_UpdateStatusForUser(void* self, void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12CC64U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x12CDE8; ?UpdateStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGII@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_UpdateStatusForUserInAppxMiniRepository(void* self, void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12CDE8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x12CF34; ?GetIsDevelopmentMode@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N2@Z; PDB internal.
[[nodiscard]] inline std::int32_t Package_NoThrow_GetIsDevelopmentMode(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12CF34U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x12D630; ??$DeallocateArray@PEBG@Common@@YAXPEBG@Z; PDB internal.
inline void Common_DeallocateArray_unsigned_short_const(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D630U)));
    target(self, p0);
}

// RVA 0x12D64C; ?CreateCacheMapIfNeeded@Common@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Common_CreateCacheMapIfNeeded(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D64CU)));
    return target(self);
}

// RVA 0x12D700; ?GenericMapAllocate@?$GenericMap@PEBGPEBG@Common@@CAPEAXPEAU_RTL_AVL_TABLE@@K@Z; PDB internal.
[[nodiscard]] inline void* GenericMap_unsigned_short_const____unsigned_short_const____GenericMapAllocate(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D700U)));
    return target(p0, p1);
}

// RVA 0x12D7B0; ?GenericMapFree@?$GenericMap@PEBGPEBG@Common@@CAXPEAU_RTL_AVL_TABLE@@PEAX@Z; PDB internal.
inline void GenericMap_unsigned_short_const____unsigned_short_const____GenericMapFree(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D7B0U)));
    target(p0, p1);
}

// RVA 0x12DA74; ?IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline bool Common_IsDirectoryReparsePointOpaque(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12DA74U)));
    return target(self, p0);
}

// RVA 0x12DBF4; ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_AppendNameToDirPath(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12DBF4U)));
    return target(self, p0);
}

// RVA 0x12DD10; ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_DefaultFindCloseCallback(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12DD10U)));
    return target(p0, p1);
}

// RVA 0x12DD30; ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_DefaultFindFirstCallback(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12DD30U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x12DD80; ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_DefaultFindNextCallback(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12DD80U)));
    return target(p0, p1, p2);
}

// RVA 0x12DDAC; ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_GetFirstFindHandle(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12DDACU)));
    return target(self, p0, p1);
}

// RVA 0x12DF0C; ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_InitializePath(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12DF0CU)));
    return target(self, p0);
}

// RVA 0x12E084; ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline bool DirectoryTreeWalker_IsDirAndShouldBeWalked(const void* self, const void* p0) {
    using Fn = bool (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E084U)));
    return target(self, p0);
}

// RVA 0x12E0B0; ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_IsRootValidToWalk(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E0B0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x12E19C; ?Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t FindDataStack_Push(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E19CU)));
    return target(self, p0, p1);
}

// RVA 0x12E310; ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_Walk(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E310U)));
    return target(self, p0, p1);
}

// RVA 0x12E794; ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_WalkDirectoryTree(void* self, const void* p0, std::uint32_t p1, const void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E794U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x12E878; ?InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_InsertGuid(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E878U)));
    return target(self, p0, p1);
}

// RVA 0x12E910; ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_Create(void* self, const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, const void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E910U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x12E9A0; ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetMultiStringValue(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E9A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x12EA7C; ?OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_OpenIfExists(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12EA7CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x12EAC4; ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_SetStringValue_2(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12EAC4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x12EB68; ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Guid_Encode(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12EB68U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x12ED68; ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Guid_Encode_2(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12ED68U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x12EE1C; ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_GetApplicationData(void* self, const void* p0, const void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12EE1CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x12F7A8; ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_CreateMappingsRegistryKey(const void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12F7A8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x12F96C; ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_GetAppContainerSidFromToken(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12F96CU)));
    return target(p0, p1, p2);
}

// RVA 0x12FFD0; ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_VerifyChildParentAppContainerRelationship(const void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12FFD0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1300F4; ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CreateProcessExtensions_CreateSharedLocalFolder(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1300F4U)));
    return target(p0);
}

// RVA 0x1303BC; ?DirectoryExists@Common@@YAJPEBGPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_DirectoryExists(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1303BCU)));
    return target(self, p0, p1);
}

// RVA 0x130534; ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z; PDB internal.
inline void ErrorContext_LogError(void* self, std::int32_t p0, void* p1) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x130534U)));
    target(self, p0, p1);
}

// RVA 0x130B20; ?AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_AdjustActivationToken(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x130B20U)));
    return target(self, p0);
}

// RVA 0x130D74; ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_CheckIfSamePath(const void* p0, const void* p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x130D74U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x130EAC; ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_CheckIfValidCall(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x130EACU)));
    return target(p0, p1, p2);
}

// RVA 0x132124; ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetLocationInfo(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132124U)));
    return target(p0, p1, p2);
}

// RVA 0x13224C; ?GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetMatchingAppExecutionAliasIfPresent(const void* p0, const void* p1, const void* p2, const void* p3, bool p4, const void* p5, const void* p6, const void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, bool, const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13224CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x1323F4; ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetMatchingAppExtensionIfPresent(const void* p0, const void* p1, const void* p2, const void* p3, bool p4, const void* p5, const void* p6, const void* p7, const void* p8, void* p9, void* p10, bool p11) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, bool, const void*, const void*, const void*, const void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x132790; ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetMatchingAppIfPresent(const void* p0, const void* p1, const void* p2, const void* p3, bool p4, const void* p5, const void* p6, const void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, bool, const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132790U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x132C9C; ?GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtendedPackagedAppContext@@AEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetMatchingPackageLocation(const void* p0, const void* p1, const void* p2, const void* p3, const void* p4, bool p5, const void* p6, const void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, const void*, bool, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132C9CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x1331DC; ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetPackagedDataForFileInternal(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1331DCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x13532C; ?OpenIndex@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEAVContext_NoThrow@34@AEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t ApplicationUser_NoThrow_OpenIndex(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13532CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x135478; ?SetCategory@ExtendedPackagedAppContext@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_SetCategory(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x135478U)));
    return target(self, p0);
}

// RVA 0x13550C; ?SetCurrentDirectoryW@ExtendedPackagedAppContext@@QEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_SetCurrentDirectoryW(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13550CU)));
    return target(self, p0);
}

// RVA 0x1355A0; ?SetExeLocation@ExtendedPackagedAppContext@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_SetExeLocation(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1355A0U)));
    return target(self, p0);
}

// RVA 0x135620; ?SetFinalPath@ExtendedPackagedAppContext@@QEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_SetFinalPath(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x135620U)));
    return target(self, p0);
}

// RVA 0x1356B4; ?SetPackageFamilyName@ExtendedPackagedAppContext@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_SetPackageFamilyName(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1356B4U)));
    return target(self, p0);
}

// RVA 0x1357F0; ?<lambda_invoker_cdecl>@<lambda_748a8e5a7e823f3a8a7df59a8f7b9957>@@CAXXZ; PDB internal.
inline void lambda_748a8e5a7e823f3a8a7df59a8f7b9957___lambda_invoker_cdecl() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1357F0U)));
    target();
}

// RVA 0x135D04; ?Repair@ZuneMusicRepairer@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ZuneMusicRepairer_Repair(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x135D04U)));
    return target(self);
}

// RVA 0x135DC0; ?SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z; PDB internal.
inline void ReservedForLocalUse_SqmAppxIntegrityEvaluation(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x135DC0U)));
    target(self, p0, p1);
}

// RVA 0x135EC0; ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z; PDB internal.
inline void AppIntegrityExtensions_ValidationThreadPoolCallback(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x135EC0U)));
    target(p0, p1, p2);
}

// RVA 0x136250; ?WasAlreadyReportedToTelemetry@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAA_NJ@Z; PDB internal.
[[nodiscard]] inline bool AppxIntegrityCheck_WasAlreadyReportedToTelemetry(void* self, std::int32_t p0) {
    using Fn = bool (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x136250U)));
    return target(self, p0);
}

// RVA 0x13626C; ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetUnlockPolicyValue(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13626CU)));
    return target(p0, p1);
}

// RVA 0x139A34; ?ERROR_HR_FROM_WIN32@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ERROR_HR_FROM_WIN32(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x139A34U)));
    return target(p0);
}

// RVA 0x139A58; ?WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddDumpCollectionToPEB(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x139A58U)));
    return target(p0);
}

// RVA 0x139BA8; ?WerpIsProtectedProcess@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpIsProtectedProcess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x139BA8U)));
    return target(p0);
}

// RVA 0x139C28; ?WerpPathTail@@YAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* global_WerpPathTail(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x139C28U)));
    return target(p0);
}

// RVA 0x139C80; ?WerpReadPeb32FromProcess@@YAJPEAX0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpReadPeb32FromProcess(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x139C80U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x139DC8; ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_DUMP_COLLECTION@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DeleteElement_3(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x139DC8U)));
    return target(p0, p1, p2);
}

// RVA 0x139E88; ?_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindDumpCollectionByPid(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x139E88U)));
    return target(p0, p1, p2);
}

// RVA 0x13E120; ?<lambda_invoker_cdecl>@<lambda_883d1f59d129c612ad9ca61eb9221645>@@CAXXZ; PDB internal.
inline void lambda_883d1f59d129c612ad9ca61eb9221645___lambda_invoker_cdecl() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13E120U)));
    target();
}

// RVA 0x13F794; ??4StoredTestData@details@tip@@QEAAAEAU012@$$QEAU012@@Z; PDB internal.
[[nodiscard]] inline void* StoredTestData_operator(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13F794U)));
    return target(self, p0);
}

// RVA 0x13F800; ??4TestData@details@tip@@QEAAAEAU012@$$QEAU012@@Z; PDB internal.
[[nodiscard]] inline void* TestData_operator(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13F800U)));
    return target(self, p0);
}

// RVA 0x1400A4; ?ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip@@SAXPEBIPEBEPEBG0000G@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestAggregateMetrics(const void* p0, const void* p1, const void* p2, const void* p3, const void* p4, const void* p5, const void* p6, std::uint16_t p7) {
    using Fn = void (*)(const void*, const void*, const void*, const void*, const void*, const void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1400A4U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x1401D0; ?TestClose@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTIPTEST__@@@Z; PDB internal.
inline void DurableTestManager_class_tip__details__TipRegistryStorage__TestClose(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1401D0U)));
    target(self, p0);
}

// RVA 0x140DEC; ?wIIDFromString@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wIIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x140DECU)));
    return target(p0, p1);
}

// RVA 0x140E50; ?wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wUUIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x140E50U)));
    return target(p0, p1);
}

// RVA 0x153E70; ?WSDRemoveFirewallCheck@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WSDRemoveFirewallCheck(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153E70U)));
    return target(p0);
}

// RVA 0x153FA0; ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ProcessTraceDLOAD(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153FA0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x154090; ?EventAccessControlDLOAD@@YAKPEAU_GUID@@KPEAXKE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EventAccessControlDLOAD(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, std::uint8_t p4) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x154090U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1540C0; ?EventAccessQueryDLOAD@@YAKPEAU_GUID@@PEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EventAccessQueryDLOAD(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1540C0U)));
    return target(p0, p1, p2);
}

// RVA 0x1540F0; ?EventAccessRemoveDLOAD@@YAKPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EventAccessRemoveDLOAD(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1540F0U)));
    return target(p0);
}

// RVA 0x154120; ?QueryAllTracesWDLOAD@@YAKPEAPEAU_EVENT_TRACE_PROPERTIES@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_QueryAllTracesWDLOAD(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x154120U)));
    return target(p0, p1, p2);
}

// RVA 0x154150; ?StartTraceWDLOAD@@YAKPEA_KPEBGPEAU_EVENT_TRACE_PROPERTIES@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_StartTraceWDLOAD(void* p0, const void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x154150U)));
    return target(p0, p1, p2);
}

// RVA 0x154150; ?StopTraceWDLOAD@@YAKPEA_KPEBGPEAU_EVENT_TRACE_PROPERTIES@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_StopTraceWDLOAD(void* p0, const void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x154150U)));
    return target(p0, p1, p2);
}

// RVA 0x154450; ?TpmGetIsClearPossible@@YAJPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetIsClearPossible(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x154450U)));
    return target(p0);
}

// RVA 0x155470; ?GetCatalogCRMClerk@@YAJPEAPEAUICrmLogControl@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCatalogCRMClerk(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155470U)));
    return target(p0);
}

// RVA 0x1554D0; ?ThawLocalTransactionManagers@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ThawLocalTransactionManagers() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1554D0U)));
    return target();
}

// RVA 0x1554E0; ?CDPAccountFromWebAccount@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPAccountFromWebAccount(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1554E0U)));
    return target(p0, p1);
}

// RVA 0x1554E0; ?CDPCreateAFSRegistrationClientInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAFSRegistrationClientInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1554E0U)));
    return target(p0, p1);
}

// RVA 0x1554E0; ?CDPCreateCrossPlatformAppIdFromAppId@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCrossPlatformAppIdFromAppId(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1554E0U)));
    return target(p0, p1);
}

// RVA 0x1554E0; ?CDPCreateDedupedDevice@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDedupedDevice(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1554E0U)));
    return target(p0, p1);
}

// RVA 0x1554E0; ?CDPCreateDeviceQueryInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceQueryInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1554E0U)));
    return target(p0, p1);
}

// RVA 0x1554E0; ?CDPCreateDeviceQueryWithIdentity@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceQueryWithIdentity(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1554E0U)));
    return target(p0, p1);
}

// RVA 0x1554E0; ?CDPCreateUserInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateUserInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1554E0U)));
    return target(p0, p1);
}

// RVA 0x1554E0; ?CDPGetActivityStoreForAccount@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForAccount(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1554E0U)));
    return target(p0, p1);
}

// RVA 0x1554E0; ?CDPGetActivityStoreForAccountInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForAccountInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1554E0U)));
    return target(p0, p1);
}

// RVA 0x1554E0; ?CDPGetActivityStoreForStoreInfo@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForStoreInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1554E0U)));
    return target(p0, p1);
}

// RVA 0x1554E0; ?CDPGetActivityStoreForStoreInfoInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForStoreInfoInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1554E0U)));
    return target(p0, p1);
}

// RVA 0x1554F0; ?CDPAcquireNetworkingInternal@@YAJPEADIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPAcquireNetworkingInternal(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1554F0U)));
    return target(p0, p1, p2);
}

// RVA 0x155500; ?CDPCreateAFSUserSettingsInternal@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAFSUserSettingsInternal(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155500U)));
    return target(p0, p1);
}

// RVA 0x155500; ?CDPCreateActivityStoreReader@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreReader(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155500U)));
    return target(p0, p1);
}

// RVA 0x155500; ?CDPCreateActivityStoreReaderInternal@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreReaderInternal(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155500U)));
    return target(p0, p1);
}

// RVA 0x155500; ?CDPCreateAzureActiveDirectoryAccount@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAzureActiveDirectoryAccount(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155500U)));
    return target(p0, p1);
}

// RVA 0x155500; ?CDPCreateCurrentCrossPlatformAppId@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCurrentCrossPlatformAppId(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155500U)));
    return target(p0, p1);
}

// RVA 0x155500; ?CDPCreateMicrosoftAccount@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMicrosoftAccount(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155500U)));
    return target(p0, p1);
}

// RVA 0x155520; ?CDPCreateAccountProviderInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAccountProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateActivity@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivity(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateActivityAsset@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityAsset(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateActivityAssetInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityAssetInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateActivityStoreInfoWatcher@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreInfoWatcher(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateActivityStoreInfoWatcherInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreInfoWatcherInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateAllDevicesQuery@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAllDevicesQuery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateAnonymousAccount@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAnonymousAccount(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateAppControlClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppControlClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateAppControlClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppControlClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateAppRegistrationManager@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppRegistrationManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateAppRegistrationManagerInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppRegistrationManagerInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateBinaryClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateBinaryClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateCallbackNotifierInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCallbackNotifierInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateCrossPlatformAppId@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCrossPlatformAppId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateDedupedDeviceQuery@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDedupedDeviceQuery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateDedupedDeviceQueryInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDedupedDeviceQueryInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateDedupedDeviceQueryParameters@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDedupedDeviceQueryParameters(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateDeviceQuery@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceQuery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateDirectNotificationHost@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDirectNotificationHost(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateEnvironmentManagerInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateEnvironmentManagerInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateHttpRequestInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateHttpRequestInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateSettingsInteropInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateSettingsInteropInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateTask@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTask(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateTelemetryTask@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTelemetryTask(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateTelemetryTaskInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTelemetryTaskInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateTestActivityAsset@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTestActivityAsset(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateUserNotificationClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateUserNotificationClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPCreateUserServiceNotificationClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateUserServiceNotificationClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPGetAFCInitializer@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetAFCInitializer(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPGetAccountProviderInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetAccountProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPGetActivityStore@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStore(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPGetActivityStoreInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPGetCloudNotificationProviderInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetCloudNotificationProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPGetCoreInitializer@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetCoreInitializer(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPGetDeviceCache@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetDeviceCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPGetDeviceCacheInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetDeviceCacheInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPGetHost@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetHost(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPGetLogger@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetLogger(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPGetRelayInitializer@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetRelayInitializer(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPGetResourceHandler@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetResourceHandler(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPGetResourceManager@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetResourceManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPGetSystemAppId@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetSystemAppId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPGetUserActivitySettings@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetUserActivitySettings(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPGetUserActivitySettingsInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetUserActivitySettingsInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155520; ?CDPGetUserCollectionInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetUserCollectionInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155520U)));
    return target(p0);
}

// RVA 0x155530; ?CDPCreateActivityInternal@@YAJPEAU_GUID@@PEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155530U)));
    return target(p0, p1);
}

// RVA 0x155530; ?CDPCreateTaskInternal@@YAJPEAU_GUID@@PEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTaskInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155530U)));
    return target(p0, p1);
}

// RVA 0x155540; ?CDPCreateActivityStoreInfoInternal@@YAJPEBD_NPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreInfoInternal(const void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155540U)));
    return target(p0, p1, p2);
}

// RVA 0x155570; ?CDPCreateAppId@@YAJIPEBDG0PEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppId(std::uint32_t p0, const void* p1, std::uint16_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, std::uint16_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155570U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x155580; ?CDPCreateBinaryHost@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryHost(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155580U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x155580; ?CDPCreateBinaryHostInternal@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryHostInternal(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155580U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x155580; ?CDPCreateMessagingHost@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMessagingHost(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155580U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x155580; ?CDPCreateMessagingHostInternal@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMessagingHostInternal(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155580U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x155590; ?CDPCreateBinaryHostWithSettings@@YAJPEAPEAX0PEBDIPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryHostWithSettings(void* p0, void* p1, const void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155590U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1555A0; ?CDPCreateComObjectInternal@@YAJPEBD0_NAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateComObjectInternal(const void* p0, const void* p1, bool p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, bool, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1555A0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1555B0; ?CDPCreateDeviceInternal@@YAJPEAPEAXPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceInternal(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1555B0U)));
    return target(p0, p1, p2);
}

// RVA 0x1555D0; ?CDPCreateRemoteUserInternal@@YAJ_NPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateRemoteUserInternal(bool p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(bool, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1555D0U)));
    return target(p0, p1, p2);
}

// RVA 0x1555E0; ?CDPCreateResource@@YAJPEAD00PEAPEADGPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateResource(void* p0, void* p1, void* p2, void* p3, std::uint16_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1555E0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1555F0; ?CDPCreateResourceCollection@@YAJPEAPEAD0GPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateResourceCollection(void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1555F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x155600; ?CDPFixAccounts@@YAJPEAUHWND__@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPFixAccounts(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155600U)));
    return target(p0, p1);
}

// RVA 0x155620; ?CDPGetNearShareAuthorizationPolicyOfInteractiveUser@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetNearShareAuthorizationPolicyOfInteractiveUser(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155620U)));
    return target(p0);
}

// RVA 0x155620; ?CDPGetSDKAuthorizationPolicyOfInteractiveUser@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetSDKAuthorizationPolicyOfInteractiveUser(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155620U)));
    return target(p0);
}

// RVA 0x155620; ?Tpm20CanClearUsingAuthPolicy@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20CanClearUsingAuthPolicy(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155620U)));
    return target(p0);
}

// RVA 0x155620; ?Tpm20IsResetLockoutCountNeeded@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20IsResetLockoutCountNeeded(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155620U)));
    return target(p0);
}

// RVA 0x155620; ?TpmGet_IsPpiVersion12@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_IsPpiVersion12(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155620U)));
    return target(p0);
}

// RVA 0x155620; ?TpmGet_IsTpmPresent@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_IsTpmPresent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155620U)));
    return target(p0);
}

// RVA 0x155620; ?TpmGet_IsTpmVersion20@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_IsTpmVersion20(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155620U)));
    return target(p0);
}

// RVA 0x155620; ?TpmIsActivated@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsActivated(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155620U)));
    return target(p0);
}

// RVA 0x155620; ?TpmIsAutoProvisioningEnabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsAutoProvisioningEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155620U)));
    return target(p0);
}

// RVA 0x155620; ?TpmIsEnabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155620U)));
    return target(p0);
}

// RVA 0x155620; ?TpmIsEndorsementKeyPairPresent@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsEndorsementKeyPairPresent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155620U)));
    return target(p0);
}

// RVA 0x155620; ?TpmIsFIPS@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsFIPS(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155620U)));
    return target(p0);
}

// RVA 0x155620; ?TpmIsLockedOut@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsLockedOut(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155620U)));
    return target(p0);
}

// RVA 0x155620; ?TpmIsOwned@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsOwned(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155620U)));
    return target(p0);
}

// RVA 0x155620; ?TpmIsOwnerClearDisabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsOwnerClearDisabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155620U)));
    return target(p0);
}

// RVA 0x155620; ?TpmIsOwnershipAllowed@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsOwnershipAllowed(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155620U)));
    return target(p0);
}

// RVA 0x155620; ?TpmIsPhysicalClearDisabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsPhysicalClearDisabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155620U)));
    return target(p0);
}

// RVA 0x155620; ?TpmIsPhysicalPresenceHardwareEnabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsPhysicalPresenceHardwareEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155620U)));
    return target(p0);
}

// RVA 0x155620; ?TpmIsReady@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsReady(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155620U)));
    return target(p0);
}

// RVA 0x155620; ?TpmIsSrkAuthCompatible@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsSrkAuthCompatible(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155620U)));
    return target(p0);
}

// RVA 0x155630; ?CDPGetSGSocket@@YAJPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetSGSocket(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155630U)));
    return target(p0, p1);
}

// RVA 0x155640; ?CDPInitializeForService@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeForService(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155640U)));
    return target(p0);
}

// RVA 0x155640; ?CDPReleaseNetworkingInternal@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPReleaseNetworkingInternal(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155640U)));
    return target(p0);
}

// RVA 0x155640; ?TpmAddBlockedCommand@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmAddBlockedCommand(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155640U)));
    return target(p0);
}

// RVA 0x155640; ?TpmRemoveBlockedCommand@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRemoveBlockedCommand(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155640U)));
    return target(p0);
}

// RVA 0x155640; ?TpmSetPhysicalPresenceRequest@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSetPhysicalPresenceRequest(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155640U)));
    return target(p0);
}

// RVA 0x155650; ?CDPInitializeSGPowerOnPacket@@YAJPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeSGPowerOnPacket(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155650U)));
    return target(p0);
}

// RVA 0x155660; ?CDPRegisterActivityConflictResolverInternal@@YAJIPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPRegisterActivityConflictResolverInternal(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155660U)));
    return target(p0, p1);
}

// RVA 0x155670; ?CDPSetExtendedLocalDeviceStatus@@YAJEE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetExtendedLocalDeviceStatus(std::uint8_t p0, std::uint8_t p1) {
    using Fn = std::int32_t (*)(std::uint8_t, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155670U)));
    return target(p0, p1);
}

// RVA 0x155B90; ?TpmGatherTpmData@@YAXPEAG@Z; PDB internal.
inline void global_TpmGatherTpmData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155B90U)));
    target(p0);
}

// RVA 0x155F30; ?CvCreateDataSource@@YAJKGKPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CvCreateDataSource(std::uint32_t p0, std::uint16_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint16_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155F30U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x155F80; ?ActivatorUpdateForIsRouterChanges@@YAJPEAUISimpleTableDispenser@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ActivatorUpdateForIsRouterChanges(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155F80U)));
    return target(p0, p1);
}

// RVA 0x155FC0; ?ServerGetApplicationType@@YAJPEAUISimpleTableDispenser@@AEBU_GUID@@PEAW4__MIDL___MIDL_itf_registrar_0000_0000_0001@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ServerGetApplicationType(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155FC0U)));
    return target(p0, p1, p2);
}

// RVA 0x155FE0; ?UpdateFromAppChange@@YAJPEAUISimpleTableDispenser@@PEAUISimpleTableWrite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateFromAppChange(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155FE0U)));
    return target(p0, p1);
}

// RVA 0x157760; ?HcsGetWorkerProcessJob@@YAJPEAUHCS_SYSTEM__@@KKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HcsGetWorkerProcessJob(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x157760U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x157770; ?GetMTAThreadPoolMetrics@@YAHPEAUMTA_METRICS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMTAThreadPoolMetrics(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x157770U)));
    return target(p0);
}

// RVA 0x157790; ?GetObjectContext@@YAJPEAPEAUIObjectContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetObjectContext(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x157790U)));
    return target(p0);
}

// RVA 0x15B650; ?GetAndSendSigningInfo@@YAJQEBG000@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetAndSendSigningInfo(const void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15B650U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x15BF70; ?TpmCertGetIsActiveZeroExhaust@@YAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetIsActiveZeroExhaust(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15BF70U)));
    return target(p0);
}

// RVA 0x15D8B0; ?DuiCreateObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DuiCreateObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D8B0U)));
    return target(p0, p1, p2);
}

// RVA 0x15DBE0; ?TpmCertIsHealthCertOnBootEnabled@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertIsHealthCertOnBootEnabled() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15DBE0U)));
    return target();
}

// RVA 0x15DBE0; ?TpmIsUseLegacyDictionaryAttackParametersPolicySet@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsUseLegacyDictionaryAttackParametersPolicySet() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15DBE0U)));
    return target();
}

// RVA 0x15E0A0; ?DrawGadgetTree@@YAHPEAUHGADGET__@@PEAUHDC__@@PEBUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawGadgetTree(void* p0, void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15E0A0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x15ED20; ?TpmCertGetMaximumSupportedProtocolVersion@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetMaximumSupportedProtocolVersion(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15ED20U)));
    return target(p0);
}

// RVA 0x15ED20; ?TpmCertGetTpmManufacturerId@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetTpmManufacturerId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15ED20U)));
    return target(p0);
}

// RVA 0x15ED20; ?TpmCheckCreateWindowsAIK@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCheckCreateWindowsAIK(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15ED20U)));
    return target(p0);
}

// RVA 0x15ED20; ?TpmGetEffectiveGroupPolicyOwnerAuthLevel@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetEffectiveGroupPolicyOwnerAuthLevel(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15ED20U)));
    return target(p0);
}

// RVA 0x15ED20; ?TpmGetOrderlyShutdownInfo@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOrderlyShutdownInfo(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15ED20U)));
    return target(p0);
}

// RVA 0x15ED20; ?TpmGetOwnerAuthStatus@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOwnerAuthStatus(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15ED20U)));
    return target(p0);
}

// RVA 0x15ED20; ?TpmGetOwnershipAuthBits@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOwnershipAuthBits(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15ED20U)));
    return target(p0);
}

// RVA 0x15ED20; ?TpmGetPhysicalPresenceRequest@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPhysicalPresenceRequest(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15ED20U)));
    return target(p0);
}

// RVA 0x15ED20; ?TpmGetPhysicalPresenceTransition@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPhysicalPresenceTransition(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15ED20U)));
    return target(p0);
}

// RVA 0x15ED20; ?TpmGetTpmVersion@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetTpmVersion(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15ED20U)));
    return target(p0);
}

// RVA 0x15ED20; ?TpmGet_ManufacturerId@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_ManufacturerId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15ED20U)));
    return target(p0);
}

// RVA 0x15ED20; ?TpmIsKeyAttestationCapable@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsKeyAttestationCapable(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15ED20U)));
    return target(p0);
}

// RVA 0x15F350; ?EfsDllDplAppKeyCachingFeatureEnabled@@YAHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EfsDllDplAppKeyCachingFeatureEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15F350U)));
    return target(p0);
}

// RVA 0x15F5D0; ?efswrt_GetEnterpriseActionForCopy@@YAJPEAX0PEBG1KHHPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_efswrt_GetEnterpriseActionForCopy(void* p0, void* p1, const void* p2, const void* p3, std::uint32_t p4, std::int32_t p5, std::int32_t p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::uint32_t, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15F5D0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x15F5E0; ?efswrt_ProtectFileToIdentity@@YAJPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_efswrt_ProtectFileToIdentity(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15F5E0U)));
    return target(p0, p1, p2);
}

// RVA 0x160290; ?FveDeleteRecoveryPasswordsFromCloudDomain@@YAJPEBGPEAU_FVE_AAD_DELETE_REQUEST@@KPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FveDeleteRecoveryPasswordsFromCloudDomain(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x160290U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1602A0; ?FveGetAllRecoveryPasswordsFromCloudDomain@@YAJPEAKPEAPEAPEAU_FVE_AAD_GET_RESPONSE@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FveGetAllRecoveryPasswordsFromCloudDomain(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1602A0U)));
    return target(p0, p1, p2);
}

// RVA 0x165280; ?RsopAccessCheckByTypeInternal@@YAJPEAX00KPEAU_OBJECT_TYPE_LIST@@KPEAU_GENERIC_MAPPING@@PEAU_PRIVILEGE_SET@@PEAK4PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopAccessCheckByTypeInternal(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5, void* p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x165280U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x165290; ?RsopFileAccessCheckInternal@@YAJPEAGPEAXKPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopFileAccessCheckInternal(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x165290U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1652A0; ?RsopResetPolicySettingStatusInternal@@YAJKPEAUIWbemServices@@PEAUIWbemClassObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopResetPolicySettingStatusInternal(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1652A0U)));
    return target(p0, p1, p2);
}

// RVA 0x1652B0; ?RsopSetPolicySettingStatusInternal@@YAJKPEAUIWbemServices@@PEAUIWbemClassObject@@KPEAU_POLICYSETTINGSTATUSINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopSetPolicySettingStatusInternal(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1652B0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x166B10; ?HvsiPostEncodedVectorBuffer@@YAJAEBU_GUID@@KPEAEAEA_N22AEA_K33@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HvsiPostEncodedVectorBuffer(const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x166B10U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x169240; ?CStdAsyncStubBuffer2_Connect@@YAJPEAUIRpcStubBuffer@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer2_Connect(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169240U)));
    return target(p0, p1);
}

// RVA 0x169240; ?CStdAsyncStubBuffer_Connect@@YAJPEAUIRpcStubBuffer@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer_Connect(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169240U)));
    return target(p0, p1);
}

// RVA 0x169240; ?CStdStubBuffer2_Connect@@YAJPEAUIRpcStubBuffer@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdStubBuffer2_Connect(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169240U)));
    return target(p0, p1);
}

// RVA 0x169250; ?CStdAsyncStubBuffer_Invoke@@YAJPEAUIRpcStubBuffer@@PEAUtagRPCOLEMESSAGE@@PEAUIRpcChannelBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer_Invoke(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169250U)));
    return target(p0, p1, p2);
}

// RVA 0x169260; ?CStdAsyncStubBuffer_QueryInterface@@YAJPEAUIRpcStubBuffer@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer_QueryInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169260U)));
    return target(p0, p1, p2);
}

// RVA 0x169260; ?CStdStubBuffer2_QueryInterface@@YAJPEAUIRpcStubBuffer@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdStubBuffer2_QueryInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169260U)));
    return target(p0, p1, p2);
}

// RVA 0x16C820; ?CreateProviderAggregator@Nfp@@YAJ_NPEAPEAUIProviderAggregator@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_CreateProviderAggregator(void* self, bool p0, void* p1) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16C820U)));
    return target(self, p0, p1);
}

// RVA 0x16C830; ?PAL_AllowNetworkInterface@Nfp@@YAJAEAU_GUID@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_AllowNetworkInterface(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16C830U)));
    return target(self, p0, p1);
}

// RVA 0x16C850; ?PAL_ConvertAppIdToPackageName@Nfp@@YAJPEAGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_ConvertAppIdToPackageName(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16C850U)));
    return target(self, p0, p1);
}

// RVA 0x16C860; ?PAL_CreateForegroundNotifier@Nfp@@YAJKPEAUIForegroundNotification@1@_NPEAPEAUIForegroundNotifier@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_CreateForegroundNotifier(void* self, std::uint32_t p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16C860U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x16C870; ?PAL_GetCallingApplicationInfo@Nfp@@YAJPEAPEAGPEAPEAXPEAK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_GetCallingApplicationInfo(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16C870U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x16C880; ?PAL_IsCallerAssignedAccessUser@Nfp@@YAJKPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_IsCallerAssignedAccessUser(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16C880U)));
    return target(self, p0, p1);
}

// RVA 0x16C890; ?PAL_IsInteractiveApplicationId@Nfp@@YAJPEBGKPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_IsInteractiveApplicationId(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16C890U)));
    return target(self, p0, p1, p2);
}

// RVA 0x16C8A0; ?PAL_OpenProcessForQuery@Nfp@@YAJHKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_OpenProcessForQuery(void* self, std::int32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16C8A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x16C8B0; ?PAL_ServiceFreeTransientObjectSecurityAttribute@Nfp@@YAJPEAPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_ServiceFreeTransientObjectSecurityAttribute(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16C8B0U)));
    return target(self, p0);
}

// RVA 0x16C8C0; ?PAL_ServiceQueryTransientObjectSecurityAttribute@Nfp@@YAJPEBGPEAPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_ServiceQueryTransientObjectSecurityAttribute(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16C8C0U)));
    return target(self, p0, p1);
}

// RVA 0x1726A0; ?Tpm20GetCompleteManufacturerVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20GetCompleteManufacturerVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1726A0U)));
    return target(p0, p1);
}

// RVA 0x1726A0; ?TpmCertGetCurrentProtocolVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetCurrentProtocolVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1726A0U)));
    return target(p0, p1);
}

// RVA 0x1726A0; ?TpmCertGetHealthStatusCode@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthStatusCode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1726A0U)));
    return target(p0, p1);
}

// RVA 0x1726A0; ?TpmCertGetPreferredMaximumProtocolVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetPreferredMaximumProtocolVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1726A0U)));
    return target(p0, p1);
}

// RVA 0x1726A0; ?TpmGetOwnerAuth@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOwnerAuth(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1726A0U)));
    return target(p0, p1);
}

// RVA 0x1726A0; ?TpmGetRandomAuthValue@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetRandomAuthValue(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1726A0U)));
    return target(p0, p1);
}

// RVA 0x1726A0; ?TpmGet_ManufacturerVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_ManufacturerVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1726A0U)));
    return target(p0, p1);
}

// RVA 0x1726A0; ?TpmGet_ManufacturerVersionInfo@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_ManufacturerVersionInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1726A0U)));
    return target(p0, p1);
}

// RVA 0x1726A0; ?TpmGet_PhysicalPresenceVersionInfo@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_PhysicalPresenceVersionInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1726A0U)));
    return target(p0, p1);
}

// RVA 0x1726A0; ?TpmGet_SpecVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_SpecVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1726A0U)));
    return target(p0, p1);
}

// RVA 0x1726B0; ?Tpm20GetResetResumeCount@@YAJPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20GetResetResumeCount(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1726B0U)));
    return target(p0, p1);
}

// RVA 0x1726B0; ?TpmGetCapLockoutInfo@@YAJPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetCapLockoutInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1726B0U)));
    return target(p0, p1);
}

// RVA 0x1726B0; ?TpmGetPhysicalPresenceResponse@@YAJPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPhysicalPresenceResponse(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1726B0U)));
    return target(p0, p1);
}

// RVA 0x1726E0; ?TpmCertCheckEkCertMatchedEkPub@@YAJPEAEI0I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertCheckEkCertMatchedEkPub(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1726E0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1726F0; ?TpmCertGetEkCertFromWeb@@YAJIPEAEI0PEAIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetEkCertFromWeb(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1726F0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x172700; ?TpmCertGetFormattedHASUrl@@YAJPEAXIPEAGIPEAEPEAI13131PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetFormattedHASUrl(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172700U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x172710; ?TpmCertGetFormattedUrl@@YAJPEAXIPEAEIPEAGPEAI232PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetFormattedUrl(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172710U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x172720; ?TpmCertGetFwLinkId@@YAJIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetFwLinkId(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172720U)));
    return target(p0, p1);
}

// RVA 0x172720; ?TpmGetPhysicalPresenceConfirmationStatus@@YAJIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPhysicalPresenceConfirmationStatus(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172720U)));
    return target(p0, p1);
}

// RVA 0x172720; ?TpmIsCommandBlocked@@YAJIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsCommandBlocked(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172720U)));
    return target(p0, p1);
}

// RVA 0x172730; ?TpmCertGetHealthCert@@YAJPEAIPEAEPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthCert(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172730U)));
    return target(p0, p1, p2);
}

// RVA 0x172750; ?TpmCertGetHealthCorrelationId@@YAJPEAGPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthCorrelationId(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172750U)));
    return target(p0, p1, p2);
}

// RVA 0x172760; ?TpmCertGetHealthEndpoint@@YAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthEndpoint(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172760U)));
    return target(p0, p1);
}

// RVA 0x172770; ?TpmCertGetHealthForceRetrieve@@YAJPEAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthForceRetrieve(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172770U)));
    return target(p0, p1);
}

// RVA 0x172780; ?TpmCertGetHealthStatusRequestBlob@@YAJPEAEI0I0I0PEAIPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthStatusRequestBlob(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172780U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x1727A0; ?TpmCertInstallEkCertInRegistry@@YAJPEAEI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertInstallEkCertInRegistry(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1727A0U)));
    return target(p0, p1);
}

// RVA 0x1727C0; ?TpmCertPostHealthXmlData@@YAJPEAEIIIPEBG10PEAIPEAG22@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertPostHealthXmlData(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1727C0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x1727D0; ?TpmCertQueryEkPub@@YAJPEAEPEAIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertQueryEkPub(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1727D0U)));
    return target(p0, p1, p2);
}

// RVA 0x1727E0; ?TpmCertSetHealthForceRetrieve@@YAJHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertSetHealthForceRetrieve(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1727E0U)));
    return target(p0, p1);
}

// RVA 0x1727F0; ?TpmCertSetHealthStatusCode@@YAJIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertSetHealthStatusCode(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1727F0U)));
    return target(p0, p1);
}

// RVA 0x1727F0; ?TpmCertSetPreferredMaximumProtocolVersion@@YAJIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertSetPreferredMaximumProtocolVersion(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1727F0U)));
    return target(p0, p1);
}

// RVA 0x172800; ?TpmCertVerifyHealthCertFromWeb@@YAJPEAEI0IPEAG0I1PEAI12@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertVerifyHealthCertFromWeb(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172800U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x172810; ?TpmChangeOwnerAuth@@YAJPEBG0EE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmChangeOwnerAuth(const void* p0, const void* p1, std::uint8_t p2, std::uint8_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint8_t, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172810U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x172820; ?TpmClearWithPolicyOrPPI@@YAJPEA_NPEAW4TPMClearStates@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmClearWithPolicyOrPPI(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172820U)));
    return target(p0, p1);
}

// RVA 0x172830; ?TpmConvertToOwnerAuth@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmConvertToOwnerAuth(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172830U)));
    return target(p0, p1, p2);
}

// RVA 0x172850; ?TpmDisableAutoProvisioning@@YAJE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmDisableAutoProvisioning(std::uint8_t p0) {
    using Fn = std::int32_t (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172850U)));
    return target(p0);
}

// RVA 0x172860; ?TpmFetchEkCertificate@@YAJIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmFetchEkCertificate(std::uint32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172860U)));
    return target(p0, p1);
}

// RVA 0x172870; ?TpmGetDeviceInformation@@YAJPEAUTPMDeviceInformation@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetDeviceInformation(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172870U)));
    return target(p0);
}

// RVA 0x172880; ?TpmGetDictionaryAttackParameters@@YAJPEAI00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetDictionaryAttackParameters(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172880U)));
    return target(p0, p1, p2);
}

// RVA 0x172890; ?TpmGetEndorsementKeyCertificateState@@YAJPEAW4TpmEKCertState@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetEndorsementKeyCertificateState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172890U)));
    return target(p0);
}

// RVA 0x1728A0; ?TpmGetHealthCertRequest@@YAJIHPEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetHealthCertRequest(std::uint32_t p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1728A0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1728B0; ?TpmGetOwnerAuthForEscrow@@YAJPEAIPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOwnerAuthForEscrow(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1728B0U)));
    return target(p0, p1, p2);
}

// RVA 0x1728C0; ?TpmGetPPIVersion@@YAJPEAGIPEAI1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPPIVersion(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1728C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1728D0; ?TpmGetPssSalt@@YAJPEAKPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPssSalt(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1728D0U)));
    return target(p0, p1, p2);
}

// RVA 0x1728E0; ?TpmGetSignedEKFromVendorCommand@@YAJIPEAEI0PEAI1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetSignedEKFromVendorCommand(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1728E0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1728F0; ?TpmGetSrkADThumbprint@@YAJIPEBEPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetSrkADThumbprint(std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1728F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x172900; ?TpmGetSrkPublicKeyModulus@@YAJPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetSrkPublicKeyModulus(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172900U)));
    return target(p0, p1);
}

// RVA 0x172900; ?TpmGetTcgLog@@YAJPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetTcgLog(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172900U)));
    return target(p0, p1);
}

// RVA 0x172900; ?TpmGet_TpmVersionInfo@@YAJPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_TpmVersionInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172900U)));
    return target(p0, p1);
}

// RVA 0x172900; ?TpmSelfTest@@YAJPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSelfTest(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172900U)));
    return target(p0, p1);
}

// RVA 0x172940; ?TpmGetVerificationRequest@@YAJIPEAEIPEAG0PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetVerificationRequest(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172940U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x172950; ?TpmHasVulnerableFW@@YAJPEA_NPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmHasVulnerableFW(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172950U)));
    return target(p0, p1);
}

// RVA 0x172960; ?TpmHealthCertGetAndVerify@@YAJPEBGPEAIPEAG1PEAU_FILETIME@@PEAE1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmHealthCertGetAndVerify(const void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172960U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x172970; ?TpmIsAutoProvisioningEnabledEx@@YAJPEAE0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsAutoProvisioningEnabledEx(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172970U)));
    return target(p0, p1);
}

// RVA 0x172970; ?TpmPrepForNgc@@YAJPEAE0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmPrepForNgc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172970U)));
    return target(p0, p1);
}

// RVA 0x172980; ?TpmIsCommandPresent@@YAJIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsCommandPresent(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172980U)));
    return target(p0, p1);
}

// RVA 0x172990; ?TpmIsReadyInformation@@YAJPEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsReadyInformation(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172990U)));
    return target(p0, p1);
}

// RVA 0x1729A0; ?TpmManufacturerId_From_TpmVersionInfo@@YAJIPEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmManufacturerId_From_TpmVersionInfo(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1729A0U)));
    return target(p0, p1, p2);
}

// RVA 0x1729B0; ?TpmManufacturerVersionInfo_From_TpmVersionInfo@@YAJIPEAEPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmManufacturerVersionInfo_From_TpmVersionInfo(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1729B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1729B0; ?TpmManufacturerVersion_From_TpmVersionInfo@@YAJIPEAEPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmManufacturerVersion_From_TpmVersionInfo(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1729B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1729B0; ?TpmSpecVersion_From_TpmVersionInfo@@YAJIPEAEPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSpecVersion_From_TpmVersionInfo(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1729B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1729C0; ?TpmProvision@@YAJEEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmProvision(std::uint8_t p0, std::uint8_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint8_t, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1729C0U)));
    return target(p0, p1, p2);
}

// RVA 0x1729D0; ?TpmRetrieveEkCertificateURL@@YAJPEAGIPEAI_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveEkCertificateURL(void* p0, std::uint32_t p1, void* p2, bool p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1729D0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1729E0; ?TpmRetrieveHealthCertOrReschedule@@YAJPEAGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveHealthCertOrReschedule(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1729E0U)));
    return target(p0, p1, p2);
}

// RVA 0x1729F0; ?TpmRetrieveHealthCertificate@@YAJPEBGHPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveHealthCertificate(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1729F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x172A00; ?TpmSetDictionaryAttackParameters@@YAJPEBGIII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSetDictionaryAttackParameters(const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172A00U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x172A10; ?TpmSetInstance@@YAEPEAVCTpmCoreClass@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_TpmSetInstance(void* p0) {
    using Fn = std::uint8_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172A10U)));
    return target(p0);
}

// RVA 0x172A40; ?TpmSetPhysicalPresenceRequestEx@@YAJII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSetPhysicalPresenceRequestEx(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172A40U)));
    return target(p0, p1);
}

// RVA 0x172A50; ?TpmUnattendedSetup@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
inline void global_TpmUnattendedSetup(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172A50U)));
    target(p0, p1, p2, p3);
}

// RVA 0x172F60; ?ReleaseEnterprisePolicyValue@@YAJPEAPEAUtagEnterprisePolicyValue_V1@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseEnterprisePolicyValue(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172F60U)));
    return target(p0);
}

// RVA 0x172F80; ?ReleaseUpdatePolicyValue@@YAJPEAPEAUtagUpdatePolicyValue_V1@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseUpdatePolicyValue(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172F80U)));
    return target(p0);
}

// RVA 0x172FA0; ?ConvertJsonValueToVariant@@YAJPEAUIJsonValue@@PEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ConvertJsonValueToVariant(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172FA0U)));
    return target(p0, p1);
}

// RVA 0x172FB0; ?CreateQueryStringBuilder@@YAJPEAPEAUIQueryStringBuilder@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateQueryStringBuilder(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172FB0U)));
    return target(p0);
}

// RVA 0x172FC0; ?LoadJsonFromFile@@YAJPEBGPEAPEAUIJsonValue@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadJsonFromFile(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172FC0U)));
    return target(p0, p1);
}

// RVA 0x172FC0; ?ParseJson@@YAJPEBGPEAPEAUIJsonValue@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ParseJson(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172FC0U)));
    return target(p0, p1);
}

// RVA 0x172FD0; ?MapExceptionToHResult@@YAJAEBVexception@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapExceptionToHResult(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172FD0U)));
    return target(p0);
}

// RVA 0x172FE0; ?SubmitRequestForData@@YAJPEBGK00PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubmitRequestForData(const void* p0, std::uint32_t p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172FE0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x172FF0; ?SubmitRequestForSettings@@YAJPEBGK00PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubmitRequestForSettings(const void* p0, std::uint32_t p1, const void* p2, const void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172FF0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1789D0; ?ShowVAN@@YAJ_N0PEAUIPopupBase@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShowVAN(bool p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(bool, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1789D0U)));
    return target(p0, p1, p2);
}

// RVA 0x1789E0; ?VanUIManager_CreateInstance@@YAJPEAPEAUIVanUIManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VanUIManager_CreateInstance(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1789E0U)));
    return target(p0);
}

// RVA 0x17E0C0; ?WldpQueryPolicySettingEnabled2@@YAJPEBGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpQueryPolicySettingEnabled2(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E0C0U)));
    return target(p0, p1);
}

// RVA 0x17E100; ?WldpQueryWindowsLockdownMode@@YAJPEAW4WLDP_WINDOWS_LOCKDOWN_MODE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpQueryWindowsLockdownMode(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E100U)));
    return target(p0);
}

// RVA 0x17E110; ?WldpQueryWindowsLockdownRestriction@@YAJPEAW4WLDP_WINDOWS_LOCKDOWN_RESTRICTION@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpQueryWindowsLockdownRestriction(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E110U)));
    return target(p0);
}

// RVA 0x17F310; ?DecodeWspHeaders@@YAJPEAEKPEAPEAEPEAKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DecodeWspHeaders(void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17F310U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x17FE80; ?DtcGetTransactionManagerExW@@YAJPEAG0AEBU_GUID@@KPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DtcGetTransactionManagerExW(void* p0, void* p1, const void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17FE80U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x17FEA0; ?FreezeLocalTransactionManagers@@YAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FreezeLocalTransactionManagers(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17FEA0U)));
    return target(p0, p1);
}

} // namespace windissect_calls
