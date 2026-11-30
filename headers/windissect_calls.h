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
if (live_timestamp != 510474041U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "8d7ba62c0291654ce9fb249971562148414649152197671f88fc79cc48ab3b10"; }

// RVA 0x1AB0; ?_HashData@@YAXPEBEKPEAEK@Z; PDB internal.
inline void global__HashData(const void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AB0U)));
    target(p0, p1, p2, p3);
}

// RVA 0x1B20; ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_CreateAppContainerKeySecurityDescriptor(const void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B20U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x2DB0; ?PackageFamilyNameFromFullName@Internal@ARI@@YAJPEBGPEAIPEAG@Z; PE export.
[[nodiscard]] inline std::int32_t Internal_PackageFamilyNameFromFullName(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3088; ?WininetFixFileSlashes@@YAXPEAG@Z; PDB internal.
inline void global_WininetFixFileSlashes(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3088U)));
    target(p0);
}

// RVA 0x353C; ?Unregister@StateLock@@SAJPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Unregister(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x353CU)));
    return target(p0, p1);
}

// RVA 0x36C0; ?Acquire@StateLock@@QEAAJII@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Acquire(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36C0U)));
    return target(self, p0, p1);
}

// RVA 0x3A08; ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Create(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A08U)));
    return target(p0, p1);
}

// RVA 0x3A90; ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_BuildFilename(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A90U)));
    return target(p0, p1);
}

// RVA 0x3DC0; ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_CreateSystemAppDataRoamingSubkey(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DC0U)));
    return target(self, p0);
}

// RVA 0x4320; ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetPublisherRootPath(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4320U)));
    return target(self, p0);
}

// RVA 0x452C; ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateSettingsFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x452CU)));
    return target(self, p0, p1);
}

// RVA 0x4568; ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateVersion(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4568U)));
    return target(self, p0, p1);
}

// RVA 0x4640; ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4640U)));
    return target(self, p0, p1);
}

// RVA 0x46B4; ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetPublisherRootFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46B4U)));
    return target(self, p0, p1);
}

// RVA 0x4810; ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_EnumerateSettingNodes(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4810U)));
    return target(self, p0, p1);
}

// RVA 0x4934; ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateEnumerator_class_AtomSettingsItemFetcher__EnumerateNextItem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4934U)));
    return target(self);
}

// RVA 0x4BBC; ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FInternalParseHttpDate(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BBCU)));
    return target(p0, p1, p2);
}

// RVA 0x4DA0; ?MapDayMonthToDword@@YAKPEBD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MapDayMonthToDword(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DA0U)));
    return target(p0);
}

// RVA 0x4F30; ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusForUserSuccess(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, const void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F30U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x5080; ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_UpdateStatusForUser(void* self, void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5080U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x51A0; ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusForUserError(void* self, const void* p0, void* p1, std::int32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void (*)(void*, const void*, void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51A0U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5260; ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z; PDB internal.
inline void Internal_EtwLogEvent(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5260U)));
    target(self, p0, p1, p2);
}

// RVA 0x52E4; ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z; PDB internal.
inline void global_CanonCombineSegs(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52E4U)));
    target(p0);
}

// RVA 0x5374; ?BlendParts@@YAXPEAU_UrlParts@@00@Z; PDB internal.
inline void global_BlendParts(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5374U)));
    target(p0, p1, p2);
}

// RVA 0x5474; ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z; PDB internal.
inline void global_BlendPath(const void* p0, void* p1, void* p2) {
    using Fn = void (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5474U)));
    target(p0, p1, p2);
}

// RVA 0x5550; ?LastLiveSegment@@YAPEAGPEAGKH@Z; PDB internal.
[[nodiscard]] inline void* global_LastLiveSegment(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5550U)));
    return target(p0, p1, p2);
}

// RVA 0x5D44; ?_SetStr@ShStrA@@AEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrA__SetStr(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D44U)));
    return target(self, p0, p1);
}

// RVA 0x5F74; ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedDefaultServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F74U)));
    target(self, p0);
}

// RVA 0x61DC; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61DCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x62FC; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62FCU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x63A0; ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ImpersonationContext_GetThreadImpersonationToken(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63A0U)));
    return target(p0);
}

// RVA 0x64D8; ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackageSidFromFamilyName(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64D8U)));
    return target(self, p0, p1);
}

// RVA 0x69A8; ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_UnregisterSid(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69A8U)));
    return target(p0);
}

// RVA 0x760C; ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Unregister(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x760CU)));
    return target(p0);
}

// RVA 0x785C; ?Unsubscribe@StateChangeNotification@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Unsubscribe(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x785CU)));
    return target(self);
}

// RVA 0x7CC4; ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlApplyScheme(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CC4U)));
    return target(p0, p1, p2);
}

// RVA 0x8048; ?NotifyFragment@URL_STRING@@QEAAXXZ; PDB internal.
inline void URL_STRING_NotifyFragment(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8048U)));
    target(self);
}

// RVA 0x8288; ?GetPackageContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEntry@ARI@@IIPEAPEAU_PACKAGE_CONTEXT_REFERENCE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_GetPackageContextFromPackageGraph(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8288U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x85D8; ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ARI_GetPackagePath_LocalMachine(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85D8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x91C8; ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_CreateSubKey(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91C8U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x9258; ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_Create(void* self, const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, const void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9258U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x92E0; ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_SetStringValue(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9FA4; ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Create(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FA4U)));
    return target(p0, p1);
}

// RVA 0xA040; ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReadStateName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA040U)));
    return target(p0, p1);
}

// RVA 0xA0D8; ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z; PDB internal.
inline void AppIntegrityEtw_LogInformation(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0D8U)));
    target(p0, p1);
}

// RVA 0xA16C; ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z; PDB internal.
inline void AppIntegrityEtw_LogInformationWithErrorCode(const void* p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA16CU)));
    target(p0, p1, p2);
}

// RVA 0x1BB90; ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_GetSerializedBytes(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BB90U)));
    return target(self, p0, p1);
}

// RVA 0x1BC2C; ?ValidateSettingNodes@StateAtom@@QEBAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ValidateSettingNodes(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BC2CU)));
    return target(self);
}

// RVA 0x1BCBC; ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ValidateSettingNode(const void* self, void* p0) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BCBCU)));
    return target(self, p0);
}

// RVA 0x1BDE8; ?ReserveBuffer@StateAtom@@IEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ReserveBuffer(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BDE8U)));
    return target(self, p0);
}

// RVA 0x1BEB0; ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_FindSetting(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BEB0U)));
    return target(self, p0, p1);
}

// RVA 0x1BF48; ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_DeleteSettingNode(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BF48U)));
    return target(self, p0);
}

// RVA 0x1BFA8; ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ReadSettingFromAtom(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BFA8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1C278; ?DeleteSetting@StateAtom@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_DeleteSetting(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C278U)));
    return target(self, p0);
}

// RVA 0x1C324; ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_GetSettingInfo(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C324U)));
    return target(self, p0, p1);
}

// RVA 0x1C420; ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t SettingValidator_ValidateSettingNameInAtom(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C420U)));
    return target(p0);
}

// RVA 0x1C7DC; ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogEvent(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C7DCU)));
    return target(p0);
}

// RVA 0x1D340; ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z; PDB internal.
[[nodiscard]] inline std::int32_t SettingValidator_ValidateSettingPathAndSplitInContainerPathAndValueName(const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D340U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1D8D0; ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_DuplicateObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D8D0U)));
    return target(self, p0);
}

// RVA 0x1D9B0; ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_ReadSetting(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D9B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1DE80; ?DeleteSetting@StateContainer@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_DeleteSetting(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DE80U)));
    return target(self, p0);
}

// RVA 0x1E00C; ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_DeleteContainerKey(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E00CU)));
    return target(self, p0);
}

// RVA 0x1E0C4; ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_QueryItemInfo(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E0C4U)));
    return target(self, p0, p1);
}

// RVA 0x1E4CC; ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateEnumerator_class_RegValueItemFetcher__EnumerateNextItem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E4CCU)));
    return target(self);
}

// RVA 0x1E6C4; ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegValueItemFetcher_operator(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E6C4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x26910; ?FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatName(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26910U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x269B8; ?PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackageNameAndPublisherIdFromFamilyName(void* self, const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x269B8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x26B70; ?IsCharacterValid@ReservedForLocalUse@@YA_NG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsCharacterValid(void* self, std::uint16_t p0) {
    using Fn = bool (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26B70U)));
    return target(self, p0);
}

// RVA 0x27008; ?CaseInsensitiveStartsWith@String@Common@@SAHPEBGK0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_CaseInsensitiveStartsWith(const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27008U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x27030; ?IsPublisherIdValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsPublisherIdValid(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27030U)));
    return target(self, p0, p1);
}

// RVA 0x277E0; ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_CaseInsensitiveCompare(const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x277E0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x27820; ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsStringProhibited(void* self, std::uint32_t p0, const void* p1) {
    using Fn = bool (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27820U)));
    return target(self, p0, p1);
}

// RVA 0x27960; ?IsStringProhibitedContains@ReservedForLocalUse@@YA_NIPEBG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsStringProhibitedContains(void* self, std::uint32_t p0, const void* p1) {
    using Fn = bool (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27960U)));
    return target(self, p0, p1);
}

// RVA 0x27A60; ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackageIdBasicFromFullName(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27A60U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x28D10; ?Equals@String@Common@@SAHPEBGK0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_Equals(const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28D10U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x28E18; ?ParseVersion@ReservedForLocalUse@@YAJPEBGPEAUPACKAGE_VERSION@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_ParseVersion(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28E18U)));
    return target(self, p0, p1);
}

// RVA 0x28FAC; ?ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_ParseApplicationUserModelId(void* self, const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28FACU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x291A8; ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackageFamilyNameFromId(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x291A8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x292C0; ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_IsExtendedLengthDosDevicePath(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x292C0U)));
    return target(p0);
}

// RVA 0x29304; ?FormatNameFromMoniker@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatNameFromMoniker(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29304U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x29BC8; ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z; PDB internal.
inline void ReservedForLocalUse_FreeSidsInSidArray(void* self, void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29BC8U)));
    target(self, p0, p1, p2);
}

// RVA 0x29FE8; ?AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z; PDB internal.
[[nodiscard]] inline bool global_AreOptionsValidAndOptInLongPathAwareProcess(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29FE8U)));
    return target(p0);
}

// RVA 0x2A1C0; ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_PathIsVolumeGUIDWorker(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A1C0U)));
    return target(p0);
}

// RVA 0x2A3A0; ?BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z; PDB internal.
inline void global_BreakFragment(const void* p0, void* p1) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A3A0U)));
    target(p0, p1);
}

// RVA 0x2A3E8; ?FindFragmentW@@YAPEBGPEBGH@Z; PDB internal.
[[nodiscard]] inline const void* global_FindFragmentW(const void* p0, std::int32_t p1) {
    using Fn = const void* (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A3E8U)));
    return target(p0, p1);
}

// RVA 0x2A5CC; ?NextChar@URL@@AEAAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* URL_NextChar(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A5CCU)));
    return target(self, p0);
}

// RVA 0x2A5F0; ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedQueryAndFragment(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A5F0U)));
    target(self, p0);
}

// RVA 0x2A754; ?DetectDots@URL@@QEAAKPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t URL_DetectDots(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A754U)));
    return target(self, p0);
}

// RVA 0x2A790; ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z; PDB internal.
[[nodiscard]] inline const void* URL_CopySegment(void* self, const void* p0, void* p1, void* p2) {
    using Fn = const void* (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A790U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2A944; ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z; PDB internal.
inline void URL_FeedPath(void* self, void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A944U)));
    target(self, p0, p1);
}

// RVA 0x2AA0C; ?DetectPath@URL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectPath(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AA0CU)));
    return target(self);
}

// RVA 0x2AA44; ?DetectAbsolutePath@URL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectAbsolutePath(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AA44U)));
    return target(self);
}

// RVA 0x2AA94; ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedHttpServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AA94U)));
    target(self, p0);
}

// RVA 0x2AC6C; ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedFileServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AC6CU)));
    target(self, p0);
}

// RVA 0x2AD44; ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedLocalDrive(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AD44U)));
    target(self, p0);
}

// RVA 0x2ADA4; ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2ADA4U)));
    target(self, p0);
}

// RVA 0x2ADE0; ?DefaultDetectServer@URL@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DefaultDetectServer(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2ADE0U)));
    return target(self);
}

// RVA 0x2AE3C; ?DetectServer@URL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectServer(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AE3CU)));
    return target(self);
}

// RVA 0x2AE90; ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectAndFeedScheme(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AE90U)));
    return target(self, p0, p1);
}

// RVA 0x2B060; ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z; PDB internal.
[[nodiscard]] inline const void* URL_FeedUntil(void* self, const void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = const void* (*)(void*, const void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B060U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x2B0C4; ?DetectSymbols@URL@@AEAAHGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectSymbols(void* self, std::uint16_t p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B0C4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2B108; ?IsLocalDrive@URL@@AEAAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t URL_IsLocalDrive(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B108U)));
    return target(self, p0);
}

// RVA 0x2B158; ?Setup@URL@@QEAAXPEBGK@Z; PDB internal.
inline void URL_Setup(void* self, const void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B158U)));
    target(self, p0, p1);
}

// RVA 0x2B188; ?baseAccept@URL_STRING@@IEAAXG@Z; PDB internal.
inline void URL_STRING_baseAccept(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B188U)));
    target(self, p0);
}

// RVA 0x2B1D0; ?EnableMunging@URL_STRING@@QEAAXXZ; PDB internal.
inline void URL_STRING_EnableMunging(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B1D0U)));
    target(self);
}

// RVA 0x2B22C; ?Contract@URL_STRING@@QEAAXH@Z; PDB internal.
inline void URL_STRING_Contract(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B22CU)));
    target(self, p0);
}

// RVA 0x2B290; ?Accept@URL_STRING@@QEAAXPEBG@Z; PDB internal.
inline void URL_STRING_Accept(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B290U)));
    target(self, p0);
}

// RVA 0x2B2D8; ?Accept@URL_STRING@@QEAAXG@Z; PDB internal.
inline void URL_STRING_Accept_2(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B2D8U)));
    target(self, p0);
}

// RVA 0x2B44C; ?IsInsignificantWhite@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsInsignificantWhite(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B44CU)));
    return target(p0);
}

// RVA 0x2B468; ?IsAsciiCharW@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsAsciiCharW(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B468U)));
    return target(p0);
}

// RVA 0x2B480; ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EscapeSegmentsGetNeededSize(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B480U)));
    return target(p0, p1, p2);
}

// RVA 0x2B508; ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z; PDB internal.
[[nodiscard]] inline void* global_NextLiveSegment(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B508U)));
    return target(p0, p1, p2);
}

// RVA 0x2B730; ?IsSafe@@YAHGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSafe(std::uint16_t p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B730U)));
    return target(p0, p1);
}

// RVA 0x2B754; ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_BreakScheme(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B754U)));
    target(p0, p1);
}

// RVA 0x2B9C0; ?GetEscapeStringSize@@YAHPEBGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetEscapeStringSize(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B9C0U)));
    return target(p0, p1, p2);
}

// RVA 0x2BAC4; ?Reset@ShStrW@@QEAAXXZ; PDB internal.
inline void ShStrW_Reset(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BAC4U)));
    target(self);
}

// RVA 0x2BAFC; ?SetSize@ShStrW@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_SetSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BAFCU)));
    return target(self, p0);
}

// RVA 0x2BBA0; ?Append@ShStrW@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_Append(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BBA0U)));
    return target(self, p0, p1);
}

// RVA 0x2BCF0; ?SetStr@ShStrW@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_SetStr(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BCF0U)));
    return target(self, p0, p1);
}

// RVA 0x2BE10; ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildSegments(void* p0, std::uint32_t p1, void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BE10U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2C480; ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_BreakPath(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C480U)));
    target(p0, p1);
}

// RVA 0x2C4D0; ?DefaultBreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_DefaultBreakPath(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C4D0U)));
    target(p0, p1);
}

// RVA 0x2C530; ?DefaultBreakSegments@@YAXPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_DefaultBreakSegments(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C530U)));
    target(p0, p1);
}

// RVA 0x2C594; ?IsDrive@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDrive(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C594U)));
    return target(p0);
}

// RVA 0x2C5D0; ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BreakUrls(void* p0, void* p1, const void* p2, void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C5D0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2C6F4; ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z; PDB internal.
inline void global_BreakServer(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C6F4U)));
    target(p0, p1, p2);
}

// RVA 0x2C75C; ?_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ShouldBreakBase(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C75CU)));
    return target(p0, p1);
}

// RVA 0x2C7AC; ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_BreakQuery(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C7ACU)));
    target(p0, p1);
}

// RVA 0x2C914; ?FormatPackageRelativeApplicationId@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatPackageRelativeApplicationId(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C914U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2C990; ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z; PDB internal.
[[nodiscard]] inline void* global_FirstLiveSegment(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C990U)));
    return target(p0, p1, p2);
}

// RVA 0x2C9C0; ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildPath(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C9C0U)));
    return target(p0, p1, p2);
}

// RVA 0x2CB00; ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_FileBreakServer(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CB00U)));
    target(p0, p1);
}

// RVA 0x2CC04; ?CountSlashes@@YAKPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CountSlashes(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CC04U)));
    return target(p0);
}

// RVA 0x2CCEC; ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivOpenNonRelativeUSKeyW(const void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CCECU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2D108; ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FormUrlCombineResultW(const void* p0, const void* p1, void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D108U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2D498; ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BlendUrls(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D498U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2D92C; ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EscapeSegments(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D92CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2DA28; ?IsValidSchemeCharW@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsValidSchemeCharW(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DA28U)));
    return target(p0);
}

// RVA 0x2DA50; ?FindSchemeW@@YAPEBGPEBGPEAKH@Z; PDB internal.
[[nodiscard]] inline const void* global_FindSchemeW(const void* p0, void* p1, std::int32_t p2) {
    using Fn = const void* (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DA50U)));
    return target(p0, p1, p2);
}

// RVA 0x2DC04; ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHPathCreateFromUrl(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DC04U)));
    return target(p0, p1, p2);
}

// RVA 0x2DDA0; ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildDosPath(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DDA0U)));
    return target(p0, p1, p2);
}

// RVA 0x2DEB0; ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildServer(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DEB0U)));
    return target(p0, p1, p2);
}

// RVA 0x2E2B0; ?SHUrlUnescapeW@@YAJPEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlUnescapeW(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E2B0U)));
    return target(p0, p1);
}

// RVA 0x2E3E0; ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyOutW(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E3E0U)));
    return target(p0, p1, p2);
}

// RVA 0x2E474; ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_DefaultBreakServer(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E474U)));
    target(p0, p1);
}

// RVA 0x2E4D8; ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildUrl(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E4D8U)));
    return target(p0, p1, p2);
}

// RVA 0x2E590; ?BuildFragment@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildFragment(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E590U)));
    return target(p0, p1, p2);
}

// RVA 0x2E600; ?BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildQuery(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E600U)));
    return target(p0, p1, p2);
}

// RVA 0x2EFD0; ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlGetPart(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EFD0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2F1B0; ?EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EscapePath(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F1B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2F408; ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlEscape(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F408U)));
    return target(p0, p1, p2);
}

// RVA 0x2F600; ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlCreateFromPath(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F600U)));
    return target(p0, p1, p2);
}

// RVA 0x2F93C; ?TrimAndStripInsignificantWhite@@YAXPEAG@Z; PDB internal.
inline void global_TrimAndStripInsignificantWhite(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F93CU)));
    target(p0);
}

// RVA 0x2FB80; ?GetPackageOriginRegistryLocation@Common@@YAJKPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_GetPackageOriginRegistryLocation(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB80U)));
    return target(self, p0, p1);
}

// RVA 0x2FC84; ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_Open(void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC84U)));
    return target(p0, p1, p2);
}

// RVA 0x2FD14; ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_OpenWithSid(void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD14U)));
    return target(p0, p1, p2);
}

// RVA 0x2FF44; ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_InitializeCommonString(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FF44U)));
    return target(p0, p1);
}

// RVA 0x2FF90; ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetUserProfileFolderPathFromSid(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FF90U)));
    return target(p0, p1, p2);
}

// RVA 0x306F8; ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_Open(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x306F8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30770; ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_EnumKey(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30770U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30890; ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetUInt64Value(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30890U)));
    return target(self, p0, p1);
}

// RVA 0x308C8; ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetUInt32Value(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x308C8U)));
    return target(self, p0, p1);
}

// RVA 0x30904; ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_SetStringValue_2(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30904U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30948; ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_OpenSubKey(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30948U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30A88; ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetStringValue(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30A88U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x30B5C; ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_ConvertSidToString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30B5CU)));
    return target(p0, p1);
}

// RVA 0x30BC0; ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_GetPackageInformationForCreateProcess(void* self, const void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30BC0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x30F08; ?GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_GetOSMaxVersionTested(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30F08U)));
    return target(self, p0, p1);
}

// RVA 0x30FAC; ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_GetDevelopmentMode(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30FACU)));
    return target(self, p0, p1);
}

// RVA 0x31044; ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_OpenPackageKey(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31044U)));
    return target(self, p0, p1, p2);
}

// RVA 0x310C0; ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_ReadPackageCapabilities(void* self, void* p0, std::int32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x310C0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x31418; ?Insert@StringBuilder@Common@@QEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_Insert(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31418U)));
    return target(self, p0, p1);
}

// RVA 0x314C8; ?AppendChar@StringBuilder@Common@@QEAAJG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_AppendChar(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x314C8U)));
    return target(self, p0);
}

// RVA 0x31544; ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_AppendString(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31544U)));
    return target(self, p0);
}

// RVA 0x31598; ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_InsertChars(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31598U)));
    return target(self, p0, p1, p2);
}

// RVA 0x31608; ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_AppendString_2(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31608U)));
    return target(self, p0);
}

// RVA 0x31620; ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBufferBuilder_SetLength(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31620U)));
    return target(self, p0);
}

// RVA 0x31700; ?SetCapacity@StringBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetCapacity(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31700U)));
    return target(self, p0);
}

// RVA 0x31794; ?Clear@StringBuffer@Common@@QEAAXXZ; PDB internal.
inline void StringBuffer_Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31794U)));
    target(self);
}

// RVA 0x317A8; ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetValueFromString(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x317A8U)));
    return target(self, p0);
}

// RVA 0x31804; ?GetCapacity@StringBuffer@Common@@QEBAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t StringBuffer_GetCapacity(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31804U)));
    return target(self);
}

// RVA 0x31814; ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetValue(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31814U)));
    return target(self, p0, p1);
}

// RVA 0x318D8; ?SetLength@StringBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetLength(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x318D8U)));
    return target(self, p0);
}

// RVA 0x319F0; ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ByteBuffer_SetCapacity(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x319F0U)));
    return target(self, p0);
}

// RVA 0x31A88; ?SetLength@ByteBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ByteBuffer_SetLength(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31A88U)));
    return target(self, p0);
}

// RVA 0x31AD8; ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z; PDB internal.
[[nodiscard]] inline bool global_IsCBSManifestRegisteredPackage(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31AD8U)));
    return target(p0);
}

// RVA 0x31C4C; ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_CaseInsensitiveEquals(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31C4CU)));
    return target(p0, p1);
}

// RVA 0x31C78; ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_GetPackageSignatureOriginFromRegistry(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31C78U)));
    return target(self, p0, p1);
}

// RVA 0x31D7C; ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_HashAndBase64EncodePackageFullName(void* self, const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31D7CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x31F1C; ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_Create(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31F1CU)));
    return target(p0);
}

// RVA 0x31FB4; ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_DigestData(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31FB4U)));
    return target(self, p0);
}

// RVA 0x31FE4; ?StartDigest@CryptoProvider@Common@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_StartDigest(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31FE4U)));
    return target(self);
}

// RVA 0x320B8; ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_GetDigest(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x320B8U)));
    return target(self, p0);
}

// RVA 0x321E4; ?Load@BcryptLibrary@Common@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t BcryptLibrary_Load() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x321E4U)));
    return target();
}

// RVA 0x322AC; ?GetChars@Base64Encoding@Common@@SAJPEBEKPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Base64Encoding_GetChars(const void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x322ACU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x323C8; ?GetPackageOriginFromRegistry@Common@@YAJPEBGPEAW4PackageOrigin@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_GetPackageOriginFromRegistry(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x323C8U)));
    return target(self, p0, p1);
}

// RVA 0x32578; ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse__FindPackagesByPackageFamily(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32578U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x3280C; ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_DoesPackageMeetTheFilters(void* self, void* p0, const void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3280CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x328D4; ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_OpenFamily(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x328D4U)));
    return target(self, p0, p1);
}

// RVA 0x32D98; ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSystemMetadataPathForPackageFamily(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D98U)));
    return target(self, p0);
}

// RVA 0x32E80; ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootPathInternal(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32E80U)));
    return target(self, p0, p1);
}

// RVA 0x3308C; ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootPath(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3308CU)));
    return target(self, p0);
}

// RVA 0x33110; ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStructuredSystemAppDataPath(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33110U)));
    return target(self, p0, p1);
}

// RVA 0x334E4; ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootSubfolderPath(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x334E4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x33564; ?GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSubfolderPath(void* self, void* p0, const void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33564U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x33630; ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_OpenSystemAppDataRoamingSubkey(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33630U)));
    return target(self, p0);
}

// RVA 0x33828; ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSharedLocalFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33828U)));
    return target(self, p0, p1);
}

// RVA 0x33988; ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootFolderBase(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33988U)));
    return target(self, p0, p1);
}

// RVA 0x33A0C; ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSystemAppDataKey(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33A0CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x33D68; ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetSystemMetadataPathForPackage(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33D68U)));
    return target(self, p0, p1, p2);
}

// RVA 0x33E78; ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_VerifyPackageFullName(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33E78U)));
    return target(self, p0);
}

// RVA 0x33ECC; ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetSystemMetadataPath(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33ECCU)));
    return target(self, p0, p1);
}

// RVA 0x3401C; ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_AllocateAndCopyPackageId(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3401CU)));
    return target(self, p0, p1);
}

// RVA 0x340BC; ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_Attach(void* self, const void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x340BCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x3454C; ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ; PDB internal.
inline void ProcessPackageGraphEntry_Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3454CU)));
    target(self);
}

// RVA 0x34598; ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z; PDB internal.
[[nodiscard]] inline std::uint32_t TOC_GetAccessibleBytesForEntry(const void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34598U)));
    return target(self, p0, p1);
}

// RVA 0x345D0; ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t TOC_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x345D0U)));
    return target(self, p0);
}

// RVA 0x34638; ?CountEntries@_TOC@DependencyMiniRepository@ARI@@QEBAII@Z; PDB internal.
[[nodiscard]] inline std::uint32_t TOC_CountEntries(const void* self, std::uint32_t p0) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34638U)));
    return target(self, p0);
}

// RVA 0x34664; ?Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRT_RESOURCES_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34664U)));
    return target(self, p0);
}

// RVA 0x34AF0; ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ARI_GetStagedPackagePathForFullName(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34AF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x34C80; ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DependencyMiniRepository_BuildFilenameForPackageForUserSid(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34C80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x34CD4; ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z; PDB internal.
inline void Security_NtFreeUserSidString(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34CD4U)));
    target(self, p0);
}

// RVA 0x34CFC; ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Security_NtSidToString(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34CFCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x34E84; ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_ConvertToPackageInfo(const void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34E84U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x34F74; ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t DEPENDENCY_GRAPH_SizeAsPackageInfo(const void* self, std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34F74U)));
    return target(self, p0, p1);
}

// RVA 0x35040; ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35040U)));
    return target(self, p0);
}

// RVA 0x35070; ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_NODE_ConvertToPackageInfo(const void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35070U)));
    return target(self, p0, p1, p2);
}

// RVA 0x35100; ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t PACKAGE_IDENTITY_ConvertToPackageId(const void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35100U)));
    return target(self, p0, p1, p2);
}

// RVA 0x35260; ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t PACKAGE_IDENTITY_ConvertToPackageInfo(const void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35260U)));
    return target(self, p0, p1, p2);
}

// RVA 0x35474; ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetFullName(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35474U)));
    return target(self);
}

// RVA 0x354A4; ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetResourceId(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x354A4U)));
    return target(self);
}

// RVA 0x354CC; ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetPublisher(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x354CCU)));
    return target(self);
}

// RVA 0x354EC; ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetPublisherId(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x354ECU)));
    return target(self);
}

// RVA 0x35504; ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t ALTERNATE_PATH_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35504U)));
    return target(self, p0);
}

// RVA 0x35548; ?Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t SECURITY_CONTEXT_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35548U)));
    return target(self, p0);
}

// RVA 0x355A4; ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z; PDB internal.
[[nodiscard]] inline std::int32_t DependencyMiniRepository_Open(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x355A4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x358F8; ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z; PDB internal.
inline void global_AutoPtrRtlHeapDeallocate_unsigned_short(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x358F8U)));
    target(p0);
}

// RVA 0x358F8; ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z; PDB internal.
inline void global_AutoPtrRtlHeapDeallocate_struct_tag_STATE_ENUM_ITEM(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x358F8U)));
    target(p0);
}

// RVA 0x358F8; ?Free@ARI@@YAXPEAX@Z; PDB internal.
inline void ARI_Free(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x358F8U)));
    target(self, p0);
}

// RVA 0x3595C; ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetSystemMetadataPathForPackageFamily(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3595CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x35A4C; ?VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_VerifyPackageFamilyName(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35A4CU)));
    return target(self, p0);
}

// RVA 0x35A88; ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Registry_MapErrorForInvalidPackageFullName(void* self, std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35A88U)));
    return target(self, p0, p1);
}

// RVA 0x35D10; ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetStatusForUser(void* self, void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35D10U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x35F98; ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t Security_NtGetUserSid(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35F98U)));
    return target(self, p0, p1, p2);
}

// RVA 0x36030; ?NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Security_NtGetUserSidString(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36030U)));
    return target(self, p0, p1, p2);
}

// RVA 0x36730; ?LogApiSetError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogApiSetError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36730U)));
    return target(p0, p1);
}

// RVA 0x36938; ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogEvent_2(const void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36938U)));
    return target(p0, p1, p2);
}

// RVA 0x36EFC; ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_PerformPathConsistencyChecks(const void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36EFCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x37090; ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DependencyMiniRepository_BuildFilenameForPackage(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37090U)));
    return target(self, p0, p1, p2);
}

// RVA 0x37410; ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t AutoSysAppId_Close(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37410U)));
    return target(self);
}

// RVA 0x3743C; ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoSysAppId_OpenProcessIfPackaged(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3743CU)));
    return target(self, p0);
}

// RVA 0x37484; ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoSysAppId_OpenIfPackaged(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37484U)));
    return target(self, p0);
}

// RVA 0x374D4; ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_OpenProcess(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x374D4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3762C; ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_Open(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3762CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x377F8; ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Globals_LoadDependendencyMiniRepository(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x377F8U)));
    return target(p0, p1, p2);
}

// RVA 0x379D8; ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH4@Z; PDB internal.
[[nodiscard]] inline std::int32_t CreateProcessExtensions_VerifyParametersAndGetEffectivePackageMoniker(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x379D8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x37DD0; ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CreateProcessExtensions_LoadContextForChildProcess(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37DD0U)));
    return target(self, p0, p1);
}

// RVA 0x381F0; ?IsProtectedProcess@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsProtectedProcess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x381F0U)));
    return target(p0);
}

// RVA 0x38644; ?Free@GlobalHeap@Common@@SAXPEAX@Z; PDB internal.
inline void GlobalHeap_Free(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38644U)));
    target(p0);
}

// RVA 0x38664; ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_ReallocateCapabilityArray(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38664U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x387C0; ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_CopyToLocalTarget(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x387C0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x38880; ?GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ReservedForLocalUse_GetTargetLength(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38880U)));
    return target(self, p0, p1);
}

// RVA 0x388F8; ?GetHeap@ReservedForLocalUse@@YAPEAXXZ; PDB internal.
[[nodiscard]] inline void* ReservedForLocalUse_GetHeap(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x388F8U)));
    return target(self);
}

// RVA 0x3891C; ?Initialize@Globals@ARI@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Globals_Initialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3891CU)));
    return target();
}

// RVA 0x38A70; ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CreateProcessExtensions_PreCreationExtension(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38A70U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x39210; ??4?$AutoPtr@U_SID@@$1??$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* AutoPtr_struct__SID__void____cdecl_Common__AutoPtrDeallocate_struct__SID______s_d7ae2996f1e0a914(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39210U)));
    return target(self, p0);
}

// RVA 0x39458; ?IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CreateProcessExtensions_IsDefaultBrowserCreation(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39458U)));
    return target(p0);
}

// RVA 0x394F8; ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Policy_SharedLocalIsEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x394F8U)));
    return target(p0);
}

// RVA 0x39570; ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_AppxIntegrityCheck(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39570U)));
    return target(p0);
}

// RVA 0x397C0; ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckIfProgIdExistsForUser(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x397C0U)));
    return target(p0, p1, p2);
}

// RVA 0x39F08; ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z; PDB internal.
[[nodiscard]] inline void* AutoPtr_class_Common__StringBuffer__void____cdecl_Common__AutoPtrDeallocate_cla_ca17d7d11d3707a0(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39F08U)));
    return target(self, p0);
}

// RVA 0x39F3C; ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_CaseInsensitiveStartsWith_2(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39F3CU)));
    return target(p0, p1, p2);
}

// RVA 0x39FB4; ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GenerateListOfPackagesToValidate(void* p0, bool p1, const void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, bool, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39FB4U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x3A5C8; ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_VerifyTrustSidPresentOnFilesystemObject(const void* p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A5C8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3A674; ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_VerifyTrustSidPresentOnFilesystemObject_2(void* p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A674U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3A744; ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_CheckForRemovableMediaEfsEncryption(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A744U)));
    return target(p0, p1);
}

// RVA 0x3A7D4; ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_GetSystemStorageId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A7D4U)));
    return target(p0);
}

// RVA 0x3B204; ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GetWindowsAppsLocation(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B204U)));
    return target(p0);
}

// RVA 0x3B2B0; ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ZuneMusicRepairer_CreateIfRepairNeeded(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B2B0U)));
    return target(p0, p1, p2);
}

// RVA 0x3B310; ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_GetDependencyGraph(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B310U)));
    return target(self, p0, p1);
}

// RVA 0x3B508; ?FormatApplicationUserModelId@Internal@ARI@@YAJPEBG0PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_FormatApplicationUserModelId(void* self, const void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B508U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3B674; ?FormatPublisherId@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatPublisherId(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B674U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x40358; ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_RegisterSid(const void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40358U)));
    return target(p0, p1, p2);
}

// RVA 0x40484; ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_GetAppContainerSid(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40484U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x40594; ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ImpersonationContext_GetEffectiveToken(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40594U)));
    return target(p0);
}

// RVA 0x40604; ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_IsAppContainerToken(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40604U)));
    return target(p0, p1);
}

// RVA 0x40634; ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_CheckPolicyChildAppContainer(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40634U)));
    return target(p0, p1, p2);
}

// RVA 0x40AB0; ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_OpenMappingsRegistryKey(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40AB0U)));
    return target(p0, p1, p2);
}

// RVA 0x4117C; ?WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddRuntimeDllToPEB(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4117CU)));
    return target(p0, p1);
}

// RVA 0x41568; ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupStringValue(const void* p0, const void* p1, const void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41568U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x41600; ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_OpenAppContainerKey(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41600U)));
    return target(p0, p1, p2);
}

// RVA 0x41964; ?IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_IsChildAppContainerSid(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41964U)));
    return target(p0, p1);
}

// RVA 0x4240C; ?_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindFileByPath(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4240CU)));
    return target(p0, p1, p2);
}

// RVA 0x42500; ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DeleteElement(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42500U)));
    return target(p0, p1, p2);
}

// RVA 0x42570; ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapFree(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42570U)));
    return target(p0, p1);
}

// RVA 0x44CE8; ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_GetCurrentUserSid(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44CE8U)));
    return target(p0);
}

// RVA 0x459A4; ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpRegisterMemoryBlockInternal(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x459A4U)));
    return target(p0, p1, p2);
}

// RVA 0x45B00; ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddGatherToPEB(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45B00U)));
    return target(p0);
}

// RVA 0x45C98; ?_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindMemBlockByAddress(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45C98U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x45D84; ?WerpInitPEBStore@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpInitPEBStore() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45D84U)));
    return target();
}

// RVA 0x45EB4; ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ; PDB internal.
[[nodiscard]] inline void* global_WerpGetHeapHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45EB4U)));
    return target();
}

// RVA 0x45F58; ?WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpValidateHeapSignature(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45F58U)));
    return target(p0);
}

// RVA 0x45FA8; ?WerpCheckOkToRegister@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpCheckOkToRegister() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45FA8U)));
    return target();
}

// RVA 0x46038; ?WerpAcquirePebLock@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAcquirePebLock() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46038U)));
    return target();
}

// RVA 0x46090; ?WerpCurrentPeb@@YAPEAU_PEB@@XZ; PDB internal.
[[nodiscard]] inline void* global_WerpCurrentPeb() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46090U)));
    return target();
}

// RVA 0x460D4; ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpValidatePebHeader(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x460D4U)));
    return target(p0);
}

// RVA 0x46298; ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_GetUserSidFromToken(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46298U)));
    return target(p0, p1);
}

// RVA 0x46990; ?WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapUnLock(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46990U)));
    return target(p0);
}

// RVA 0x469D8; ?WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapLock(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x469D8U)));
    return target(p0);
}

// RVA 0x50D30; ?PathMatchSpecHelper@@YAHPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathMatchSpecHelper(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50D30U)));
    return target(p0, p1, p2);
}

// RVA 0x5393C; ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyOutA(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5393CU)));
    return target(p0, p1, p2);
}

// RVA 0x53990; ?Reset@ShStrA@@QEAAXXZ; PDB internal.
inline void ShStrA_Reset(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53990U)));
    target(self);
}

// RVA 0x539C0; ?SetSize@ShStrA@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrA_SetSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x539C0U)));
    return target(self, p0);
}

// RVA 0x53C78; ?SHUrlUnescapeA@@YAJPEADK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlUnescapeA(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53C78U)));
    return target(p0, p1);
}

// RVA 0x63100; ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z; PDB internal.
inline void global_EscapeString(const void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63100U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x64624; ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivOpenRelativeUSKeyW(void* p0, const void* p1, std::uint32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64624U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x64FA0; ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlParse(const void* p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64FA0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x65220; ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyUrlForParse(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65220U)));
    return target(p0, p1, p2);
}

// RVA 0x65298; ?FindDosPath@@YAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* global_FindDosPath(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65298U)));
    return target(p0);
}

// RVA 0x65398; ?IsDosDrive@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDosDrive(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65398U)));
    return target(p0);
}

// RVA 0x653C8; ?CanonSegments@@YAXPEAGKH@Z; PDB internal.
inline void global_CanonSegments(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x653C8U)));
    target(p0, p1, p2);
}

// RVA 0x65A24; ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_Create(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65A24U)));
    return target(p0, p1, p2);
}

// RVA 0x67B08; ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateEnumerator_class_RegKeyItemFetcher__EnumerateNextItem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67B08U)));
    return target(self);
}

// RVA 0x69338; ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t SettingValidator_ValidateContainerPathAndGetDepth(std::uint32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69338U)));
    return target(p0, p1, p2);
}

// RVA 0x6A020; ?Create@StateSpace@@SAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_Create(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A020U)));
    return target(p0);
}

// RVA 0x6A204; ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_Create_2(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A204U)));
    return target(p0, p1, p2);
}

// RVA 0x6A430; ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_Create_3(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A430U)));
    return target(p0, p1, p2);
}

// RVA 0x6A67C; ?Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ; PDB internal.
[[nodiscard]] inline const void* StateManagerTelemetry_Provider() {
    using Fn = const void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A67CU)));
    return target();
}

// RVA 0x6B508; ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_GetAppUserModelId(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B508U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6B5C0; ?GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_GetPackageRelativeApplicationId(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B5C0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6B610; ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_GetPackageFamilyName(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B610U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6B744; ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageSid_FamilyMonikerStringToSid(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B744U)));
    return target(p0, p1);
}

// RVA 0x6C710; ?FindDll@@YAPEBU_DLOAD_DLL_ENTRY@@PEBDPEBU_DLOAD_DLL_MAP@@@Z; PDB internal.
[[nodiscard]] inline const void* global_FindDll(const void* p0, const void* p1) {
    using Fn = const void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C710U)));
    return target(p0, p1);
}

// RVA 0x6D750; ?MFPlatformLittleEndian@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_MFPlatformLittleEndian() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D750U)));
    return target();
}

// RVA 0x6F048; ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivUpdateUSKeyComponent(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F048U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x6F480; ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpGetHeaderFromProcess(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F480U)));
    return target(p0, p1);
}

// RVA 0x6F5DC; ?WerpReadPebFromProcess@@YAJPEAX0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpReadPebFromProcess(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F5DCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x72024; ?HexToWord@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_HexToWord(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72024U)));
    return target(p0);
}

// RVA 0x765BC; ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StrCopyOutW(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x765BCU)));
    return target(p0, p1, p2);
}

// RVA 0x76EC8; ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivCreateNonRelativeUSKeyW(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76EC8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x770F8; ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackageFullNameFromId(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x770F8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7729C; ?FormatArchitecture@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatArchitecture(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7729CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x77310; ?FormatVersion@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatVersion(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77310U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x77D00; ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ARI_GetPackagePathForFullName(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77D00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x77DF0; ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ARI_GetPackagePath_CurrentUser(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77DF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x77E80; ?GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ARI_GetPackagePath_Read(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77E80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x77FC0; ?WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapCreate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x77FC0U)));
    return target(p0);
}

// RVA 0x781B8; ?IsValidExtensionWorker@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_IsValidExtensionWorker(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x781B8U)));
    return target(p0);
}

// RVA 0x78818; ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
inline void CreateProcessExtensions_ReleaseAppXContext(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78818U)));
    target(p0);
}

// RVA 0x78A40; ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z; PDB internal.
inline void global_AutoPtrRtlHeapDeallocate_unsigned_char(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78A40U)));
    target(p0);
}

// RVA 0x791D4; ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternetGetPart(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x791D4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7924C; ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z; PDB internal.
inline void global_BreakLogon(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7924CU)));
    target(p0, p1);
}

// RVA 0x794B8; ?PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackageIdBasicFromFamilyName(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x794B8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x79610; ?BthProcessEventOccurrence@@YAXPEBD@Z; PE export.
inline void global_BthProcessEventOccurrence(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0);
}

// RVA 0x79610; ?BthProcessEventOccurrenceResult@@YAXPEBDJ@Z; PE export.
inline void global_BthProcessEventOccurrenceResult(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0, p1);
}

// RVA 0x79610; ?CDPResume@@YAXPEAPEAX@Z; PE export.
inline void global_CDPResume(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0);
}

// RVA 0x79610; ?CDPShutdown@@YAXXZ; PE export.
inline void global_CDPShutdown() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?CDPShutdownBluetooth@@YAXXZ; PE export.
inline void global_CDPShutdownBluetooth() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?CDPSuspend@@YAXPEAPEAX@Z; PE export.
inline void global_CDPSuspend(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0);
}

// RVA 0x79610; ?CDPUninitializeUserService@@YAXXZ; PE export.
inline void global_CDPUninitializeUserService() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?CStdAsyncStubBuffer2_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z; PE export.
inline void global_CStdAsyncStubBuffer2_Disconnect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0);
}

// RVA 0x79610; ?CStdAsyncStubBuffer_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z; PE export.
inline void global_CStdAsyncStubBuffer_Disconnect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0);
}

// RVA 0x79610; ?CStdStubBuffer2_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z; PE export.
inline void global_CStdStubBuffer2_Disconnect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0);
}

// RVA 0x79610; ?ConnectAndAbortSession@Nfp@@YAXPEAUNFP_SESSION_INFO@@@Z; PE export.
inline void Nfp_ConnectAndAbortSession(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(self, p0);
}

// RVA 0x79610; ?DsFreeCloneDcResult@@YAXPEAX@Z; PE export.
inline void global_DsFreeCloneDcResult(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0);
}

// RVA 0x79610; ?FlushUrlmonZonesCache@@YAXXZ; PE export.
inline void global_FlushUrlmonZonesCache() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?FreeEapAuthAttributes@@YAXPEAX@Z; PE export.
inline void global_FreeEapAuthAttributes(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0);
}

// RVA 0x79610; ?FreeEapAuthPacket@@YAXPEAX@Z; PE export.
inline void global_FreeEapAuthPacket(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0);
}

// RVA 0x79610; ?FreeTrafficSelectors@@YAXPEAX@Z; PE export.
inline void global_FreeTrafficSelectors(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0);
}

// RVA 0x79610; ?HMONITOR_UserFree64@@YAXPEAKPEAPEAUHMONITOR__@@@Z; PE export.
inline void global_HMONITOR_UserFree64(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0, p1);
}

// RVA 0x79610; ?HideVAN@@YAXXZ; PE export.
inline void global_HideVAN() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?HotPlugSafeRemovalDriveNotificationW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PE export.
inline void global_HotPlugSafeRemovalDriveNotificationW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0, p1, p2, p3);
}

// RVA 0x79610; ?IECompatLogApplicationProtocolDialog@@YAXPEBG0I@Z; PE export.
inline void global_IECompatLogApplicationProtocolDialog(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = void (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0, p1, p2);
}

// RVA 0x79610; ?IECompatLogControlBlock@@YAXPEAVCLogInformation@ControlLogging@@@Z; PE export.
inline void global_IECompatLogControlBlock(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0);
}

// RVA 0x79610; ?IECompatLogMimeSniffImageNotUpgraded@@YAXPEBG0@Z; PE export.
inline void global_IECompatLogMimeSniffImageNotUpgraded(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0, p1);
}

// RVA 0x79610; ?IECompatLogMimeSniffUnsafe@@YAXPEBG0@Z; PE export.
inline void global_IECompatLogMimeSniffUnsafe(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0, p1);
}

// RVA 0x79610; ?IECompatLogNavigationRestricted@@YAXPEBG00@Z; PE export.
inline void global_IECompatLogNavigationRestricted(const void* p0, const void* p1, const void* p2) {
    using Fn = void (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0, p1, p2);
}

// RVA 0x79610; ?IECompatLogNoCompression@@YAXJ@Z; PE export.
inline void global_IECompatLogNoCompression(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0);
}

// RVA 0x79610; ?IECompatLogProxyContentManaged@@YAXPEBGPEBDHHJK@Z; PE export.
inline void global_IECompatLogProxyContentManaged(const void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = void (*)(const void*, const void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x79610; ?InitUserAgentGlobals@@YAXPEAD@Z; PE export.
inline void global_InitUserAgentGlobals(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0);
}

// RVA 0x79610; ?KccUnInitializeTrigger@@YAXXZ; PE export.
inline void global_KccUnInitializeTrigger() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?KerbClientFree@@YAXPEAX@Z; PE export.
inline void global_KerbClientFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0);
}

// RVA 0x79610; ?KerbClientFreeStoredCred@@YAXPEAU_KERB_STORED_CREDENTIAL@@@Z; PE export.
inline void global_KerbClientFreeStoredCred(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0);
}

// RVA 0x79610; ?KerbClientFreeSupplementalCredentials@@YAXPEAPEAU_SECPKG_SUPPLEMENTAL_CRED_ARRAY@@@Z; PE export.
inline void global_KerbClientFreeSupplementalCredentials(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0);
}

// RVA 0x79610; ?NdrProxyForwardingFunction10@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction10() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction11@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction11() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction12@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction12() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction13@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction13() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction14@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction14() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction15@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction15() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction16@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction16() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction17@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction17() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction18@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction18() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction19@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction19() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction20@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction20() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction21@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction21() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction22@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction22() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction23@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction23() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction24@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction24() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction25@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction25() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction26@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction26() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction27@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction27() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction28@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction28() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction29@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction29() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction30@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction30() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction31@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction31() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction32@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction32() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction3@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction3() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction4@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction4() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction5@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction5() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction6@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction6() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction7@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction7() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction8@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction8() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NdrProxyForwardingFunction9@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction9() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?NrpStopRpcServer@@YAXXZ; PE export.
inline void global_NrpStopRpcServer() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient10@@YAXXZ; PE export.
inline void global_ObjectStublessClient10() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient11@@YAXXZ; PE export.
inline void global_ObjectStublessClient11() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient12@@YAXXZ; PE export.
inline void global_ObjectStublessClient12() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient13@@YAXXZ; PE export.
inline void global_ObjectStublessClient13() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient14@@YAXXZ; PE export.
inline void global_ObjectStublessClient14() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient15@@YAXXZ; PE export.
inline void global_ObjectStublessClient15() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient16@@YAXXZ; PE export.
inline void global_ObjectStublessClient16() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient17@@YAXXZ; PE export.
inline void global_ObjectStublessClient17() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient18@@YAXXZ; PE export.
inline void global_ObjectStublessClient18() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient19@@YAXXZ; PE export.
inline void global_ObjectStublessClient19() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient20@@YAXXZ; PE export.
inline void global_ObjectStublessClient20() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient21@@YAXXZ; PE export.
inline void global_ObjectStublessClient21() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient22@@YAXXZ; PE export.
inline void global_ObjectStublessClient22() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient23@@YAXXZ; PE export.
inline void global_ObjectStublessClient23() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient24@@YAXXZ; PE export.
inline void global_ObjectStublessClient24() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient25@@YAXXZ; PE export.
inline void global_ObjectStublessClient25() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient26@@YAXXZ; PE export.
inline void global_ObjectStublessClient26() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient27@@YAXXZ; PE export.
inline void global_ObjectStublessClient27() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient28@@YAXXZ; PE export.
inline void global_ObjectStublessClient28() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient29@@YAXXZ; PE export.
inline void global_ObjectStublessClient29() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient30@@YAXXZ; PE export.
inline void global_ObjectStublessClient30() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient31@@YAXXZ; PE export.
inline void global_ObjectStublessClient31() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient32@@YAXXZ; PE export.
inline void global_ObjectStublessClient32() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient3@@YAXXZ; PE export.
inline void global_ObjectStublessClient3() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient4@@YAXXZ; PE export.
inline void global_ObjectStublessClient4() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient5@@YAXXZ; PE export.
inline void global_ObjectStublessClient5() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient6@@YAXXZ; PE export.
inline void global_ObjectStublessClient6() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient7@@YAXXZ; PE export.
inline void global_ObjectStublessClient7() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient8@@YAXXZ; PE export.
inline void global_ObjectStublessClient8() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?ObjectStublessClient9@@YAXXZ; PE export.
inline void global_ObjectStublessClient9() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?PAL_GetConsoleSessionInfo@Nfp@@YAXPEAKPEA_N@Z; PE export.
inline void Nfp_PAL_GetConsoleSessionInfo(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(self, p0, p1);
}

// RVA 0x79610; ?PAL_RegisterConsoleDisplayStateNotifications@Nfp@@YAXPEAUIConsoleDisplayStateNotification@1@@Z; PE export.
inline void Nfp_PAL_RegisterConsoleDisplayStateNotifications(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(self, p0);
}

// RVA 0x79610; ?PAL_UnregisterConnectedStandbyNotification@Nfp@@YAXPEAX@Z; PE export.
inline void Nfp_PAL_UnregisterConnectedStandbyNotification(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(self, p0);
}

// RVA 0x79610; ?PAL_UnregisterConsoleDisplayStateNotifications@Nfp@@YAXXZ; PE export.
inline void Nfp_PAL_UnregisterConsoleDisplayStateNotifications(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(self);
}

// RVA 0x79610; ?RasConfigUserProxySettingsW@@YAXHQEAPEAG@Z; PE export.
inline void global_RasConfigUserProxySettingsW(std::int32_t p0, const void* p1) {
    using Fn = void (*)(std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0, p1);
}

// RVA 0x79610; ?ReleaseIESqmMutex@@YAXPEAX@Z; PE export.
inline void global_ReleaseIESqmMutex(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0);
}

// RVA 0x79610; ?ReplicaLinkUpdateDSInstance@@YAXPEAPEAU_ReplicaLink@@PEAU_DSA_RPC_INST@@@Z; PE export.
inline void global_ReplicaLinkUpdateDSInstance(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0, p1);
}

// RVA 0x79610; ?ShutdownVAN@@YAXXZ; PE export.
inline void global_ShutdownVAN() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target();
}

// RVA 0x79610; ?feclient_EfsClientFreeProtectorList@@YAXPEAU_ENCRYPTION_PROTECTOR_LIST@@@Z; PE export.
inline void global_feclient_EfsClientFreeProtectorList(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0);
}

// RVA 0x79610; ?sqlite3_win32_sleep@@YAXK@Z; PE export.
inline void global_sqlite3_win32_sleep(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0);
}

// RVA 0x79610; ?sqlite3_win32_write_debug@@YAXPEBDH@Z; PE export.
inline void global_sqlite3_win32_write_debug(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79610U)));
    target(p0, p1);
}

// RVA 0x79CCC; ?ResultFromKnownLastError@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ResultFromKnownLastError() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79CCCU)));
    return target();
}

// RVA 0x7B108; ?Initialize@Logging@@CAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_Initialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B108U)));
    return target();
}

// RVA 0x7CA68; ?VerifyApplicationUserModelId@Internal@ARI@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_VerifyApplicationUserModelId(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CA68U)));
    return target(self, p0);
}

// RVA 0x7CAB0; ?BeginPanningFeedback@@YAHPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_BeginPanningFeedback(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0);
}

// RVA 0x7CAB0; ?CStdAsyncStubBuffer2_Release@@YAKPEAUIRpcStubBuffer@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_CStdAsyncStubBuffer2_Release(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0);
}

// RVA 0x7CAB0; ?CStdAsyncStubBuffer_AddRef@@YAKPEAUIRpcStubBuffer@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_CStdAsyncStubBuffer_AddRef(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0);
}

// RVA 0x7CAB0; ?CStdAsyncStubBuffer_Release@@YAKPEAUIRpcStubBuffer@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_CStdAsyncStubBuffer_Release(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0);
}

// RVA 0x7CAB0; ?CStdStubBuffer2_CountRefs@@YAKPEAUIRpcStubBuffer@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_CStdStubBuffer2_CountRefs(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0);
}

// RVA 0x7CAB0; ?ComSvcsExceptionFilter@@YAKPEAU_EXCEPTION_POINTERS@@PEBG1@Z; PE export.
[[nodiscard]] inline std::uint32_t global_ComSvcsExceptionFilter(void* p0, const void* p1, const void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0, p1, p2);
}

// RVA 0x7CAB0; ?DSInstanceCompare@@YAHPEAU_DSA_RPC_INST@@0@Z; PE export.
[[nodiscard]] inline std::int32_t global_DSInstanceCompare(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0, p1);
}

// RVA 0x7CAB0; ?DSInstanceFromNTDSAddrEx@@YAPEAU_DSA_RPC_INST@@PEAGP6APEAX_K@Z@Z; PE export.
[[nodiscard]] inline void* global_DSInstanceFromNTDSAddrEx(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0, p1);
}

// RVA 0x7CAB0; ?DSInstanceFromNameEx@@YAPEAU_DSA_RPC_INST@@PEAU_DSNAME@@P6APEAX_K@Z@Z; PE export.
[[nodiscard]] inline void* global_DSInstanceFromNameEx(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0, p1);
}

// RVA 0x7CAB0; ?DebugTest@@YAGGPEAD@Z; PE export.
[[nodiscard]] inline std::uint16_t global_DebugTest(std::uint16_t p0, void* p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0, p1);
}

// RVA 0x7CAB0; ?EndPanningFeedback@@YAHPEAUHWND__@@H@Z; PE export.
[[nodiscard]] inline std::int32_t global_EndPanningFeedback(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0, p1);
}

// RVA 0x7CAB0; ?FormatTagFromWfx@@YAGPEBUtWAVEFORMATEX@@@Z; PE export.
[[nodiscard]] inline std::uint16_t global_FormatTagFromWfx(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0);
}

// RVA 0x7CAB0; ?GetAppPlatformQualifier@@YAPEBGXZ; PE export.
[[nodiscard]] inline const void* global_GetAppPlatformQualifier() {
    using Fn = const void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target();
}

// RVA 0x7CAB0; ?GetGlobalBabyJITEnabled@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_GetGlobalBabyJITEnabled() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target();
}

// RVA 0x7CAB0; ?IsLicensedComponentAC3_ENC@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentAC3_ENC() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target();
}

// RVA 0x7CAB0; ?IsLicensedComponentDOLBY@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentDOLBY() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target();
}

// RVA 0x7CAB0; ?IsLicensedComponentMPEG2@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentMPEG2() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target();
}

// RVA 0x7CAB0; ?IsLicensedComponentMPEG2_ENC@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentMPEG2_ENC() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target();
}

// RVA 0x7CAB0; ?IsValidDSInstance@@YAHPEAU_DSA_RPC_INST@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_IsValidDSInstance(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0);
}

// RVA 0x7CAB0; ?MFGetPlatformFlags@@YAKXZ; PE export.
[[nodiscard]] inline std::uint32_t global_MFGetPlatformFlags() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target();
}

// RVA 0x7CAB0; ?MFGetPlatformVersion@@YAKXZ; PE export.
[[nodiscard]] inline std::uint32_t global_MFGetPlatformVersion() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target();
}

// RVA 0x7CAB0; ?MFPlatformBigEndian@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_MFPlatformBigEndian() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target();
}

// RVA 0x7CAB0; ?MapSpnServiceClass@@YAPEBGPEAG@Z; PE export.
[[nodiscard]] inline const void* global_MapSpnServiceClass(void* p0) {
    using Fn = const void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0);
}

// RVA 0x7CAB0; ?MtxCluIsClusterPresent@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_MtxCluIsClusterPresent() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target();
}

// RVA 0x7CAB0; ?PAL_BluetoothEnableDiscovery@Nfp@@YAHPEAXH@Z; PE export.
[[nodiscard]] inline std::int32_t Nfp_PAL_BluetoothEnableDiscovery(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(self, p0, p1);
}

// RVA 0x7CAB0; ?PAL_BluetoothFindDeviceClose@Nfp@@YAHPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t Nfp_PAL_BluetoothFindDeviceClose(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(self, p0);
}

// RVA 0x7CAB0; ?PAL_BluetoothFindFirstDevice@Nfp@@YAPEAXPEBU_BLUETOOTH_DEVICE_SEARCH_PARAMS@@PEAU_BLUETOOTH_DEVICE_INFO@@@Z; PE export.
[[nodiscard]] inline void* Nfp_PAL_BluetoothFindFirstDevice(void* self, const void* p0, void* p1) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(self, p0, p1);
}

// RVA 0x7CAB0; ?PAL_BluetoothFindRadioClose@Nfp@@YAHPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t Nfp_PAL_BluetoothFindRadioClose(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(self, p0);
}

// RVA 0x7CAB0; ?PAL_HasWFDHardwareSupport@Nfp@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t Nfp_PAL_HasWFDHardwareSupport(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(self);
}

// RVA 0x7CAB0; ?PAL_RegisterConnectedStandbyNotification@Nfp@@YAPEAXPEAXP6AK0K0@Z@Z; PE export.
[[nodiscard]] inline void* Nfp_PAL_RegisterConnectedStandbyNotification(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(self, p0, p1);
}

// RVA 0x7CAB0; ?ReplicaLinkSizeFromParts@@YAKPEAU_DSA_RPC_INST@@PEAU_PAS_Data@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_ReplicaLinkSizeFromParts(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0, p1);
}

// RVA 0x7CAB0; ?UpdatePanningFeedback@@YAHPEAUHWND__@@JJH@Z; PE export.
[[nodiscard]] inline std::int32_t global_UpdatePanningFeedback(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7CAB0; ?ValidateWaveFormat@@YAHPEBUtWAVEFORMATEX@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_ValidateWaveFormat(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0);
}

// RVA 0x7CAB0; ?WasDTCInstalledBySQL@@YAJXZ; PE export.
[[nodiscard]] inline std::int32_t global_WasDTCInstalledBySQL() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target();
}

// RVA 0x7CAB0; ?sqlite3_win32_is_nt@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_sqlite3_win32_is_nt() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target();
}

// RVA 0x7CAB0; ?sqlite3_win32_mbcs_to_utf8@@YAPEADPEBD@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_mbcs_to_utf8(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0);
}

// RVA 0x7CAB0; ?sqlite3_win32_mbcs_to_utf8_v2@@YAPEADPEBDH@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_mbcs_to_utf8_v2(const void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0, p1);
}

// RVA 0x7CAB0; ?sqlite3_win32_set_directory@@YAHKPEBG@Z; PE export.
[[nodiscard]] inline std::int32_t global_sqlite3_win32_set_directory(std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0, p1);
}

// RVA 0x7CAB0; ?sqlite3_win32_unicode_to_utf8@@YAPEADPEBG@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_unicode_to_utf8(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0);
}

// RVA 0x7CAB0; ?sqlite3_win32_utf8_to_mbcs@@YAPEADPEBD@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_utf8_to_mbcs(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0);
}

// RVA 0x7CAB0; ?sqlite3_win32_utf8_to_mbcs_v2@@YAPEADPEBDH@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_utf8_to_mbcs_v2(const void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0, p1);
}

// RVA 0x7CAB0; ?sqlite3_win32_utf8_to_unicode@@YAPEAGPEBD@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_utf8_to_unicode(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(p0);
}

// RVA 0x7CEF0; ?GetContentUriRules@_APPLICATION@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* APPLICATION_GetContentUriRules(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CEF0U)));
    return target(self);
}

// RVA 0x7D430; ?GetPackageApplicationContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEntry@ARI@@IIPEAPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_GetPackageApplicationContextFromPackageGraph(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D430U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x7DCF0; ?SbFilterProcedure_GetFileVersion@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_SbFilterProcedure_GetFileVersion(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DCF0U)));
    return target(p0);
}

// RVA 0x7DD00; ?SbFilterProcedure_Registry@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_SbFilterProcedure_Registry(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DD00U)));
    return target(p0);
}

// RVA 0x7DD30; ?SbFilterProcedure_KernelBase@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_SbFilterProcedure_KernelBase(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DD30U)));
    return target(p0);
}

// RVA 0x7DDE0; ?pcwum_StmCoalesceChunks@@YAJPEAPEAXPEAKPEAU_STM_STREAM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_pcwum_StmCoalesceChunks(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DDE0U)));
    return target(p0, p1, p2);
}

// RVA 0x7DE80; ?KerbKdcReplyContainsTgt@@YAEPEAUKERB_ENCRYPTED_KDC_REPLY@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_KerbKdcReplyContainsTgt(void* p0) {
    using Fn = std::uint8_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DE80U)));
    return target(p0);
}

// RVA 0x7DE80; ?PAL_IsMachineDomainJoined@Nfp@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool Nfp_PAL_IsMachineDomainJoined(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DE80U)));
    return target(self);
}

// RVA 0x7DF30; ?CallBlockTabForDialogUntilActive@@YAJPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_CallBlockTabForDialogUntilActive(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DF30U)));
    return target(p0);
}

// RVA 0x7DF30; ?DiscoverEndpointEx@@YAJPEBG00KKPEAKPEAW4MDMAuthPolicy@@PEAPEAG333@Z; PE export.
[[nodiscard]] inline std::int32_t global_DiscoverEndpointEx(const void* p0, const void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DF30U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x7DF30; ?DiscoveryAsync@@YAJPEAXPEBG1KP6AX0J1111@Z@Z; PE export.
[[nodiscard]] inline std::int32_t global_DiscoveryAsync(void* p0, const void* p1, const void* p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DF30U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7DF30; ?FindDiscoveryServiceAsync@@YAJPEAXPEBGP6AX0J1H@Z@Z; PE export.
[[nodiscard]] inline std::int32_t global_FindDiscoveryServiceAsync(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DF30U)));
    return target(p0, p1, p2);
}

// RVA 0x7DF30; ?FindDiscoveryServiceEx@@YAJPEBGKPEAPEBGPEAH@Z; PE export.
[[nodiscard]] inline std::int32_t global_FindDiscoveryServiceEx(const void* p0, std::uint32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DF30U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7DF30; ?MFEnumLocalMFTRegistrations@@YAJPEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t global_MFEnumLocalMFTRegistrations(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DF30U)));
    return target(p0);
}

// RVA 0x7DF30; ?MFGetRandomNumber@@YAJPEAXK@Z; PE export.
[[nodiscard]] inline std::int32_t global_MFGetRandomNumber(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DF30U)));
    return target(p0, p1);
}

// RVA 0x7E070; ?KerbClientBuildAsReqAuthenticator@@YAJPEAU_KERB_ENCRYPTION_KEY@@0PEAT_LARGE_INTEGER@@PEAUKERB_PA_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildAsReqAuthenticator(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E070; ?KerbClientBuildEncryptedAuthData@@YAJKPEAU_KERB_ENCRYPTION_KEY@@PEAUPKERB_AUTHORIZATION_DATA_s@@PEAUKERB_ENCRYPTED_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildEncryptedAuthData(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E070; ?KerbClientBuildExplicitArmorKey@@YAJPEAU_KERB_ENCRYPTION_KEY@@0000@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildExplicitArmorKey(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7E070; ?KerbClientBuildFastArmoredKdcRequest@@YAJPEAUKERB_KDC_REQUEST@@PEAUKERB_PA_DATA@@PEAUKrbFastArmor@@PEAU_KERB_ENCRYPTION_KEY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildFastArmoredKdcRequest(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E070; ?KerbClientBuildTicketArmorKey@@YAJPEAU_KERB_ENCRYPTION_KEY@@00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildTicketArmorKey(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0, p1, p2);
}

// RVA 0x7E070; ?KerbClientComputeTgsChecksum@@YAJPEAUKERB_KDC_REQUEST_BODY@@PEAU_KERB_ENCRYPTION_KEY@@KPEAUKERB_CHECKSUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientComputeTgsChecksum(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E070; ?KerbClientDecryptApReply@@YAJPEAUKERB_ENCRYPTED_DATA@@PEAU_KERB_ENCRYPTION_KEY@@PEAPEAUKERB_ENCRYPTED_AP_REPLY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientDecryptApReply(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0, p1, p2);
}

// RVA 0x7E070; ?KerbClientDecryptPacCredentials@@YAJPEAU_KERB_ENCRYPTION_KEY@@KKKPEAEPEAPEAU_SECPKG_SUPPLEMENTAL_CRED_ARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientDecryptPacCredentials(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x7E070; ?KerbClientPackApReply@@YAJPEAUKERB_AP_REPLY@@PEAUKERB_ENCRYPTED_AP_REPLY@@PEAU_KERB_ENCRYPTION_KEY@@PEAPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientPackApReply(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7E070; ?KerbClientPackAsn1Buffer@@YAJPEAXKPEAU_KERB_ASN1_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientPackAsn1Buffer(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0, p1, p2);
}

// RVA 0x7E070; ?KerbClientSharedInit@@YAJPEBU_KerbClientConfiguration@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientSharedInit(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0);
}

// RVA 0x7E070; ?KerbClientUnpackAsn1BufferVoid@@YAJAEBU_KERB_ASN1_DATA@@KPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientUnpackAsn1BufferVoid(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0, p1, p2);
}

// RVA 0x7E070; ?KerbClientUnpackKdcReplyBody@@YAJPEAUKERB_ENCRYPTED_DATA@@PEAU_KERB_ENCRYPTION_KEY@@1KKPEAKPEAPEAU2@PEAJPEAPEAUKERB_ENCRYPTED_KDC_REPLY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientUnpackKdcReplyBody(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x7E070; ?KerbClientUpdateSharedConfiguration@@YAJPEAU_KerbSharedConfiguration@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientUpdateSharedConfiguration(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0, p1);
}

// RVA 0x7E070; ?KerbClientVerifyChecksum@@YAJPEAU_KERB_ENCRYPTION_KEY@@KKPEBEK1PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyChecksum(void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, std::uint32_t p4, const void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x7E070; ?KerbClientVerifyEncryptedChallengePaData@@YAJPEAU_KERB_ENCRYPTION_KEY@@0PEAUKERB_PA_DATA@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyEncryptedChallengePaData(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E070; ?KerbClientVerifyFastArmoredKdcReply@@YAJPEAUKERB_KDC_REQUEST@@PEAPEAUKERB_KDC_REPLY@@PEAU_KERB_ENCRYPTION_KEY@@2PEAT_LARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyFastArmoredKdcReply(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7E070; ?KerbClientVerifyFastArmoredKerbError@@YAJHPEAPEAUKERB_ERROR@@PEAU_KERB_ENCRYPTION_KEY@@PEAPEAUKrbFastResponse@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyFastArmoredKerbError(std::int32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E070; ?KerbClientVerifyFastArmoredTgsReply@@YAJPEAUKERB_KDC_REQUEST@@PEAPEAUKERB_KDC_REPLY@@PEAU_KERB_ENCRYPTION_KEY@@22PEAT_LARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyFastArmoredTgsReply(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x7E070; ?KerbDHGetLittleEndianPublicKey@@YAJPEAXPEAU_CRYPTOAPI_BLOB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbDHGetLittleEndianPublicKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0, p1);
}

// RVA 0x7E070; ?KerbDHGetSharedSecretFromCapiKeyBuffer@@YAJPEAXAEBU_CRYPTOAPI_BLOB@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbDHGetSharedSecretFromCapiKeyBuffer(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0, p1, p2);
}

// RVA 0x7E070; ?KerbPackKdcReplyWithEncryptedSessionKey@@YAJPEAUKERB_ENCRYPTED_KDC_REPLY@@PEAXP6AJ1PEAU_KERB_ENCRYPTION_KEY@@2@ZKPEAU_KERB_ASN1_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbPackKdcReplyWithEncryptedSessionKey(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7E080; ?KerbDHCreateBCryptKey@@YAJAEBU_CERT_X942_DH_PARAMETERS@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbDHCreateBCryptKey(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E080U)));
    return target(p0, p1);
}

// RVA 0x7E220; ?LsaOfflineOpenPolicyExternal@@YAJPEAG000PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LsaOfflineOpenPolicyExternal(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E220U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7E220; ?SamIRandomizeStoredPassword@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SamIRandomizeStoredPassword(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E220U)));
    return target(p0);
}

// RVA 0x7E220; ?SamIValidateAccountName@@YAJPEAXPEAU_UNICODE_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SamIValidateAccountName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E220U)));
    return target(p0, p1);
}

// RVA 0x7E220; ?SamOfflineConnectExternal@@YAJPEAG000PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SamOfflineConnectExternal(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E220U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7E2C0; ?CancelProcessEapAuthPacket@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CancelProcessEapAuthPacket(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0);
}

// RVA 0x7E2C0; ?CloseFidoAuthenticationSession@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CloseFidoAuthenticationSession(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0);
}

// RVA 0x7E2C0; ?CreateAuthBuffer@@YAJPEBG0PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateAuthBuffer(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2);
}

// RVA 0x7E2C0; ?CreateTokenAuthBuffer@@YAJPEBG0PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateTokenAuthBuffer(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2);
}

// RVA 0x7E2C0; ?CreateTokenAuthBufferEx@@YAJPEBG0HPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateTokenAuthBufferEx(const void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E2C0; ?DsAddCloneDCW@@YAKPEAXPEBG1PEAPEAG2PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DsAddCloneDCW(void* p0, const void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, const void*, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x7E2C0; ?GetFidoAuthenticationSessionStatus@@YAJPEAXPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFidoAuthenticationSessionStatus(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1);
}

// RVA 0x7E2C0; ?GetSerializedAuthBuffer@@YAJPEAXPEAKPEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetSerializedAuthBuffer(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2);
}

// RVA 0x7E2C0; ?HotPlugChildWithInvalidIdW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugChildWithInvalidIdW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E2C0; ?HotPlugDriverBlockedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugDriverBlockedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E2C0; ?HotPlugEjectVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugEjectVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E2C0; ?HotPlugHibernateVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugHibernateVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E2C0; ?HotPlugRemovalVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugRemovalVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E2C0; ?HotPlugSafeRemovalNotificationW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugSafeRemovalNotificationW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E2C0; ?HotPlugStandbyVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugStandbyVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E2C0; ?HotPlugWarmEjectVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugWarmEjectVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E2C0; ?IsActiveAutoTriggerConnection@@YAKPEBG0PEAU_GUID@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_IsActiveAutoTriggerConnection(const void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E2C0; ?KccExecuteTask@@YAKKPEAT__MIDL_drsuapi_0029@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KccExecuteTask(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1);
}

// RVA 0x7E2C0; ?KccGetFailureCache@@YAKKPEAPEAU_DS_REPL_KCC_DSA_FAILURESW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KccGetFailureCache(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1);
}

// RVA 0x7E2C0; ?KccUnInitializeWait@@YAKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KccUnInitializeWait(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0);
}

// RVA 0x7E2C0; ?NcaEngineClose@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaEngineClose(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0);
}

// RVA 0x7E2C0; ?NcaEngineOpen@@YAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaEngineOpen(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0);
}

// RVA 0x7E2C0; ?NcaExecuteAndCaptureLogs@@YAKPEAXPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaExecuteAndCaptureLogs(void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1);
}

// RVA 0x7E2C0; ?NcaNetworkClose@@YAKPEAX0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaNetworkClose(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1);
}

// RVA 0x7E2C0; ?NcaNetworkOpen@@YAKPEAXPEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaNetworkOpen(void* p0, const void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2);
}

// RVA 0x7E2C0; ?NcaStatusEventSubscribe@@YAKPEAXP6AX0PEBUNCA_STATUS_EVENT_@@@Z0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaStatusEventSubscribe(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E2C0; ?NcaStatusEventUnsubscribe@@YAKPEAX0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaStatusEventUnsubscribe(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1);
}

// RVA 0x7E2C0; ?NcaToggleNamePreferenceState@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaToggleNamePreferenceState(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0);
}

// RVA 0x7E2C0; ?NrpStartRpcServer@@YAJE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NrpStartRpcServer(std::uint8_t p0) {
    using Fn = std::int32_t (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0);
}

// RVA 0x7E2C0; ?PAL_CreateUnicastIpAddressEntry@Nfp@@YAKPEBU_MIB_UNICASTIPADDRESS_ROW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Nfp_PAL_CreateUnicastIpAddressEntry(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(self, p0);
}

// RVA 0x7E2C0; ?PAL_DeleteUnicastIpAddressEntry@Nfp@@YAKPEBU_MIB_UNICASTIPADDRESS_ROW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Nfp_PAL_DeleteUnicastIpAddressEntry(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(self, p0);
}

// RVA 0x7E2C0; ?RasGetDeviceConfigInfo@@YAKPEAXPEAK11PEAE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_RasGetDeviceConfigInfo(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7E2C0; ?RasRpcConnectServer@@YAKPEAGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_RasRpcConnectServer(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1);
}

// RVA 0x7E2C0; ?RasSetDeviceConfigInfo@@YAKPEAXKKPEAE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_RasSetDeviceConfigInfo(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E2C0; ?RasSetPerConnectionProxy@@YAKPEAGPEAXKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_RasSetPerConnectionProxy(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E2C0; ?RegWinStationQueryExW@@YAJPEAGPEAU_WINSTATIONCONFIG2W@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegWinStationQueryExW(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2);
}

// RVA 0x7E2C0; ?StartAuthenticateFidoClientData@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StartAuthenticateFidoClientData(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0);
}

// RVA 0x7E2C0; ?StartSigningFidoClientData@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StartSigningFidoClientData(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0);
}

// RVA 0x7E2C0; ?Tbsi_Get_TCG_Logs@@YAIIPEAIPEAEI0I@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Tbsi_Get_TCG_Logs(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x7E2C0; ?WiFiDevNodeOff@NetWPHelper@@YAKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t NetWPHelper_WiFiDevNodeOff(void* self, std::uint32_t p0) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(self, p0);
}

// RVA 0x7E2C0; ?feclient_EfsClientDecryptFile@@YAKPEBGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientDecryptFile(const void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1);
}

// RVA 0x7E2C0; ?feclient_EfsClientDuplicateEncryptionInfo@@YAKPEBG0KKPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientDuplicateEncryptionInfo(const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::uint32_t (*)(const void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7E2C0; ?feclient_EfsClientEncryptFileEx@@YAKPEBG0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientEncryptFileEx(const void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1);
}

// RVA 0x7E2C0; ?feclient_EfsClientQueryProtectors@@YAKPEBGPEAPEAU_ENCRYPTION_PROTECTOR_LIST@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientQueryProtectors(const void* p0, void* p1) {
    using Fn = std::uint32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E2C0U)));
    return target(p0, p1);
}

// RVA 0x7E390; ?PAL_BluetoothFindFirstRadio@Nfp@@YAPEAXPEBU_BLUETOOTH_FIND_RADIO_PARAMS@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline void* Nfp_PAL_BluetoothFindFirstRadio(void* self, const void* p0, void* p1) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E390U)));
    return target(self, p0, p1);
}

// RVA 0x7E4F0; ?HotPlugEjectDevice@@YAKPEAUHWND__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugEjectDevice(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E4F0U)));
    return target(p0, p1, p2);
}

// RVA 0x7E4F0; ?HotPlugEjectDeviceEx@@YAKPEAUHWND__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugEjectDeviceEx(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E4F0U)));
    return target(p0, p1, p2);
}

// RVA 0x7E5A0; ?CvCreateDataSource@@YAJKGKPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CvCreateDataSource(std::uint32_t p0, std::uint16_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint16_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E5A0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E5D0; ?ReleaseEnterprisePolicyValue@@YAJPEAPEAUEnterprisePolicyValue@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseEnterprisePolicyValue(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E5D0U)));
    return target(p0);
}

// RVA 0x7E5D0; ?ReleaseUpdatePolicyValue@@YAJPEAPEAUUpdatePolicyValue@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseUpdatePolicyValue(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E5D0U)));
    return target(p0);
}

// RVA 0x7E690; ?CleanBrowserEmulationCache@@YAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CleanBrowserEmulationCache(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0);
}

// RVA 0x7E690; ?ClearSessionBasedEmulationData@@YAJHPEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClearSessionBasedEmulationData(std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1);
}

// RVA 0x7E690; ?CoInternetGetBrowserEmulationState@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetGetBrowserEmulationState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0);
}

// RVA 0x7E690; ?CoInternetGetBrowserUserAgentMode@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetGetBrowserUserAgentMode(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0);
}

// RVA 0x7E690; ?CoInternetSetBrowserEmulationState@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetSetBrowserEmulationState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0);
}

// RVA 0x7E690; ?CoInternetSetBrowserUserAgentMode@@YAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetSetBrowserUserAgentMode(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0);
}

// RVA 0x7E690; ?CreateBrowserEmulationFilter@@YAJHPEAPEAUIBrowserEmulationFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateBrowserEmulationFilter(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1);
}

// RVA 0x7E690; ?CreateDomainListBrowserEmulationFilter@@YAJHPEAPEAUIDomainListBrowserEmulationFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDomainListBrowserEmulationFilter(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1);
}

// RVA 0x7E690; ?CreateIETldListManager@@YAJPEAPEAUIIETldListManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateIETldListManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0);
}

// RVA 0x7E690; ?CreateReadOnlyBrowserEmulationFilter@@YAJHPEAPEAUIReadOnlyBrowserEmulationFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateReadOnlyBrowserEmulationFilter(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1);
}

// RVA 0x7E690; ?DeleteBrowserEmulationUserData@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteBrowserEmulationUserData(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0);
}

// RVA 0x7E690; ?DoesSiteRequireActiveX@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DoesSiteRequireActiveX(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1);
}

// RVA 0x7E690; ?DoesSiteRequireVBScript@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DoesSiteRequireVBScript(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1);
}

// RVA 0x7E690; ?GetActiveXCompatFlags@@YAJPEAUIUri@@PEAHPEAU_GUID@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetActiveXCompatFlags(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E690; ?GetMinLayoutWidthFromCVList@@YAJPEAUIUri@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMinLayoutWidthFromCVList(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1);
}

// RVA 0x7E690; ?GetZoneFromFileUri@@YAJPEAUIUri@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromFileUri(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1);
}

// RVA 0x7E690; ?GetZoneFromUriPrivate@@YAJPEAUIInternetSecurityManagerEx2@@PEAUIUri@@PEAKKPEAPEAG2K2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromUriPrivate(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x7E690; ?GetZoneFromUrlPrivate@@YAJPEAUIInternetSecurityManager@@PEBGPEAKKK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromUrlPrivate(void* p0, const void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x7E690; ?GetZoneFromUrlPrivateForWebPlatform@@YAJPEAUIWebPlatformSecurityManager@@PEAUIUri@@PEAKKPEAPEAG2K2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromUrlPrivateForWebPlatform(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x7E690; ?IEGetZoneIUri@@YAJPEAUIUri@@HPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IEGetZoneIUri(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E690; ?IsRedirectToBrokerNeeded@@YAJPEBGPEBX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsRedirectToBrokerNeeded(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1);
}

// RVA 0x7E690; ?LCIEGetRedirectionPolicyForURL2@@YAJPEBGHHKPEAKPEAHPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LCIEGetRedirectionPolicyForURL2(const void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x7E690; ?LCIEGetRedirectionPolicyForURL@@YAJPEBGHHKPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LCIEGetRedirectionPolicyForURL(const void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x7E690; ?MapBrowserEmulationStateToUserAgent@@YAJPEBXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapBrowserEmulationStateToUserAgent(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1);
}

// RVA 0x7E690; ?MapUriToBrowserEmulationState@@YAJPEAUIInternetSecurityManagerEx2@@PEAUIUri@@HPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapUriToBrowserEmulationState(void* p0, void* p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7E690; ?RegisterPermanentUrlRedirectionPolicyManager@@YAJPEAUIUrlRedirectionPolicyManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterPermanentUrlRedirectionPolicyManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0);
}

// RVA 0x7E690; ?ShouldAllowBFCaching@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowBFCaching(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1);
}

// RVA 0x7E690; ?ShouldAllowFlashForImmersiveBrowser@@YAJPEAUIUri@@HPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowFlashForImmersiveBrowser(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1, p2);
}

// RVA 0x7E690; ?ShouldAllowGDITextMetrics@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowGDITextMetrics(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1);
}

// RVA 0x7E690; ?ShouldAllowNaturalTextMetrics@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowNaturalTextMetrics(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1);
}

// RVA 0x7E690; ?ShouldEnableUTF8QueryString@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldEnableUTF8QueryString(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1);
}

// RVA 0x7E690; ?ShouldRestrictPrerender@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldRestrictPrerender(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target(p0, p1);
}

// RVA 0x7E690; ?UnregisterPermanentUrlRedirectionPolicyManager@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_UnregisterPermanentUrlRedirectionPolicyManager() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target();
}

// RVA 0x7E690; ?Urlmon_CleanIETldListCache@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_Urlmon_CleanIETldListCache() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E690U)));
    return target();
}

// RVA 0x7E6C0; ?UrlmonCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UrlmonCreateInstance(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E6C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x80DDC; ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z; PDB internal.
[[nodiscard]] inline const void* URL_FeedPort(void* self, const void* p0, void* p1) {
    using Fn = const void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80DDCU)));
    return target(self, p0, p1);
}

// RVA 0x80E78; ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t URL_STRING_CompareMarkWith(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80E78U)));
    return target(self, p0);
}

// RVA 0x833B0; ?BthTraceLocalRadioInfo@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_BthTraceLocalRadioInfo() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target();
}

// RVA 0x833B0; ?CDPAcquireNetworkingInternal@@YAJPEADIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPAcquireNetworkingInternal(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2);
}

// RVA 0x833B0; ?CDPCreateAFSUserSettingsInternal@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAFSUserSettingsInternal(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1);
}

// RVA 0x833B0; ?CDPCreateAccountInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAccountInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateAccountProviderInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAccountProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateActivity@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivity(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateActivityAsset@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityAsset(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateActivityAssetInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityAssetInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateActivityInternal@@YAJPEAU_GUID@@PEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1);
}

// RVA 0x833B0; ?CDPCreateActivityStoreInfoInternal@@YAJPEBD_NPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreInfoInternal(const void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2);
}

// RVA 0x833B0; ?CDPCreateActivityStoreInfoWatcher@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreInfoWatcher(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateActivityStoreInfoWatcherInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreInfoWatcherInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateActivityStoreReader@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreReader(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1);
}

// RVA 0x833B0; ?CDPCreateActivityStoreReaderInternal@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreReaderInternal(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1);
}

// RVA 0x833B0; ?CDPCreateAllDevicesQuery@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAllDevicesQuery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateAnonymousAccount@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAnonymousAccount(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateAppControlClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppControlClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateAppControlClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppControlClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateAppId@@YAJIPEBDG0PEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppId(std::uint32_t p0, const void* p1, std::uint16_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, std::uint16_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x833B0; ?CDPCreateAuthInfo@@YAJPEBD0000PEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAuthInfo(const void* p0, const void* p1, const void* p2, const void* p3, const void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x833B0; ?CDPCreateAuxiliaryStreamClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAuxiliaryStreamClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateAuxiliaryStreamClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAuxiliaryStreamClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateAuxiliaryStreamHost@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAuxiliaryStreamHost(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x833B0; ?CDPCreateAuxiliaryStreamHostInternal@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAuxiliaryStreamHostInternal(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x833B0; ?CDPCreateAzureActiveDirectoryAccount@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAzureActiveDirectoryAccount(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1);
}

// RVA 0x833B0; ?CDPCreateBinaryClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateBinaryClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateBinaryHost@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryHost(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x833B0; ?CDPCreateBinaryHostInternal@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryHostInternal(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x833B0; ?CDPCreateBinaryHostWithSettings@@YAJPEAPEAX0PEBDIPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryHostWithSettings(void* p0, void* p1, const void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x833B0; ?CDPCreateCallbackNotifierInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCallbackNotifierInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateComObjectInternal@@YAJPEBD0_NAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateComObjectInternal(const void* p0, const void* p1, bool p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, bool, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x833B0; ?CDPCreateCrossPlatformAppId@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCrossPlatformAppId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateCrossPlatformAppIdFromAppId@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCrossPlatformAppIdFromAppId(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1);
}

// RVA 0x833B0; ?CDPCreateDeviceQuery@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceQuery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateDeviceQueryInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceQueryInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1);
}

// RVA 0x833B0; ?CDPCreateDeviceQueryWithIdentity@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceQueryWithIdentity(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1);
}

// RVA 0x833B0; ?CDPCreateDirectNotificationHost@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDirectNotificationHost(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateLegacyHostInternal@@YAJPEAPEAX0PEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateLegacyHostInternal(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2);
}

// RVA 0x833B0; ?CDPCreateMediaClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMediaClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateMediaClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMediaClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateMediaHost@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMediaHost(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x833B0; ?CDPCreateMediaHostInternal@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMediaHostInternal(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x833B0; ?CDPCreateMessagingClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMessagingClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateMessagingClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMessagingClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateMessagingHost@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMessagingHost(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x833B0; ?CDPCreateMessagingHostInternal@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMessagingHostInternal(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x833B0; ?CDPCreateMicrosoftAccount@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMicrosoftAccount(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1);
}

// RVA 0x833B0; ?CDPCreateRemoteUserInternal@@YAJ_NPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateRemoteUserInternal(bool p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(bool, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2);
}

// RVA 0x833B0; ?CDPCreateSensorClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateSensorClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateSensorClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateSensorClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateSensorHost@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateSensorHost(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x833B0; ?CDPCreateSensorHostInternal@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateSensorHostInternal(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x833B0; ?CDPCreateTask@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTask(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateTaskInternal@@YAJPEAU_GUID@@PEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTaskInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1);
}

// RVA 0x833B0; ?CDPCreateTouchClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTouchClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateTouchClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTouchClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateTouchHost@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTouchHost(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x833B0; ?CDPCreateTouchHostInternal@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTouchHostInternal(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x833B0; ?CDPCreateUserNotificationClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateUserNotificationClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateUserServiceNotificationClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateUserServiceNotificationClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPCreateWebAccountProviderCallbackInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateWebAccountProviderCallbackInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPFixAccounts@@YAJPEAUHWND__@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPFixAccounts(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1);
}

// RVA 0x833B0; ?CDPGetActivityStore@@YAJGPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStore(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1);
}

// RVA 0x833B0; ?CDPGetActivityStoreForAccount@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForAccount(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1);
}

// RVA 0x833B0; ?CDPGetActivityStoreForAccountInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForAccountInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1);
}

// RVA 0x833B0; ?CDPGetActivityStoreForStoreInfo@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForStoreInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1);
}

// RVA 0x833B0; ?CDPGetActivityStoreForStoreInfoInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForStoreInfoInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1);
}

// RVA 0x833B0; ?CDPGetActivityStoreInternal@@YAJGPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreInternal(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1);
}

// RVA 0x833B0; ?CDPGetDeviceCache@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetDeviceCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPGetDeviceCacheInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetDeviceCacheInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPGetHost@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetHost(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPGetLogger@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetLogger(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPGetResourceHandler@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetResourceHandler(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPGetResourceManager@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetResourceManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPGetSystemAppId@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetSystemAppId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPGetUserActivitySettings@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetUserActivitySettings(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPGetUserActivitySettingsInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetUserActivitySettingsInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPInitialize@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target();
}

// RVA 0x833B0; ?CDPInitializeActivitiesSync@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeActivitiesSync() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target();
}

// RVA 0x833B0; ?CDPInitializeUserService@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeUserService() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target();
}

// RVA 0x833B0; ?CDPPreShutdown@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPPreShutdown() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target();
}

// RVA 0x833B0; ?CDPReleaseNetworkingInternal@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPReleaseNetworkingInternal(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPSetAFSUserSettingsAccessibleInternal@@YAJ_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetAFSUserSettingsAccessibleInternal(bool p0) {
    using Fn = std::int32_t (*)(bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPSetAccountProviderInternal@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetAccountProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CDPSetServicePid@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetServicePid() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target();
}

// RVA 0x833B0; ?CDPSetWebAccountProviderCallbackInternal@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetWebAccountProviderCallbackInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?CStdAsyncStubBuffer2_Connect@@YAJPEAUIRpcStubBuffer@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer2_Connect(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1);
}

// RVA 0x833B0; ?CStdAsyncStubBuffer_Connect@@YAJPEAUIRpcStubBuffer@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer_Connect(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1);
}

// RVA 0x833B0; ?CStdAsyncStubBuffer_Invoke@@YAJPEAUIRpcStubBuffer@@PEAUtagRPCOLEMESSAGE@@PEAUIRpcChannelBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer_Invoke(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2);
}

// RVA 0x833B0; ?CStdAsyncStubBuffer_QueryInterface@@YAJPEAUIRpcStubBuffer@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer_QueryInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2);
}

// RVA 0x833B0; ?CStdStubBuffer2_Connect@@YAJPEAUIRpcStubBuffer@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdStubBuffer2_Connect(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1);
}

// RVA 0x833B0; ?CStdStubBuffer2_QueryInterface@@YAJPEAUIRpcStubBuffer@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdStubBuffer2_QueryInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2);
}

// RVA 0x833B0; ?CreateProcessInChamber@NetWPHelper@@YAJPEBG00PEAGHK0PEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t NetWPHelper_CreateProcessInChamber(void* self, const void* p0, const void* p1, const void* p2, void* p3, std::int32_t p4, std::uint32_t p5, const void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, void*, std::int32_t, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x833B0; ?CreateProviderAggregator@Nfp@@YAJ_NPEAPEAUIProviderAggregator@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_CreateProviderAggregator(void* self, bool p0, void* p1) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(self, p0, p1);
}

// RVA 0x833B0; ?CvInitialize@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CvInitialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target();
}

// RVA 0x833B0; ?CvUninitialize@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CvUninitialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target();
}

// RVA 0x833B0; ?DecodeWspHeaders@@YAJPEAEKPEAPEAEPEAKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DecodeWspHeaders(void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x833B0; ?GetChamberSidFromId@NetWPHelper@@YAJPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t NetWPHelper_GetChamberSidFromId(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(self, p0, p1);
}

// RVA 0x833B0; ?PAL_AllowNetworkInterface@Nfp@@YAJAEAU_GUID@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_AllowNetworkInterface(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(self, p0, p1);
}

// RVA 0x833B0; ?PAL_ConvertAppIdToPackageName@Nfp@@YAJPEAGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_ConvertAppIdToPackageName(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(self, p0, p1);
}

// RVA 0x833B0; ?PAL_CreateForegroundNotifier@Nfp@@YAJKPEAUIForegroundNotification@1@_NPEAPEAUIForegroundNotifier@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_CreateForegroundNotifier(void* self, std::uint32_t p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x833B0; ?PAL_GetCallingApplicationInfo@Nfp@@YAJPEAPEAGPEAPEAXPEAK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_GetCallingApplicationInfo(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x833B0; ?PAL_IsInteractiveApplicationId@Nfp@@YAJPEBGKPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_IsInteractiveApplicationId(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x833B0; ?PAL_OpenProcessForQuery@Nfp@@YAJHKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_OpenProcessForQuery(void* self, std::int32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x833B0; ?PAL_ServiceFreeTransientObjectSecurityAttribute@Nfp@@YAJPEAPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_ServiceFreeTransientObjectSecurityAttribute(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(self, p0);
}

// RVA 0x833B0; ?PAL_ServiceQueryTransientObjectSecurityAttribute@Nfp@@YAJPEBGPEAPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_ServiceQueryTransientObjectSecurityAttribute(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(self, p0, p1);
}

// RVA 0x833B0; ?PlayEventSound@NetWPHelper@@YAJPEBG00KPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t NetWPHelper_PlayEventSound(void* self, const void* p0, const void* p1, const void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x833B0; ?RsopAccessCheckByTypeInternal@@YAJPEAX00KPEAU_OBJECT_TYPE_LIST@@KPEAU_GENERIC_MAPPING@@PEAU_PRIVILEGE_SET@@PEAK4PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopAccessCheckByTypeInternal(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5, void* p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x833B0; ?RsopFileAccessCheckInternal@@YAJPEAGPEAXKPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopFileAccessCheckInternal(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x833B0; ?RsopResetPolicySettingStatusInternal@@YAJKPEAUIWbemServices@@PEAUIWbemClassObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopResetPolicySettingStatusInternal(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2);
}

// RVA 0x833B0; ?RsopSetPolicySettingStatusInternal@@YAJKPEAUIWbemServices@@PEAUIWbemClassObject@@KPEAU_POLICYSETTINGSTATUSINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopSetPolicySettingStatusInternal(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x833B0; ?SHGetKnownFolderPath@NetWPHelper@@YAJAEBU_GUID@@KPEAXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t NetWPHelper_SHGetKnownFolderPath(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x833B0; ?Shell_LaunchSessionByUri@NetWPHelper@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t NetWPHelper_Shell_LaunchSessionByUri(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(self, p0);
}

// RVA 0x833B0; ?ShowVAN@@YAJ_N0PEAUIPopupBase@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShowVAN(bool p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(bool, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2);
}

// RVA 0x833B0; ?VanUIManager_CreateInstance@@YAJPEAPEAUIVanUIManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VanUIManager_CreateInstance(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?WSDRemoveFirewallCheck@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WSDRemoveFirewallCheck(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0);
}

// RVA 0x833B0; ?efswrt_GetEnterpriseActionForCopy@@YAJPEAX0PEBG1KHHPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_efswrt_GetEnterpriseActionForCopy(void* p0, void* p1, const void* p2, const void* p3, std::uint32_t p4, std::int32_t p5, std::int32_t p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::uint32_t, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x833B0; ?efswrt_ProtectFileToIdentity@@YAJPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_efswrt_ProtectFileToIdentity(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x833B0U)));
    return target(p0, p1, p2);
}

// RVA 0x85900; ?api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal2@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V2@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal2(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85900U)));
    target(p0, p1, p2);
}

// RVA 0x85900; ?api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V1@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85900U)));
    target(p0, p1, p2);
}

// RVA 0x85900; ?api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal2@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V2@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal2(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85900U)));
    target(p0, p1, p2);
}

// RVA 0x85900; ?api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V1@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85900U)));
    target(p0, p1, p2);
}

// RVA 0x85900; ?api_ms_win_core_winrt_l1_1_0_RoRevokeActivationFactories@@YAXPEAU<unnamed-type-RO_REGISTRATION_COOKIE>@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_l1_1_0_RoRevokeActivationFactories(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85900U)));
    target(p0);
}

// RVA 0x85900; ?api_ms_win_core_winrt_l1_1_0_RoUninitialize@@YAXXZ; PDB internal.
inline void global_api_ms_win_core_winrt_l1_1_0_RoUninitialize() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85900U)));
    target();
}

// RVA 0x85900; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree64@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree64(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85900U)));
    target(p0, p1);
}

// RVA 0x85900; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85900U)));
    target(p0, p1);
}

// RVA 0x85900; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree64@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree64(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85900U)));
    target(p0, p1);
}

// RVA 0x85900; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85900U)));
    target(p0, p1);
}

// RVA 0x85910; ?api_ms_win_core_winrt_l1_1_0_RoActivateInstance@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoActivateInstance(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85910U)));
    return target(p0, p1);
}

// RVA 0x85910; ?api_ms_win_core_winrt_l1_1_0_RoGetActivationFactory@@YAJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoGetActivationFactory(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85910U)));
    return target(p0, p1, p2);
}

// RVA 0x85910; ?api_ms_win_core_winrt_l1_1_0_RoGetApartmentIdentifier@@YAJPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoGetApartmentIdentifier(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85910U)));
    return target(p0);
}

// RVA 0x85910; ?api_ms_win_core_winrt_l1_1_0_RoRegisterActivationFactories@@YAJPEAPEAUHSTRING__@@PEAP6AJPEAU1@PEAPEAUIActivationFactory@@@ZIPEAPEAU<unnamed-type-RO_REGISTRATION_COOKIE>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoRegisterActivationFactories(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85910U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x85910; ?api_ms_win_core_winrt_l1_1_0_RoRegisterForApartmentShutdown@@YAJPEAUIApartmentShutdown@@PEA_KPEAPEAUAPARTMENT_SHUTDOWN_REGISTRATION_COOKIE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoRegisterForApartmentShutdown(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85910U)));
    return target(p0, p1, p2);
}

// RVA 0x85910; ?api_ms_win_core_winrt_l1_1_0_RoUnregisterForApartmentShutdown@@YAJPEAUAPARTMENT_SHUTDOWN_REGISTRATION_COOKIE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoUnregisterForApartmentShutdown(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85910U)));
    return target(p0);
}

// RVA 0x85910; ?api_ms_win_core_winrt_registration_l1_1_0_RoGetActivatableClassRegistration@@YAJPEAUHSTRING__@@PEAPEAUIActivatableClassRegistration@Foundation@Windows@ABI@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_registration_l1_1_0_RoGetActivatableClassRegistration(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85910U)));
    return target(p0, p1);
}

// RVA 0x85910; ?api_ms_win_core_winrt_registration_l1_1_0_RoGetServerActivatableClasses@@YAJPEAUHSTRING__@@PEAPEAPEAU1@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_registration_l1_1_0_RoGetServerActivatableClasses(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85910U)));
    return target(p0, p1, p2);
}

// RVA 0x85930; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize64@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize64(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85930U)));
    return target(p0, p1, p2);
}

// RVA 0x85930; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85930U)));
    return target(p0, p1, p2);
}

// RVA 0x85930; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize64@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize64(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85930U)));
    return target(p0, p1, p2);
}

// RVA 0x85930; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85930U)));
    return target(p0, p1, p2);
}

// RVA 0x85940; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85940U)));
    return target(p0, p1, p2);
}

// RVA 0x85940; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85940U)));
    return target(p0, p1, p2);
}

// RVA 0x85940; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85940U)));
    return target(p0, p1, p2);
}

// RVA 0x85940; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85940U)));
    return target(p0, p1, p2);
}

// RVA 0x85940; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85940U)));
    return target(p0, p1, p2);
}

// RVA 0x85940; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85940U)));
    return target(p0, p1, p2);
}

// RVA 0x85940; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85940U)));
    return target(p0, p1, p2);
}

// RVA 0x85940; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85940U)));
    return target(p0, p1, p2);
}

// RVA 0x85940; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsConcurrentSharedExclusiveSupported@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_14d27b17fd2ce55f() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85940U)));
    return target();
}

// RVA 0x85940; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsEndpointExemptFromStreamClassPolicy@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_f9c462ec436b1173(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85940U)));
    return target(p0);
}

// RVA 0x85B00; ?ext_ms_win_audiocore_policymanager_l1_1_0_ActivateAudioPolicyManagerExtension@@YAJPEAUIAudioPolicyManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_ActivateAudioPolicyManagerExtension(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85B00U)));
    return target(p0);
}

// RVA 0x85B00; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandlePolicyVolumeUpdates@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_defc367ec7c7fe7b(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85B00U)));
    return target(p0);
}

// RVA 0x85B00; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleProxyProcessVolumeUpdates@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_2d49bc23316dc05e(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85B00U)));
    return target(p0);
}

// RVA 0x85B00; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleShellApplicationStateChange@@YAJIPEAUApplicationRecord@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_453158941e5f8e64(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85B00U)));
    return target(p0, p1);
}

// RVA 0x85B00; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleStreamStateChanges@@YAJPEBGPEAUIAudioStreamInfo@@PEAUIAudioProcess@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_5c3997e0c46b7371(const void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85B00U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x85B00; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_RpcHandleProxyProcessCreated@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Rp_629d02e27a4e77d1(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85B00U)));
    return target(p0);
}

// RVA 0x85B00; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_RpcHandleProxyProcessTerminated@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Rp_370b39adaf3e3292(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85B00U)));
    return target(p0);
}

// RVA 0x85B00; ?ext_ms_win_audiocore_policymanager_l1_1_0_DeactivateAudioPolicyManagerExtension@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_DeactivateAudioPolicyManagerExtension() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85B00U)));
    return target();
}

// RVA 0x85B20; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_DoesVolumeGroupApplyToEndpoint@@YAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Do_20c4e3b3053fe74f(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85B20U)));
    return target(p0, p1);
}

// RVA 0x85B20; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsEndpointExemptFromLayoutPolicy@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_a10e89f31b97d697(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85B20U)));
    return target(p0);
}

// RVA 0x85B20; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsExclusiveModeAllowedForProcess@@YAHPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_2abfb7e350a3472c(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85B20U)));
    return target(p0);
}

// RVA 0x87390; ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSecureStateRootPathInternal(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87390U)));
    return target(self, p0, p1);
}

// RVA 0x87664; ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSecureStateRootSubfolderPath(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87664U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8772C; ?GetHResultFromError@Common@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_GetHResultFromError(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8772CU)));
    return target(self, p0);
}

// RVA 0x8773C; ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_TryOpenPackageKey(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8773CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x87A40; ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_IsFileSystemObjectTrustable(const void* p0, void* p1, bool p2, bool p3, bool p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, void*, bool, bool, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87A40U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x87A58; ?MemoryFree@@YAXPEAX@Z; PDB internal.
inline void global_MemoryFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87A58U)));
    target(p0);
}

// RVA 0xAC938; ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z; PDB internal.
inline void URL_STRING_TrackWhiteSpace(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC938U)));
    target(self, p0);
}

// RVA 0xB3DB4; ?StringIsGUIDWorker@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_StringIsGUIDWorker(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3DB4U)));
    return target(p0);
}

// RVA 0xB3FCC; ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivCreateRelativeUSKeyW(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3FCCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xB452C; ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ColonSlashSlashW(const void* p0, const void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB452CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB4648; ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EscapeSpaces(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4648U)));
    return target(p0, p1, p2);
}

// RVA 0xB4770; ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedFtpServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4770U)));
    target(self, p0);
}

// RVA 0xB492C; ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedMkServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB492CU)));
    target(self, p0);
}

// RVA 0xB49B8; ?FindFragmentA@@YAPEBDPEBDHH@Z; PDB internal.
[[nodiscard]] inline const void* global_FindFragmentA(const void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = const void* (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB49B8U)));
    return target(p0, p1, p2);
}

// RVA 0xB4A78; ?FindSchemeA@@YAPEBDPEBDPEAK@Z; PDB internal.
[[nodiscard]] inline const void* global_FindSchemeA(const void* p0, void* p1) {
    using Fn = const void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4A78U)));
    return target(p0, p1);
}

// RVA 0xB4AC8; ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FormUrlCombineResultA(const void* p0, const void* p1, void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4AC8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xB4E90; ?IsEscapedOctetW@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsEscapedOctetW(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4E90U)));
    return target(p0);
}

// RVA 0xB4ECC; ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_MkBreakServer(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4ECCU)));
    target(p0, p1);
}

// RVA 0xB4FA0; ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UrlApplyDefaultScheme(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4FA0U)));
    return target(p0, p1);
}

// RVA 0xB5078; ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UrlGuessScheme(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5078U)));
    return target(p0, p1);
}

// RVA 0xB5228; ?_StrCmpNMixed@@YAHPEBDPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__StrCmpNMixed(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5228U)));
    return target(p0, p1, p2);
}

// RVA 0xB6BCC; ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_wil_details_GetNtDllModuleHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6BCCU)));
    return target();
}

// RVA 0xC6518; ?_SetStr@ShStrW@@AEAAJPEBDK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW__SetStr(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6518U)));
    return target(self, p0, p1);
}

// RVA 0xC65BC; ?MbsChrWorker@@YAPEADPEBDD@Z; PDB internal.
[[nodiscard]] inline void* global_MbsChrWorker(const void* p0, std::int8_t p1) {
    using Fn = void* (*)(const void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC65BCU)));
    return target(p0, p1);
}

// RVA 0xC6C58; ?PathCchIsRootA@@YAHPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathCchIsRootA(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6C58U)));
    return target(p0);
}

// RVA 0xC6E38; ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathCchSkipRootA(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6E38U)));
    return target(p0, p1);
}

// RVA 0xC6FD4; ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathIsUNCExA(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6FD4U)));
    return target(p0, p1);
}

// RVA 0xC718C; ?PathMatchSpecHelper@@YAHPEBD0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathMatchSpecHelper_2(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC718CU)));
    return target(p0, p1, p2);
}

// RVA 0xC7390; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings_2(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7390U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xC74B8; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString_2(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC74B8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xCCE00; ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogAppHiveLoadError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCCE00U)));
    return target(p0, p1);
}

// RVA 0xCCE40; ?LogDataStoreError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogDataStoreError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCCE40U)));
    return target(p0, p1);
}

// RVA 0xCCE80; ?LogReadSettingError@Logging@@SAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogReadSettingError(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCCE80U)));
    return target(p0);
}

// RVA 0xCCF18; ?LogWriteSettingError@Logging@@SAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogWriteSettingError(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCCF18U)));
    return target(p0);
}

// RVA 0xCD3FC; ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_CheckIfExists(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD3FCU)));
    return target(p0, p1);
}

// RVA 0xCD554; ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetPublisherCacheFolder(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD554U)));
    return target(self, p0, p1, p2);
}

// RVA 0xCD650; ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline bool StateFileTime_IsValidOverride(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD650U)));
    return target(p0);
}

// RVA 0xCD708; ?ResetState@StateSpace@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_ResetState(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD708U)));
    return target(self);
}

// RVA 0xCD968; ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_SetRoamingLastObservedChangeTime(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD968U)));
    return target(self, p0);
}

// RVA 0xCDA54; ?SetStateVersion@StateSpace@@QEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_SetStateVersion(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCDA54U)));
    return target(self, p0);
}

// RVA 0xCDCE4; ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Containers_AddContainers(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCDCE4U)));
    return target(self, p0);
}

// RVA 0xCDF1C; ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t RoamingTimestampFixer_FixRoamingTimestamps(void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCDF1CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xCE100; ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Containers_GetNext(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCE100U)));
    return target(self, p0);
}

// RVA 0xCE1E0; ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z; PDB internal.
[[nodiscard]] inline bool StateFileTime_IsInRange(const void* p0, const void* p1, const void* p2) {
    using Fn = bool (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCE1E0U)));
    return target(p0, p1, p2);
}

// RVA 0xCE228; ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Containers_Push(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCE228U)));
    return target(self, p0, p1);
}

// RVA 0xCE2FC; ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t WalkStructuredState_Walk(void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCE2FCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xCE3C0; ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RoamingTimestampFixer_WalkFileSystemVisitor(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCE3C0U)));
    return target(p0, p1, p2);
}

// RVA 0xCE490; ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z; PDB internal.
[[nodiscard]] inline std::int32_t WalkStructuredState_WalkSetting(void* p0, const void* p1, const void* p2, const void* p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCE490U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xCE63C; ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t WalkStructuredState_WalkSettings(void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCE63CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xCE770; ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_Commit(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCE770U)));
    return target(self, p0, p1);
}

// RVA 0xCEAEC; ?ApplicationUserModelIdFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_ApplicationUserModelIdFromProductId(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCEAECU)));
    return target(self, p0, p1, p2);
}

// RVA 0xCED64; ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatProductId(void* self, const void* p0, void* p1, void* p2) {
    using Fn = bool (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCED64U)));
    return target(self, p0, p1, p2);
}

// RVA 0xCEE4C; ?HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_HashThePackageFamilyName(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCEE4CU)));
    return target(self, p0, p1);
}

// RVA 0xCEF44; ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackageFamilyNameFromProductId(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCEF44U)));
    return target(self, p0, p1, p2);
}

// RVA 0xCF070; ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t Internal_PackageSidFromProductId(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCF070U)));
    return target(self, p0, p1);
}

// RVA 0xCF2E4; ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Array_class_Common__StringBuffer__class_Common__ContainerOperations_class_Commo_c1de5aeffc832a3d(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCF2E4U)));
    return target(self, p0);
}

// RVA 0xCF320; ?Delete@?$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z; PDB internal.
inline void ContainerOperations_class_Common__StringBuffer__class_Common__StringBuffer__Delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCF320U)));
    target(p0);
}

// RVA 0xCFC58; ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_OpenPackage(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCFC58U)));
    return target(self, p0, p1);
}

// RVA 0xCFD50; ?RepairFamilyFullNameXrefCorruption@ReservedForLocalUse@@YAXPEBGPEAI@Z; PDB internal.
inline void ReservedForLocalUse_RepairFamilyFullNameXrefCorruption(void* self, const void* p0, void* p1) {
    using Fn = void (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCFD50U)));
    target(self, p0, p1);
}

// RVA 0xD00DC; ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool DEPENDENCY_GRAPH_IsPackageInGraph(const void* self, const void* p0) {
    using Fn = bool (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD00DCU)));
    return target(self, p0);
}

// RVA 0xD065C; ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z; PDB internal.
inline void DependencyMiniRepository_LogDMRRefreshPackageInfoFailed(void* self, const void* p0, std::int32_t p1, const void* p2) {
    using Fn = void (*)(void*, const void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD065CU)));
    target(self, p0, p1, p2);
}

// RVA 0xD08AC; ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z; PDB internal.
inline void DependencyMiniRepository_SetEventDescriptor(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD08ACU)));
    target(self, p0, p1);
}

// RVA 0xD15FC; ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_PackageIdFullFromFullNameInternal(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD15FCU)));
    return target(self, p0, p1, p2);
}

// RVA 0xD190C; ?EtwDynamicPropertiesError@ReservedForLocalUse@@YAXAEBU_EVENT_DESCRIPTOR@@JPEBG@Z; PDB internal.
inline void ReservedForLocalUse_EtwDynamicPropertiesError(void* self, const void* p0, std::int32_t p1, const void* p2) {
    using Fn = void (*)(void*, const void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD190CU)));
    target(self, p0, p1, p2);
}

// RVA 0xD19C8; ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_GetDynamicApplicationContentUriRules(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD19C8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xD1D0C; ?GetPackageOrigin@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_NODE_GetPackageOrigin(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD1D0CU)));
    return target(self);
}

// RVA 0xD21A0; ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z; PDB internal.
inline void Internal_EtwGetPackageStatusError(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD21A0U)));
    target(self, p0, p1);
}

// RVA 0xD2214; ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z; PDB internal.
inline void Internal_EtwGetPackageStatusForUserError(void* self, const void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD2214U)));
    target(self, p0, p1, p2);
}

// RVA 0xD22BC; ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z; PDB internal.
inline void Internal_EtwIncrementPackageStatusVersionError(void* self, std::int32_t p0, const void* p1) {
    using Fn = void (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD22BCU)));
    target(self, p0, p1);
}

// RVA 0xD2330; ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusError(void* self, const void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD2330U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xD23C4; ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusSuccess(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD23C4U)));
    target(self, p0, p1, p2);
}

// RVA 0xD2678; ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Globals_UpdateLoaderAlternatePath() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD2678U)));
    return target();
}

// RVA 0xD2730; ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z; PDB internal.
inline void DependencyMiniRepository_LogDMRExceptionDuringLoad(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD2730U)));
    target(self, p0, p1);
}

// RVA 0xD27C0; ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z; PDB internal.
inline void DependencyMiniRepository_LogDMROpenFailed(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD27C0U)));
    target(self, p0, p1);
}

// RVA 0xD2868; ?HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_HashThePublisher(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD2868U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xD2988; ?IsPublisherValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsPublisherValid(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD2988U)));
    return target(self, p0, p1);
}

// RVA 0xD29B8; ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackagePublisherIdFromPublisher(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD29B8U)));
    return target(self, p0, p1, p2);
}

// RVA 0xD3548; ?IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline bool Common_IsDirectoryReparsePointOpaque(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD3548U)));
    return target(self, p0);
}

// RVA 0xD3690; ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_AppendNameToDirPath(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD3690U)));
    return target(self, p0);
}

// RVA 0xD3790; ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_DefaultFindCloseCallback(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD3790U)));
    return target(p0, p1);
}

// RVA 0xD37B0; ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_DefaultFindFirstCallback(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD37B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xD3800; ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_DefaultFindNextCallback(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD3800U)));
    return target(p0, p1, p2);
}

// RVA 0xD3824; ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_GetFirstFindHandle(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD3824U)));
    return target(self, p0, p1);
}

// RVA 0xD3984; ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_InitializePath(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD3984U)));
    return target(self, p0);
}

// RVA 0xD3B08; ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline bool DirectoryTreeWalker_IsDirAndShouldBeWalked(const void* self, const void* p0) {
    using Fn = bool (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD3B08U)));
    return target(self, p0);
}

// RVA 0xD3B2C; ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_IsRootValidToWalk(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD3B2CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xD3C10; ?Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t FindDataStack_Push(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD3C10U)));
    return target(self, p0, p1);
}

// RVA 0xD3D6C; ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_Walk(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD3D6CU)));
    return target(self, p0, p1);
}

// RVA 0xD41BC; ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_WalkDirectoryTree(void* self, const void* p0, std::uint32_t p1, const void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD41BCU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xD4298; ?InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_InsertGuid(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD4298U)));
    return target(self, p0, p1);
}

// RVA 0xD4328; ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetMultiStringValue(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD4328U)));
    return target(self, p0, p1, p2);
}

// RVA 0xD4400; ?IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_IsKeyOwnedByUser(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD4400U)));
    return target(p0, p1, p2);
}

// RVA 0xD44F0; ?OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_OpenIfExists(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD44F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xD4540; ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t UInt32_Encode(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD4540U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xD45FC; ?GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Base32Encoding_GetChars(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD45FCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xD47B4; ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Guid_Encode(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD47B4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xD49B8; ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Guid_Encode_2(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD49B8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xD4A64; ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_CreateRepositoryKey(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD4A64U)));
    return target(p0, p1, p2);
}

// RVA 0xD4C28; ?CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_CreateSecurityDescriptorForRootKey(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD4C28U)));
    return target(p0, p1, p2);
}

// RVA 0xD58B8; ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_GetApplicationData(void* self, const void* p0, const void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD58B8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xD60D0; ?GetOSMinVersion@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_GetOSMinVersion(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD60D0U)));
    return target(self, p0, p1);
}

// RVA 0xD6170; ?IsRegistryKeyOwnedBySystem@AppXMiniRepository@@CAJPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_IsRegistryKeyOwnedBySystem(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD6170U)));
    return target(p0);
}

// RVA 0xD6584; ?SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_SerializeCapabilitiesAndAttributes(void* self, void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD6584U)));
    return target(self, p0, p1, p2);
}

// RVA 0xD671C; ?SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_SetCapabilities(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD671CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xD68B8; ?UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_UpdateRegistryKeyAcls(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD68B8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xD6938; ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z; PDB internal.
inline void global__TlgWriteActivityAutoStop_0__5(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD6938U)));
    target(p0, p1);
}

// RVA 0xD69A4; ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_CreateMappingsRegistryKey(const void* p0, void* p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD69A4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xD6B2C; ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_GetAppContainerSidFromToken(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD6B2CU)));
    return target(p0, p1);
}

// RVA 0xD6D2C; ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_VerifyChildParentAppContainerRelationship(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD6D2CU)));
    return target(p0, p1, p2);
}

// RVA 0xD6E34; ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CreateProcessExtensions_CreateSharedLocalFolder(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD6E34U)));
    return target(p0);
}

// RVA 0xD70B0; ?DirectoryExists@Common@@YAJPEBGPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_DirectoryExists(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD70B0U)));
    return target(self, p0, p1);
}

// RVA 0xD71F0; ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z; PDB internal.
inline void ErrorContext_LogError(void* self, std::int32_t p0, void* p1) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD71F0U)));
    target(self, p0, p1);
}

// RVA 0xD7510; ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t ZuneMusicRepairer_CheckIfRepairNeeded(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD7510U)));
    return target(p0, p1);
}

// RVA 0xD9D14; ?Repair@ZuneMusicRepairer@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ZuneMusicRepairer_Repair(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD9D14U)));
    return target(self);
}

// RVA 0xD9DC0; ?SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z; PDB internal.
inline void ReservedForLocalUse_SqmAppxIntegrityEvaluation(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD9DC0U)));
    target(self, p0, p1);
}

// RVA 0xD9E90; ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z; PDB internal.
inline void AppIntegrityExtensions_ValidationThreadPoolCallback(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD9E90U)));
    target(p0, p1, p2);
}

// RVA 0xDA1EC; ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetUnlockPolicyValue(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDA1ECU)));
    return target(p0, p1);
}

// RVA 0xDD008; ?ERROR_HR_FROM_WIN32@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ERROR_HR_FROM_WIN32(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD008U)));
    return target(p0);
}

// RVA 0xDD024; ?WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddDumpCollectionToPEB(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD024U)));
    return target(p0);
}

// RVA 0xDD158; ?WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddMetadataToPEB(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD158U)));
    return target(p0);
}

// RVA 0xDD28C; ?WerpIsProtectedProcess@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpIsProtectedProcess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD28CU)));
    return target(p0);
}

// RVA 0xDD2F8; ?WerpPathTail@@YAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* global_WerpPathTail(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD2F8U)));
    return target(p0);
}

// RVA 0xDD34C; ?WerpReadPeb32FromProcess@@YAJPEAX0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpReadPeb32FromProcess(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD34CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xDD46C; ?WerpStringIsValidXmlElementName@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpStringIsValidXmlElementName(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD46CU)));
    return target(p0);
}

// RVA 0xDD4E0; ?WerpStringOnlyContainsChars@@YAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpStringOnlyContainsChars(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD4E0U)));
    return target(p0, p1);
}

// RVA 0xDD510; ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_DUMP_COLLECTION@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DeleteElement_2(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD510U)));
    return target(p0, p1, p2);
}

// RVA 0xDD5BC; ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_METADATA@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DeleteElement_3(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD5BCU)));
    return target(p0, p1, p2);
}

// RVA 0xDD668; ?_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindDumpCollectionByPid(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD668U)));
    return target(p0, p1, p2);
}

// RVA 0xDD750; ?_FindMetadataByKey@@YAJPEBGPEAPEAU_WER_METADATA@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindMetadataByKey(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD750U)));
    return target(p0, p1, p2);
}

// RVA 0xEB160; ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ProcessTraceDLOAD(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB160U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xEB160; ?StartTraceWDLOAD@@YAKPEA_KPEBGPEAU_EVENT_TRACE_PROPERTIES@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_StartTraceWDLOAD(void* p0, const void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB160U)));
    return target(p0, p1, p2);
}

// RVA 0xEB260; ?GetCatalogCRMClerk@@YAJPEAPEAUICrmLogControl@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCatalogCRMClerk(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB260U)));
    return target(p0);
}

// RVA 0xEB260; ?GetObjectContext@@YAJPEAPEAUIObjectContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetObjectContext(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB260U)));
    return target(p0);
}

// RVA 0xEB290; ?ActivatorUpdateForIsRouterChanges@@YAJPEAUISimpleTableDispenser@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ActivatorUpdateForIsRouterChanges(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB290U)));
    return target(p0, p1);
}

// RVA 0xEB290; ?FreezeLocalTransactionManagers@@YAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FreezeLocalTransactionManagers(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB290U)));
    return target(p0, p1);
}

// RVA 0xEB290; ?ThawLocalTransactionManagers@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ThawLocalTransactionManagers() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB290U)));
    return target();
}

// RVA 0xEB290; ?UpdateFromAppChange@@YAJPEAUISimpleTableDispenser@@PEAUISimpleTableWrite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateFromAppChange(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB290U)));
    return target(p0, p1);
}

// RVA 0xEB2C0; ?ServerGetApplicationType@@YAJPEAUISimpleTableDispenser@@AEBU_GUID@@PEAW4__MIDL___MIDL_itf_registrar_0000_0000_0001@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ServerGetApplicationType(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB2C0U)));
    return target(p0, p1, p2);
}

// RVA 0xEB390; ?GetMTAThreadPoolMetrics@@YAHPEAUMTA_METRICS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMTAThreadPoolMetrics(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB390U)));
    return target(p0);
}

// RVA 0xEB4C0; ?DuiCreateObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DuiCreateObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB4C0U)));
    return target(p0, p1, p2);
}

// RVA 0xEBDB0; ?NgcShellGetPasswordTimeout@@YAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NgcShellGetPasswordTimeout(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEBDB0U)));
    return target(p0);
}

// RVA 0xEBDB0; ?NgcShellLock@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_NgcShellLock() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEBDB0U)));
    return target();
}

// RVA 0xEBDB0; ?NgcShellRefreshLock@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_NgcShellRefreshLock() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEBDB0U)));
    return target();
}

// RVA 0xEBDB0; ?NgcShellRefreshLockLassData@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_NgcShellRefreshLockLassData() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEBDB0U)));
    return target();
}

// RVA 0xEBDB0; ?NgcShellRequestRebootImpl@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_NgcShellRequestRebootImpl() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEBDB0U)));
    return target();
}

// RVA 0xEBDB0; ?NgcShellSetPasswordTimeout@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NgcShellSetPasswordTimeout(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEBDB0U)));
    return target(p0);
}

// RVA 0xEBDB0; ?NgcShellUnlock@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_NgcShellUnlock() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEBDB0U)));
    return target();
}

// RVA 0xEBDB0; ?NgcShowActionRequiredDialogImpl@@YAJPEBG00H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NgcShowActionRequiredDialogImpl(const void* p0, const void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEBDB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xED2D0; ?DtcGetTransactionManagerExW@@YAJPEAG0AEBU_GUID@@KPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DtcGetTransactionManagerExW(void* p0, void* p1, const void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xED2D0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

} // namespace windissect_calls
