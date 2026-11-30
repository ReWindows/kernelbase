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
if (live_timestamp != 2578442346U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "c7be680206ee66c1268b6160be4b68b3a7bfc6fd292646bf177ec3eea16890b8"; }

// RVA 0x1118; ?_HashData@@YAXPEBEKPEAEK@Z; PDB internal.
inline void global__HashData(const void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1118U)));
    target(p0, p1, p2, p3);
}

// RVA 0x199C; ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_CreateAppContainerKeySecurityDescriptor(const void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x199CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x2A24; ?WininetFixFileSlashes@@YAXPEAG@Z; PDB internal.
inline void global_WininetFixFileSlashes(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A24U)));
    target(p0);
}

// RVA 0x2D00; ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FInternalParseHttpDate(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D00U)));
    return target(p0, p1, p2);
}

// RVA 0x2EE4; ?MapDayMonthToDword@@YAKPEBD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MapDayMonthToDword(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EE4U)));
    return target(p0);
}

// RVA 0x30DC; ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Register(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30DCU)));
    return target(p0, p1);
}

// RVA 0x3388; ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReportRegWriteErrorIfNeeded(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3388U)));
    return target(p0, p1);
}

// RVA 0x33DC; ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_WriteStateName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33DCU)));
    return target(p0, p1);
}

// RVA 0x3480; ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_CreateSystemAppDataRoamingSubkey(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3480U)));
    return target(self, p0);
}

// RVA 0x3B2C; ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z; PDB internal.
inline void global_CanonCombineSegs(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B2CU)));
    target(p0);
}

// RVA 0x3BC4; ?BlendParts@@YAXPEAU_UrlParts@@00@Z; PDB internal.
inline void global_BlendParts(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BC4U)));
    target(p0, p1, p2);
}

// RVA 0x3CC8; ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z; PDB internal.
inline void global_BlendPath(const void* p0, void* p1, void* p2) {
    using Fn = void (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CC8U)));
    target(p0, p1, p2);
}

// RVA 0x3DAC; ?LastLiveSegment@@YAPEAGPEAGKH@Z; PDB internal.
[[nodiscard]] inline void* global_LastLiveSegment(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DACU)));
    return target(p0, p1, p2);
}

// RVA 0x3FD4; ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_UpdateStatusForUser(void* self, void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FD4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x40AC; ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusForUserError(void* self, const void* p0, void* p1, std::int32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void (*)(void*, const void*, void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40ACU)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x4188; ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z; PDB internal.
inline void Internal_EtwLogEvent(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4188U)));
    target(self, p0, p1, p2);
}

// RVA 0x4228; ?ResultFromKnownLastError@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ResultFromKnownLastError() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4228U)));
    return target();
}

// RVA 0x42E0; ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyOutA(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42E0U)));
    return target(p0, p1, p2);
}

// RVA 0x433C; ?_SetStr@ShStrA@@AEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrA__SetStr(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x433CU)));
    return target(self, p0, p1);
}

// RVA 0x440C; ?SetSize@ShStrA@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrA_SetSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x440CU)));
    return target(self, p0);
}

// RVA 0x44A8; ?Reset@ShStrA@@QEAAXXZ; PDB internal.
inline void ShStrA_Reset(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44A8U)));
    target(self);
}

// RVA 0x4D24; ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedDefaultServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D24U)));
    target(self, p0);
}

// RVA 0x4F5C; ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WininetCopyUrlForParse(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F5CU)));
    return target(p0, p1);
}

// RVA 0x521C; ?Unregister@StateLock@@SAJPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Unregister(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x521CU)));
    return target(p0, p1);
}

// RVA 0x537C; ?Acquire@StateLock@@QEAAJII@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Acquire(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x537CU)));
    return target(self, p0, p1);
}

// RVA 0x5464; ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Create(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5464U)));
    return target(p0, p1);
}

// RVA 0x5500; ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_BuildFilename(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5500U)));
    return target(p0, p1);
}

// RVA 0x5680; ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateSettingsFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5680U)));
    return target(self, p0, p1);
}

// RVA 0x5764; ??$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsPublisherValid_unsigned_short__unsigned_short_const(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5764U)));
    return target(self, p0, p1);
}

// RVA 0x5858; ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_HashThePublisher_unsigned_short__unsigned_short_const(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5858U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5958; ?GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Base32Encoding_GetChars(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5958U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x6760; ?GetContentUriRules@_APPLICATION@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* APPLICATION_GetContentUriRules(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6760U)));
    return target(self);
}

// RVA 0x6BE8; ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlApplyScheme(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BE8U)));
    return target(p0, p1, p2);
}

// RVA 0x6CE0; ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetPublisherRootFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CE0U)));
    return target(self, p0, p1);
}

// RVA 0x6D60; ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetPublisherRootPath(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D60U)));
    return target(self, p0);
}

// RVA 0x6FAC; ?NotifyFragment@URL_STRING@@QEAAXXZ; PDB internal.
inline void URL_STRING_NotifyFragment(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FACU)));
    target(self);
}

// RVA 0x7078; ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootFolderBase(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7078U)));
    return target(self, p0, p1);
}

// RVA 0x72FC; ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackageSidFromFamilyName(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72FCU)));
    return target(self, p0, p1);
}

// RVA 0x7AE8; ?GetPackageContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEntry@ARI@@IIPEAPEAU_PACKAGE_CONTEXT_REFERENCE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_GetPackageContextFromPackageGraph(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AE8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x7BCC; ?IncrementStatusVersion@Internal@ARI@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Internal_IncrementStatusVersion(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BCCU)));
    return target(self);
}

// RVA 0x7E10; ?GetPackageApplicationContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEntry@ARI@@IIPEAPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_GetPackageApplicationContextFromPackageGraph(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E10U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x80C0; ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ARI_GetPackagePath_LocalMachine(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8204; ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_CreateSubKey(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8204U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x8910; ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Unregister(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8910U)));
    return target(p0);
}

// RVA 0x8E30; ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_UpdateStatus(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1DCC8; ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_IsExtendedLengthDosDevicePath(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DCC8U)));
    return target(p0);
}

// RVA 0x1DF1C; ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z; PDB internal.
inline void ReservedForLocalUse_FreeSidsInSidArray(void* self, void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DF1CU)));
    target(self, p0, p1, p2);
}

// RVA 0x1E398; ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivOpenNonRelativeUSKeyW(const void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E398U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1E518; ?AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z; PDB internal.
[[nodiscard]] inline bool global_AreOptionsValidAndOptInLongPathAwareProcess(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E518U)));
    return target(p0);
}

// RVA 0x1EAE4; ?DetectServer@URL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectServer(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EAE4U)));
    return target(self);
}

// RVA 0x1EB40; ?FindSchemeW@@YAPEBGPEBGPEAKH@Z; PDB internal.
[[nodiscard]] inline const void* global_FindSchemeW(const void* p0, void* p1, std::int32_t p2) {
    using Fn = const void* (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EB40U)));
    return target(p0, p1, p2);
}

// RVA 0x1EBB0; ?IsAsciiCharW@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsAsciiCharW(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EBB0U)));
    return target(p0);
}

// RVA 0x1EBD0; ?IsValidSchemeCharW@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsValidSchemeCharW(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EBD0U)));
    return target(p0);
}

// RVA 0x1EF28; ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BlendUrls(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EF28U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1F3BC; ?EnableMunging@URL_STRING@@QEAAXXZ; PDB internal.
inline void URL_STRING_EnableMunging(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F3BCU)));
    target(self);
}

// RVA 0x1F420; ?DetectPath@URL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectPath(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F420U)));
    return target(self);
}

// RVA 0x1F4F0; ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_FileBreakServer(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F4F0U)));
    target(p0, p1);
}

// RVA 0x1F62C; ?CountSlashes@@YAKPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CountSlashes(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F62CU)));
    return target(p0);
}

// RVA 0x1F654; ?IsLocalDrive@URL@@AEAAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t URL_IsLocalDrive(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F654U)));
    return target(self, p0);
}

// RVA 0x1F6A8; ?NextChar@URL@@AEAAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* URL_NextChar(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F6A8U)));
    return target(self, p0);
}

// RVA 0x1F6D4; ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildPath(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F6D4U)));
    return target(p0, p1, p2);
}

// RVA 0x1F810; ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z; PDB internal.
[[nodiscard]] inline void* global_FirstLiveSegment(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F810U)));
    return target(p0, p1, p2);
}

// RVA 0x1F844; ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BreakUrls(void* p0, void* p1, const void* p2, void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F844U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1F970; ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_BreakPath(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F970U)));
    target(p0, p1);
}

// RVA 0x1FA20; ?IsDosDrive@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDosDrive(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FA20U)));
    return target(p0);
}

// RVA 0x1FA60; ?DefaultBreakSegments@@YAXPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_DefaultBreakSegments(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FA60U)));
    target(p0, p1);
}

// RVA 0x1FACC; ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z; PDB internal.
inline void global_BreakServer(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FACCU)));
    target(p0, p1, p2);
}

// RVA 0x1FB3C; ?_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ShouldBreakBase(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FB3CU)));
    return target(p0, p1);
}

// RVA 0x1FB94; ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_BreakQuery(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FB94U)));
    target(p0, p1);
}

// RVA 0x1FC60; ?BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z; PDB internal.
inline void global_BreakFragment(const void* p0, void* p1) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FC60U)));
    target(p0, p1);
}

// RVA 0x1FCA4; ?FindFragmentW@@YAPEBGPEBGH@Z; PDB internal.
[[nodiscard]] inline const void* global_FindFragmentW(const void* p0, std::int32_t p1) {
    using Fn = const void* (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FCA4U)));
    return target(p0, p1);
}

// RVA 0x1FDA0; ?IsDrive@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDrive(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FDA0U)));
    return target(p0);
}

// RVA 0x208E4; ?Append@ShStrW@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_Append(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x208E4U)));
    return target(self, p0, p1);
}

// RVA 0x20AB0; ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z; PDB internal.
inline void URL_FeedPath(void* self, void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20AB0U)));
    target(self, p0, p1);
}

// RVA 0x20B90; ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z; PDB internal.
[[nodiscard]] inline const void* URL_CopySegment(void* self, const void* p0, void* p1, void* p2) {
    using Fn = const void* (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20B90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x20DE0; ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedHttpServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20DE0U)));
    target(self, p0);
}

// RVA 0x20FE8; ?Accept@URL_STRING@@QEAAXG@Z; PDB internal.
inline void URL_STRING_Accept(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20FE8U)));
    target(self, p0);
}

// RVA 0x2114C; ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z; PDB internal.
[[nodiscard]] inline void* global_NextLiveSegment(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2114CU)));
    return target(p0, p1, p2);
}

// RVA 0x211E0; ?DetectSymbols@URL@@AEAAHGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectSymbols(void* self, std::uint16_t p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x211E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x21230; ?_SetStr@ShStrW@@AEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW__SetStr(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21230U)));
    return target(self, p0, p1);
}

// RVA 0x213D0; ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectAndFeedScheme(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x213D0U)));
    return target(self, p0, p1);
}

// RVA 0x215F0; ?IsInsignificantWhite@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsInsignificantWhite(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x215F0U)));
    return target(p0);
}

// RVA 0x21770; ?IsSafe@@YAHGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSafe(std::uint16_t p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21770U)));
    return target(p0, p1);
}

// RVA 0x21858; ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_BreakScheme(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21858U)));
    target(p0, p1);
}

// RVA 0x21980; ?GetEscapeStringSize@@YAHPEBGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetEscapeStringSize(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21980U)));
    return target(p0, p1, p2);
}

// RVA 0x21C60; ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildSegments(void* p0, std::uint32_t p1, void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21C60U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2F0DC; ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageSid_FamilyMonikerStringToSid(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F0DCU)));
    return target(p0, p1);
}

// RVA 0x2F330; ?GetPackageOriginFromRegistry@Common@@YAJPEBGPEAW4PackageOrigin@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_GetPackageOriginFromRegistry(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F330U)));
    return target(self, p0, p1);
}

// RVA 0x2F3F0; ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_GetPackageSignatureOriginFromRegistry(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F3F0U)));
    return target(self, p0, p1);
}

// RVA 0x2F4E4; ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetUInt32Value(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F4E4U)));
    return target(self, p0, p1);
}

// RVA 0x2F528; ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_HashAndBase64EncodePackageFullName(void* self, const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F528U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2F74C; ?GetChars@Base64Encoding@Common@@SAJPEBEKPEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Base64Encoding_GetChars(const void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F74CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2F86C; ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_GetDigest(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F86CU)));
    return target(self, p0);
}

// RVA 0x2F928; ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_DigestData(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F928U)));
    return target(self, p0);
}

// RVA 0x2F95C; ?StartDigest@CryptoProvider@Common@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_StartDigest(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F95CU)));
    return target(self);
}

// RVA 0x2FA34; ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_Create(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA34U)));
    return target(p0);
}

// RVA 0x2FAD4; ?Load@BcryptLibrary@Common@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t BcryptLibrary_Load() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FAD4U)));
    return target();
}

// RVA 0x31880; ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_AppxIntegrityCheck(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31880U)));
    return target(p0);
}

// RVA 0x31A4C; ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Policy_SharedLocalIsEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31A4CU)));
    return target(p0);
}

// RVA 0x31CB4; ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_GetDevelopmentMode(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31CB4U)));
    return target(self, p0, p1);
}

// RVA 0x31D50; ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CreateProcessExtensions_PreCreationExtension(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31D50U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3240C; ??4?$AutoPtr@U_SID@@$1??$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* AutoPtr_struct__SID__void____cdecl_Common__AutoPtrDeallocate_struct__SID______s_d7ae2996f1e0a914(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3240CU)));
    return target(self, p0);
}

// RVA 0x32444; ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t TOC_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32444U)));
    return target(self, p0);
}

// RVA 0x324B0; ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CreateProcessExtensions_LoadContextForChildProcess(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x324B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32B24; ?WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddRuntimeDllToPEB(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32B24U)));
    return target(p0, p1);
}

// RVA 0x33390; ?WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapCreate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33390U)));
    return target(p0);
}

// RVA 0x33524; ?_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindFileByPath(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33524U)));
    return target(p0, p1, p2);
}

// RVA 0x3362C; ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DeleteElement(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3362CU)));
    return target(p0, p1, p2);
}

// RVA 0x336A0; ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapFree(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x336A0U)));
    return target(p0, p1);
}

// RVA 0x33828; ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpRegisterMemoryBlockInternal(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33828U)));
    return target(p0, p1, p2);
}

// RVA 0x33994; ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddGatherToPEB(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33994U)));
    return target(p0);
}

// RVA 0x33B50; ?_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindMemBlockByAddress(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33B50U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x33C44; ?WerpInitPEBStore@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpInitPEBStore() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33C44U)));
    return target();
}

// RVA 0x33D8C; ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ; PDB internal.
[[nodiscard]] inline void* global_WerpGetHeapHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33D8CU)));
    return target();
}

// RVA 0x33E48; ?WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpValidateHeapSignature(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33E48U)));
    return target(p0);
}

// RVA 0x33EA4; ?WerpCheckOkToRegister@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpCheckOkToRegister() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33EA4U)));
    return target();
}

// RVA 0x33F44; ?WerpAcquirePebLock@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAcquirePebLock() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33F44U)));
    return target();
}

// RVA 0x33FA8; ?WerpCurrentPeb@@YAPEAU_PEB@@XZ; PDB internal.
[[nodiscard]] inline void* global_WerpCurrentPeb() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33FA8U)));
    return target();
}

// RVA 0x33FF8; ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpValidatePebHeader(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33FF8U)));
    return target(p0);
}

// RVA 0x3426C; ?WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapUnLock(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3426CU)));
    return target(p0);
}

// RVA 0x342C4; ?WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapLock(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x342C4U)));
    return target(p0);
}

// RVA 0x34B58; ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DependencyMiniRepository_BuildFilenameForPackage(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34B58U)));
    return target(self, p0, p1, p2);
}

// RVA 0x34BF8; ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_5fb6189d51dff3d5(const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34BF8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x34CB8; ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsCharacterValid_unsigned_short(void* self, std::uint16_t p0) {
    using Fn = bool (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34CB8U)));
    return target(self, p0);
}

// RVA 0x34D70; ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSharedLocalFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34D70U)));
    return target(self, p0, p1);
}

// RVA 0x34E00; ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSystemMetadataPathForPackageFamily(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34E00U)));
    return target(self, p0);
}

// RVA 0x34EE4; ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetSystemMetadataPathForPackageFamily(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34EE4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x35834; ?Free@GlobalHeap@Common@@SAXPEAX@Z; PDB internal.
inline void GlobalHeap_Free(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35834U)));
    target(p0);
}

// RVA 0x35860; ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_ReallocateCapabilityArray(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35860U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x359C0; ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_CopyToLocalTarget(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x359C0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x35AA4; ?GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ReservedForLocalUse_GetTargetLength(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35AA4U)));
    return target(self, p0, p1);
}

// RVA 0x35B50; ?GetHeap@ReservedForLocalUse@@YAPEAXXZ; PDB internal.
[[nodiscard]] inline void* ReservedForLocalUse_GetHeap(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35B50U)));
    return target(self);
}

// RVA 0x35B78; ?GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_GetOSMaxVersionTested(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35B78U)));
    return target(self, p0, p1);
}

// RVA 0x35C08; ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetUInt64Value(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35C08U)));
    return target(self, p0, p1);
}

// RVA 0x35DD0; ?NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Security_NtGetUserSidString(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35DD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x35F10; ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoSysAppId_OpenIfPackaged(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35F10U)));
    return target(self, p0);
}

// RVA 0x36070; ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_GetAppContainerSid(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36070U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3619C; ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ImpersonationContext_GetEffectiveToken(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3619CU)));
    return target(p0);
}

// RVA 0x36220; ?Free@ARI@@YAXPEAX@Z; PDB internal.
inline void ARI_Free(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36220U)));
    target(self, p0);
}

// RVA 0x36370; ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_Attach(void* self, const void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36370U)));
    return target(self, p0, p1, p2);
}

// RVA 0x367FC; ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z; PDB internal.
[[nodiscard]] inline std::uint32_t TOC_GetAccessibleBytesForEntry(const void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x367FCU)));
    return target(self, p0, p1);
}

// RVA 0x36838; ?Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRT_RESOURCES_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36838U)));
    return target(self, p0);
}

// RVA 0x36994; ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoSysAppId_OpenProcessIfPackaged(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36994U)));
    return target(self, p0);
}

// RVA 0x369E4; ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_OpenProcess(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x369E4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x36A78; ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_Open(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36A78U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x36C94; ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t AutoSysAppId_Close(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36C94U)));
    return target(self);
}

// RVA 0x36D00; ?CountEntries@_TOC@DependencyMiniRepository@ARI@@QEBAII@Z; PDB internal.
[[nodiscard]] inline std::uint32_t TOC_CountEntries(const void* self, std::uint32_t p0) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36D00U)));
    return target(self, p0);
}

// RVA 0x36D2C; ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t ALTERNATE_PATH_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36D2CU)));
    return target(self, p0);
}

// RVA 0x36D74; ?Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t SECURITY_CONTEXT_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36D74U)));
    return target(self, p0);
}

// RVA 0x36DD4; ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36DD4U)));
    return target(self, p0);
}

// RVA 0x36E08; ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z; PDB internal.
[[nodiscard]] inline std::int32_t DependencyMiniRepository_Open(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36E08U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x36FBC; ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ; PDB internal.
inline void ProcessPackageGraphEntry_Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36FBCU)));
    target(self);
}

// RVA 0x37250; ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse__FindPackagesByPackageFamily(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37250U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x374D0; ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_DoesPackageMeetTheFilters(void* self, void* p0, const void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x374D0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x375A0; ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_OpenFamily(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x375A0U)));
    return target(self, p0, p1);
}

// RVA 0x37748; ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Security_NtSidToString(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37748U)));
    return target(self, p0, p1, p2);
}

// RVA 0x377B4; ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DependencyMiniRepository_BuildFilenameForPackageForUserSid(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x377B4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x37810; ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z; PDB internal.
inline void Security_NtFreeUserSidString(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37810U)));
    target(self, p0);
}

// RVA 0x3784C; ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_e76fbd2dd3a39023(const void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3784CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x379AC; ?LogApiSetError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogApiSetError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x379ACU)));
    return target(p0, p1);
}

// RVA 0x37B54; ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogEvent(const void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37B54U)));
    return target(p0, p1, p2);
}

// RVA 0x37CF0; ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_OpenPackageKey(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37CF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x37DF4; ??$FormatPackageRelativeApplicationId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatPackageRelativeApplicationId_unsigned_short__unsigned_short_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37DF4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x37E64; ??$FormatPublisherId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatPublisherId_unsigned_short__unsigned_short_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37E64U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x37ED4; ??$FormatNameFromMoniker@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatNameFromMoniker_unsigned_short__unsigned_short_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37ED4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x37F74; ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_93b40ea7ef6ca98d(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37F74U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x381C0; ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_8040132f43e85d4b(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x381C0U)));
    return target(p0, p1, p2);
}

// RVA 0x38330; ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatName_unsigned_short__unsigned_short_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38330U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x383C8; ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_2c20fa1a9ce078ef(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x383C8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x385A4; ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z; PDB internal.
[[nodiscard]] inline bool global_IsCBSManifestRegisteredPackage(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x385A4U)));
    return target(p0);
}

// RVA 0x38730; ??$IsPublisherIdValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsPublisherIdValid_unsigned_short__unsigned_short_const(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38730U)));
    return target(self, p0, p1);
}

// RVA 0x38E90; ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_40371267142f0b20(const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38E90U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x39AE8; ??$ParseVersion@GPEBG@ReservedForLocalUse@@YAJPEBGPEAUPACKAGE_VERSION@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_ParseVersion_unsigned_short__unsigned_short_const(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39AE8U)));
    return target(self, p0, p1);
}

// RVA 0x39C80; ??$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_StringContains_unsigned_short__char_const(void* self, const void* p0, std::uint16_t p1) {
    using Fn = bool (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39C80U)));
    return target(self, p0, p1);
}

// RVA 0x39D10; ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_TryOpenPackageKey(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39D10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3A46C; ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetSystemMetadataPathForPackage(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A46CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x3A5B0; ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetSystemMetadataPath(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A5B0U)));
    return target(self, p0, p1);
}

// RVA 0x3A8F0; ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateEnumerator_class_RegValueItemFetcher__EnumerateNextItem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A8F0U)));
    return target(self);
}

// RVA 0x3AC80; ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_Create(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AC80U)));
    return target(p0, p1, p2);
}

// RVA 0x3AEB8; ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_QueryItemInfo(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AEB8U)));
    return target(self, p0, p1);
}

// RVA 0x3B2C4; ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_GetSettingInfo(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B2C4U)));
    return target(self, p0, p1);
}

// RVA 0x3B384; ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegValueItemFetcher_operator(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B384U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3B508; ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ReadSettingFromAtom(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B508U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3B6D4; ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogEvent_2(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B6D4U)));
    return target(p0);
}

// RVA 0x3B8EC; ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_ReadSetting(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B8ECU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3BB9C; ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z; PDB internal.
[[nodiscard]] inline std::int32_t SettingValidator_ValidateSettingPathAndSplitInContainerPathAndValueName(const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BB9CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x3BDF4; ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t SettingValidator_ValidateContainerPathAndGetDepth(std::uint32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BDF4U)));
    return target(p0, p1, p2);
}

// RVA 0x3BFD0; ?ValidateSettingNodes@StateAtom@@QEBAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ValidateSettingNodes(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BFD0U)));
    return target(self);
}

// RVA 0x3C074; ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ValidateSettingNode(const void* self, void* p0) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C074U)));
    return target(self, p0);
}

// RVA 0x3C290; ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ReadSetting(const void* self, const void* p0, void* p1, void* p2, const void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C290U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3C360; ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_FindSetting(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C360U)));
    return target(self, p0, p1);
}

// RVA 0x3C400; ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t SettingValidator_ValidateSettingNameInAtom(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C400U)));
    return target(p0);
}

// RVA 0x3C5E8; ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FormUrlCombineResultW(const void* p0, const void* p1, void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C5E8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3C7E8; ?Setup@URL@@QEAAXPEBGK@Z; PDB internal.
inline void URL_Setup(void* self, const void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C7E8U)));
    target(self, p0, p1);
}

// RVA 0x3C85C; ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSeparation_GetPersistedRegKeyPath(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C85CU)));
    return target(p0, p1);
}

// RVA 0x3C8C8; ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_InitializeCommonString(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C8C8U)));
    return target(p0, p1);
}

// RVA 0x3C91C; ?SetLength@ByteBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ByteBuffer_SetLength(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C91CU)));
    return target(self, p0);
}

// RVA 0x3C954; ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ByteBuffer_SetCapacity(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C954U)));
    return target(self, p0);
}

// RVA 0x3C9F8; ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_ConvertSidToString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C9F8U)));
    return target(p0, p1);
}

// RVA 0x3CCF8; ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_Open(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CCF8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3CE40; ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetStringValue(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CE40U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x3CF10; ?AppendPath@Common@@YAJPEBG0PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_AppendPath(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CF10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3CFDC; ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_CopyStringToOutput(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CFDCU)));
    return target(self, p0, p1);
}

// RVA 0x3D03C; ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_AppendString(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D03CU)));
    return target(self, p0);
}

// RVA 0x3D098; ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_InsertChars(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D098U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3D10C; ?Insert@StringBuilder@Common@@QEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_Insert(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D10CU)));
    return target(self, p0, p1);
}

// RVA 0x3D1AC; ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetValueFromString(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D1ACU)));
    return target(self, p0);
}

// RVA 0x3D280; ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetValue(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D280U)));
    return target(self, p0, p1);
}

// RVA 0x3D360; ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBufferBuilder_SetLength(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D360U)));
    return target(self, p0);
}

// RVA 0x3D400; ?SetLength@StringBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetLength(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D400U)));
    return target(self, p0);
}

// RVA 0x3D46C; ?SetCapacity@StringBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetCapacity(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D46CU)));
    return target(self, p0);
}

// RVA 0x3D508; ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSeparation_GetIsStateSeparationEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D508U)));
    return target(p0);
}

// RVA 0x3D64C; ?AppendChar@StringBuilder@Common@@QEAAJG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_AppendChar(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D64CU)));
    return target(self, p0);
}

// RVA 0x3D6C0; ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_OpenWithSid(void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D6C0U)));
    return target(p0, p1, p2);
}

// RVA 0x3D844; ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_Open(void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D844U)));
    return target(p0, p1, p2);
}

// RVA 0x3D8DC; ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StrCopyOutW(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D8DCU)));
    return target(p0, p1, p2);
}

// RVA 0x3D944; ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_GetCurrentUserSid(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D944U)));
    return target(p0);
}

// RVA 0x3D974; ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_GetUserSidFromToken(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D974U)));
    return target(p0, p1);
}

// RVA 0x3DB00; ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_GetPackageInformationForCreateProcess(void* self, const void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DB00U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x3DE50; ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_ReadPackageCapabilities(void* self, void* p0, std::int32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DE50U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x3E1C8; ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetUserProfileFolderPathFromSid(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E1C8U)));
    return target(p0, p1, p2);
}

// RVA 0x3E6A4; ?Clear@StringBuffer@Common@@QEAAXXZ; PDB internal.
inline void StringBuffer_Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E6A4U)));
    target(self);
}

// RVA 0x3E6C0; ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateEnumerator_class_RegKeyItemFetcher__EnumerateNextItem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E6C0U)));
    return target(self);
}

// RVA 0x40EC0; ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootPathInternal(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40EC0U)));
    return target(self, p0, p1);
}

// RVA 0x411B0; ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootPath(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x411B0U)));
    return target(self, p0);
}

// RVA 0x416A0; ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStructuredSystemAppDataPath(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x416A0U)));
    return target(self, p0, p1);
}

// RVA 0x41850; ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSystemAppDataKey(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41850U)));
    return target(self, p0, p1, p2);
}

// RVA 0x419A0; ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetStatusForUser(void* self, void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x419A0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x41BA0; ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetStatus(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41BA0U)));
    return target(self, p0, p1);
}

// RVA 0x41D00; ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Registry_MapErrorForInvalidPackageFullName(void* self, std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41D00U)));
    return target(self, p0, p1);
}

// RVA 0x41E50; ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t Security_NtGetUserSid(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41E50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x41F00; ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootSubfolderPath(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41F00U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x41F84; ?GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSubfolderPath(void* self, void* p0, const void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41F84U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x4241C; ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4241CU)));
    return target(self, p0, p1);
}

// RVA 0x42540; ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ARI_GetPackagePathForFullName(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x42634; ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ARI_GetPackagePath_CurrentUser(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42634U)));
    return target(self, p0, p1, p2);
}

// RVA 0x426F8; ?GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ARI_GetPackagePath_Read(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x426F8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x42784; ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_PerformPathConsistencyChecks(const void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42784U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4292C; ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_CaseInsensitiveEquals(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4292CU)));
    return target(p0, p1);
}

// RVA 0x42CB8; ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ARI_GetStagedPackagePathForFullName(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42CB8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x42DE4; ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_EnumKey(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42DE4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x42F20; ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckIfProgIdExistsForUser(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42F20U)));
    return target(p0, p1, p2);
}

// RVA 0x432AC; ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z; PDB internal.
[[nodiscard]] inline void* AutoPtr_class_Common__StringBuffer__void____cdecl_Common__AutoPtrDeallocate_cla_ca17d7d11d3707a0(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x432ACU)));
    return target(self, p0);
}

// RVA 0x43730; ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_CaseInsensitiveStartsWith(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43730U)));
    return target(p0, p1, p2);
}

// RVA 0x437C4; ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_CaseInsensitiveCompare(const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x437C4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x43800; ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GenerateListOfPackagesToValidate(void* p0, bool p1, const void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, bool, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43800U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x43E18; ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_VerifyTrustSidPresentOnFilesystemObject(const void* p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43E18U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x43EC8; ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_VerifyTrustSidPresentOnFilesystemObject_2(void* p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43EC8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x43FB0; ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_CheckForRemovableMediaEfsEncryption(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43FB0U)));
    return target(p0, p1);
}

// RVA 0x44150; ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_GetSystemStorageId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44150U)));
    return target(p0);
}

// RVA 0x443B4; ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t UInt32_Encode(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x443B4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x44B04; ?Create@StateSpace@@SAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_Create(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44B04U)));
    return target(p0);
}

// RVA 0x44BEC; ?Initialize@Globals@ARI@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Globals_Initialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44BECU)));
    return target();
}

// RVA 0x44E84; ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_AllocateAndCopyPackageId(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44E84U)));
    return target(self, p0, p1);
}

// RVA 0x44F2C; ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t PACKAGE_IDENTITY_ConvertToPackageId(const void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44F2CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x45464; ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t DEPENDENCY_GRAPH_SizeAsPackageInfo(const void* self, std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45464U)));
    return target(self, p0, p1);
}

// RVA 0x45524; ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_ConvertToPackageInfo(const void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45524U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x4561C; ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_NODE_ConvertToPackageInfo(const void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4561CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x456B0; ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t PACKAGE_IDENTITY_ConvertToPackageInfo(const void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x456B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x458C4; ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetFullName(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x458C4U)));
    return target(self);
}

// RVA 0x458F8; ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetPublisher(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x458F8U)));
    return target(self);
}

// RVA 0x45920; ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetPublisherId(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45920U)));
    return target(self);
}

// RVA 0x4593C; ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetResourceId(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4593CU)));
    return target(self);
}

// RVA 0x45968; ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Globals_LoadDependendencyMiniRepository(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45968U)));
    return target(p0, p1, p2);
}

// RVA 0x45B24; ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_Create_2(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45B24U)));
    return target(p0, p1, p2);
}

// RVA 0x45BFC; ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_Create_3(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45BFCU)));
    return target(p0, p1, p2);
}

// RVA 0x45C94; ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GetWindowsAppsLocation(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45C94U)));
    return target(p0);
}

// RVA 0x45D4C; ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ZuneMusicRepairer_CreateIfRepairNeeded(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45D4CU)));
    return target(p0, p1, p2);
}

// RVA 0x45DB0; ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_GetDependencyGraph(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45DB0U)));
    return target(self, p0, p1);
}

// RVA 0x46128; ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_EnumerateSettingNodes(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46128U)));
    return target(self, p0, p1);
}

// RVA 0x46278; ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateEnumerator_class_AtomSettingsItemFetcher__EnumerateNextItem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46278U)));
    return target(self);
}

// RVA 0x46D10; ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_GetSerializedBytes(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46D10U)));
    return target(self, p0, p1);
}

// RVA 0x46F30; ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupMoniker(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46F30U)));
    return target(p0, p1);
}

// RVA 0x47154; ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupStringValue(const void* p0, const void* p1, const void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47154U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x47268; ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_OpenAppContainerKey(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47268U)));
    return target(p0, p1, p2);
}

// RVA 0x47614; ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_IsChildAppContainerSid(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47614U)));
    return target(p0, p1, p2);
}

// RVA 0x5550C; ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_RegisterSid(const void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5550CU)));
    return target(p0, p1, p2);
}

// RVA 0x55708; ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_OpenMappingsRegistryKey(const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55708U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x55DD4; ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_SetStringValue(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55DD4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x55E98; ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_OpenSubKey(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55E98U)));
    return target(self, p0, p1, p2);
}

// RVA 0x55FC0; ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupDisplayName(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55FC0U)));
    return target(p0, p1);
}

// RVA 0x561EC; ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_CheckPolicyChildAppContainer(const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x561ECU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x562D4; ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_IsAppContainerToken(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x562D4U)));
    return target(p0, p1);
}

// RVA 0x56CBC; ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Create(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56CBCU)));
    return target(p0, p1);
}

// RVA 0x56D70; ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReportRegReadErrorIfNeeded(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56D70U)));
    return target(p0, p1);
}

// RVA 0x56DC4; ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReadStateName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56DC4U)));
    return target(p0, p1);
}

// RVA 0x56E80; ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z; PDB internal.
inline void AppIntegrityEtw_LogInformation(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56E80U)));
    target(p0, p1);
}

// RVA 0x56F2C; ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z; PDB internal.
inline void AppIntegrityEtw_LogInformationWithErrorCode(const void* p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56F2CU)));
    target(p0, p1, p2);
}

// RVA 0x57D00; ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_PathIsVolumeGUIDWorker(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57D00U)));
    return target(p0);
}

// RVA 0x57E0C; ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlParse(const void* p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57E0CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x58074; ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyUrlForParse(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58074U)));
    return target(p0, p1, p2);
}

// RVA 0x58250; ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildUrl(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58250U)));
    return target(p0, p1, p2);
}

// RVA 0x58310; ?BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildQuery(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58310U)));
    return target(p0, p1, p2);
}

// RVA 0x58550; ?SHUrlUnescapeW@@YAJPEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlUnescapeW(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58550U)));
    return target(p0, p1);
}

// RVA 0x587A4; ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHPathCreateFromUrl(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x587A4U)));
    return target(p0, p1, p2);
}

// RVA 0x58894; ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlGetPart(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58894U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x58978; ?Reset@ShStrW@@QEAAXXZ; PDB internal.
inline void ShStrW_Reset(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58978U)));
    target(self);
}

// RVA 0x589C0; ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyOutW(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x589C0U)));
    return target(p0, p1, p2);
}

// RVA 0x58A64; ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildDosPath(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58A64U)));
    return target(p0, p1, p2);
}

// RVA 0x58B7C; ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildServer(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58B7CU)));
    return target(p0, p1, p2);
}

// RVA 0x58C68; ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlCreateFromPath(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58C68U)));
    return target(p0, p1, p2);
}

// RVA 0x58EC0; ?EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EscapePath(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58EC0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x58EF4; ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EscapeSegments(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58EF4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x5904C; ?TrimAndStripInsignificantWhite@@YAXPEAG@Z; PDB internal.
inline void global_TrimAndStripInsignificantWhite(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5904CU)));
    target(p0);
}

// RVA 0x590D4; ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlEscape(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x590D4U)));
    return target(p0, p1, p2);
}

// RVA 0x592A0; ?FindDosPath@@YAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* global_FindDosPath(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x592A0U)));
    return target(p0);
}

// RVA 0x5939C; ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z; PDB internal.
inline void global_EscapeString(const void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5939CU)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x59520; ?HexToWord@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_HexToWord(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59520U)));
    return target(p0);
}

// RVA 0x59554; ?CanonSegments@@YAXPEAGKH@Z; PDB internal.
inline void global_CanonSegments(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59554U)));
    target(p0, p1, p2);
}

// RVA 0x5962C; ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternetGetPart(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5962CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x596A8; ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z; PDB internal.
inline void global_BreakLogon(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x596A8U)));
    target(p0, p1);
}

// RVA 0x5971C; ?SetSize@ShStrW@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_SetSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5971CU)));
    return target(self, p0);
}

// RVA 0x5E478; ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedQueryAndFragment(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E478U)));
    target(self, p0);
}

// RVA 0x6502C; ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_DuplicateObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6502CU)));
    return target(self, p0);
}

// RVA 0x68050; ?MFPlatformLittleEndian@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_MFPlatformLittleEndian() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68050U)));
    return target();
}

// RVA 0x694FC; ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivUpdateUSKeyComponent(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x694FCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x6A2B8; ?DeleteSetting@StateAtom@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_DeleteSetting(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A2B8U)));
    return target(self, p0);
}

// RVA 0x6A35C; ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_DeleteSettingNode(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A35CU)));
    return target(self, p0);
}

// RVA 0x6A70C; ?ReserveBuffer@StateAtom@@IEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ReserveBuffer(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A70CU)));
    return target(self, p0);
}

// RVA 0x6A92C; ?SHUrlUnescapeA@@YAJPEADK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlUnescapeA(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A92CU)));
    return target(p0, p1);
}

// RVA 0x6BAF4; ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_GetAppUserModelId(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BAF4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6BBB4; ?GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_GetPackageRelativeApplicationId(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BBB4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6BC08; ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_GetPackageFamilyName(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BC08U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6C308; ?IsLockdownDeveloperModeEnabled@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLockdownDeveloperModeEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C308U)));
    return target(p0);
}

// RVA 0x6C398; ?IsLockdownSKU@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLockdownSKU(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C398U)));
    return target(p0);
}

// RVA 0x6CEEC; ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivOpenRelativeUSKeyW(void* p0, const void* p1, std::uint32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CEECU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x6D7B0; ?PathMatchSpecHelper@@YAHPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathMatchSpecHelper(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D7B0U)));
    return target(p0, p1, p2);
}

// RVA 0x6DF24; ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_DefaultBreakServer(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DF24U)));
    target(p0, p1);
}

// RVA 0x6E49C; ?FindDll@@YAPEBU_DLOAD_DLL_ENTRY@@PEBDPEBU_DLOAD_DLL_MAP@@@Z; PDB internal.
[[nodiscard]] inline const void* global_FindDll(const void* p0, const void* p1) {
    using Fn = const void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E49CU)));
    return target(p0, p1);
}

// RVA 0x6F1AC; ?DefaultDetectServer@URL@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DefaultDetectServer(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F1ACU)));
    return target(self);
}

// RVA 0x6F20C; ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F20CU)));
    target(self, p0);
}

// RVA 0x6F24C; ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedFileServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F24CU)));
    target(self, p0);
}

// RVA 0x6F3E8; ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_DeleteContainerKey(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F3E8U)));
    return target(self, p0);
}

// RVA 0x6FA40; ?DeleteSetting@StateContainer@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_DeleteSetting(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FA40U)));
    return target(self, p0);
}

// RVA 0x6FECC; ?baseAccept@URL_STRING@@IEAAXG@Z; PDB internal.
inline void URL_STRING_baseAccept(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FECCU)));
    target(self, p0);
}

// RVA 0x72864; ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z; PDB internal.
[[nodiscard]] inline const void* URL_FeedPort(void* self, const void* p0, void* p1) {
    using Fn = const void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72864U)));
    return target(self, p0, p1);
}

// RVA 0x72914; ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t URL_STRING_CompareMarkWith(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72914U)));
    return target(self, p0);
}

// RVA 0x72954; ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z; PDB internal.
[[nodiscard]] inline const void* URL_FeedUntil(void* self, const void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = const void* (*)(void*, const void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72954U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x72B58; ?DetectDots@URL@@QEAAKPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t URL_DetectDots(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72B58U)));
    return target(self, p0);
}

// RVA 0x72F08; ?DetectAbsolutePath@URL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectAbsolutePath(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72F08U)));
    return target(self);
}

// RVA 0x73BD0; ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedLocalDrive(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73BD0U)));
    target(self, p0);
}

// RVA 0x75320; ?wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_SetPropertyFlagCallback(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75320U)));
    return target(p0, p1);
}

// RVA 0x75C60; ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_ModifyFeatureData(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75C60U)));
    return target(p0, p1, p2);
}

// RVA 0x76F40; ?TpmGatherTpmData@@YAXPEAG@Z; PDB internal.
inline void global_TpmGatherTpmData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76F40U)));
    target(p0);
}

// RVA 0x76F40; ?TpmUnattendedSetup@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
inline void global_TpmUnattendedSetup(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76F40U)));
    target(p0, p1, p2, p3);
}

// RVA 0x79F8C; ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivCreateNonRelativeUSKeyW(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79F8CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7A160; ?wil_details_SetEnabledAndHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_SetEnabledAndHasNotificationStateCallback(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A160U)));
    return target(p0, p1);
}

// RVA 0x7B48C; ?IsProtectedProcess@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsProtectedProcess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B48CU)));
    return target(p0);
}

// RVA 0x7BAEC; ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
inline void CreateProcessExtensions_ReleaseAppXContext(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BAECU)));
    target(p0);
}

// RVA 0x7BD3C; ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z; PDB internal.
inline void global_AutoPtrRtlHeapDeallocate_unsigned_char(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BD3CU)));
    target(p0);
}

// RVA 0x7C67C; ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Subscribe(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C67CU)));
    return target(self, p0, p1);
}

// RVA 0x7DA34; ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_PackageIdFullFromFullNameInternal(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DA34U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7DEC0; ?IsValidExtensionWorker@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_IsValidExtensionWorker(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DEC0U)));
    return target(p0);
}

// RVA 0x7F12C; ?Initialize@Logging@@CAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_Initialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F12CU)));
    return target();
}

// RVA 0x7FB80; ?BthProcessEventOccurrence@@YAXPEBD@Z; PE export.
inline void global_BthProcessEventOccurrence(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0);
}

// RVA 0x7FB80; ?BthProcessEventOccurrenceResult@@YAXPEBDJ@Z; PE export.
inline void global_BthProcessEventOccurrenceResult(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0, p1);
}

// RVA 0x7FB80; ?CDPPreShutdown@@YAXXZ; PE export.
inline void global_CDPPreShutdown() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?CDPResume@@YAXPEAPEAX@Z; PE export.
inline void global_CDPResume(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0);
}

// RVA 0x7FB80; ?CDPShutdown@@YAXXZ; PE export.
inline void global_CDPShutdown() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?CDPShutdownBluetooth@@YAXXZ; PE export.
inline void global_CDPShutdownBluetooth() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?CDPSuspend@@YAXPEAPEAX@Z; PE export.
inline void global_CDPSuspend(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0);
}

// RVA 0x7FB80; ?CDPUninitializeUserService@@YAXXZ; PE export.
inline void global_CDPUninitializeUserService() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?CStdAsyncStubBuffer2_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z; PE export.
inline void global_CStdAsyncStubBuffer2_Disconnect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0);
}

// RVA 0x7FB80; ?CStdAsyncStubBuffer_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z; PE export.
inline void global_CStdAsyncStubBuffer_Disconnect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0);
}

// RVA 0x7FB80; ?CStdStubBuffer2_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z; PE export.
inline void global_CStdStubBuffer2_Disconnect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0);
}

// RVA 0x7FB80; ?ConnectAndAbortSession@Nfp@@YAXPEAUNFP_SESSION_INFO@@@Z; PE export.
inline void Nfp_ConnectAndAbortSession(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(self, p0);
}

// RVA 0x7FB80; ?DsFreeCloneDcResult@@YAXPEAX@Z; PE export.
inline void global_DsFreeCloneDcResult(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0);
}

// RVA 0x7FB80; ?FlushUrlmonZonesCache@@YAXXZ; PE export.
inline void global_FlushUrlmonZonesCache() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?FreeEapAuthAttributes@@YAXPEAX@Z; PE export.
inline void global_FreeEapAuthAttributes(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0);
}

// RVA 0x7FB80; ?FreeEapAuthPacket@@YAXPEAX@Z; PE export.
inline void global_FreeEapAuthPacket(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0);
}

// RVA 0x7FB80; ?FreeTrafficSelectors@@YAXPEAX@Z; PE export.
inline void global_FreeTrafficSelectors(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0);
}

// RVA 0x7FB80; ?GetAbsoluteAppContainerRegistryRootPath@@YAXPEAGK@Z; PE export.
inline void global_GetAbsoluteAppContainerRegistryRootPath(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0, p1);
}

// RVA 0x7FB80; ?HMONITOR_UserFree64@@YAXPEAKPEAPEAUHMONITOR__@@@Z; PE export.
inline void global_HMONITOR_UserFree64(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0, p1);
}

// RVA 0x7FB80; ?HideVAN@@YAXXZ; PE export.
inline void global_HideVAN() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?HotPlugSafeRemovalDriveNotificationW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PE export.
inline void global_HotPlugSafeRemovalDriveNotificationW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0, p1, p2, p3);
}

// RVA 0x7FB80; ?IECompatLogApplicationProtocolDialog@@YAXPEBG0I@Z; PE export.
inline void global_IECompatLogApplicationProtocolDialog(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = void (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0, p1, p2);
}

// RVA 0x7FB80; ?IECompatLogControlBlock@@YAXPEAVCLogInformation@ControlLogging@@@Z; PE export.
inline void global_IECompatLogControlBlock(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0);
}

// RVA 0x7FB80; ?IECompatLogMimeSniffImageNotUpgraded@@YAXPEBG0@Z; PE export.
inline void global_IECompatLogMimeSniffImageNotUpgraded(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0, p1);
}

// RVA 0x7FB80; ?IECompatLogMimeSniffUnsafe@@YAXPEBG0@Z; PE export.
inline void global_IECompatLogMimeSniffUnsafe(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0, p1);
}

// RVA 0x7FB80; ?IECompatLogNavigationRestricted@@YAXPEBG00@Z; PE export.
inline void global_IECompatLogNavigationRestricted(const void* p0, const void* p1, const void* p2) {
    using Fn = void (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0, p1, p2);
}

// RVA 0x7FB80; ?IECompatLogNoCompression@@YAXJ@Z; PE export.
inline void global_IECompatLogNoCompression(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0);
}

// RVA 0x7FB80; ?IECompatLogProxyContentManaged@@YAXPEBGPEBDHHJK@Z; PE export.
inline void global_IECompatLogProxyContentManaged(const void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = void (*)(const void*, const void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x7FB80; ?InitUserAgentGlobals@@YAXPEAD@Z; PE export.
inline void global_InitUserAgentGlobals(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0);
}

// RVA 0x7FB80; ?KccUnInitializeTrigger@@YAXXZ; PE export.
inline void global_KccUnInitializeTrigger() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?KerbClientFree@@YAXPEAX@Z; PE export.
inline void global_KerbClientFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0);
}

// RVA 0x7FB80; ?KerbClientFreeStoredCred@@YAXPEAU_KERB_STORED_CREDENTIAL@@@Z; PE export.
inline void global_KerbClientFreeStoredCred(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0);
}

// RVA 0x7FB80; ?KerbClientFreeSupplementalCredentials@@YAXPEAPEAU_SECPKG_SUPPLEMENTAL_CRED_ARRAY@@@Z; PE export.
inline void global_KerbClientFreeSupplementalCredentials(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0);
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction10@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction10() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction11@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction11() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction12@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction12() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction13@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction13() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction14@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction14() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction15@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction15() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction16@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction16() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction17@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction17() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction18@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction18() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction19@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction19() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction20@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction20() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction21@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction21() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction22@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction22() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction23@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction23() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction24@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction24() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction25@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction25() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction26@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction26() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction27@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction27() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction28@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction28() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction29@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction29() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction30@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction30() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction31@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction31() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction32@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction32() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction3@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction3() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction4@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction4() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction5@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction5() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction6@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction6() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction7@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction7() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction8@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction8() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NdrProxyForwardingFunction9@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction9() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?NrpStopRpcServer@@YAXXZ; PE export.
inline void global_NrpStopRpcServer() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient10@@YAXXZ; PE export.
inline void global_ObjectStublessClient10() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient11@@YAXXZ; PE export.
inline void global_ObjectStublessClient11() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient12@@YAXXZ; PE export.
inline void global_ObjectStublessClient12() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient13@@YAXXZ; PE export.
inline void global_ObjectStublessClient13() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient14@@YAXXZ; PE export.
inline void global_ObjectStublessClient14() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient15@@YAXXZ; PE export.
inline void global_ObjectStublessClient15() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient16@@YAXXZ; PE export.
inline void global_ObjectStublessClient16() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient17@@YAXXZ; PE export.
inline void global_ObjectStublessClient17() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient18@@YAXXZ; PE export.
inline void global_ObjectStublessClient18() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient19@@YAXXZ; PE export.
inline void global_ObjectStublessClient19() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient20@@YAXXZ; PE export.
inline void global_ObjectStublessClient20() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient21@@YAXXZ; PE export.
inline void global_ObjectStublessClient21() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient22@@YAXXZ; PE export.
inline void global_ObjectStublessClient22() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient23@@YAXXZ; PE export.
inline void global_ObjectStublessClient23() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient24@@YAXXZ; PE export.
inline void global_ObjectStublessClient24() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient25@@YAXXZ; PE export.
inline void global_ObjectStublessClient25() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient26@@YAXXZ; PE export.
inline void global_ObjectStublessClient26() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient27@@YAXXZ; PE export.
inline void global_ObjectStublessClient27() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient28@@YAXXZ; PE export.
inline void global_ObjectStublessClient28() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient29@@YAXXZ; PE export.
inline void global_ObjectStublessClient29() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient30@@YAXXZ; PE export.
inline void global_ObjectStublessClient30() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient31@@YAXXZ; PE export.
inline void global_ObjectStublessClient31() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient32@@YAXXZ; PE export.
inline void global_ObjectStublessClient32() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient3@@YAXXZ; PE export.
inline void global_ObjectStublessClient3() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient4@@YAXXZ; PE export.
inline void global_ObjectStublessClient4() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient5@@YAXXZ; PE export.
inline void global_ObjectStublessClient5() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient6@@YAXXZ; PE export.
inline void global_ObjectStublessClient6() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient7@@YAXXZ; PE export.
inline void global_ObjectStublessClient7() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient8@@YAXXZ; PE export.
inline void global_ObjectStublessClient8() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?ObjectStublessClient9@@YAXXZ; PE export.
inline void global_ObjectStublessClient9() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?PAL_GetConsoleSessionInfo@Nfp@@YAXPEAKPEA_N@Z; PE export.
inline void Nfp_PAL_GetConsoleSessionInfo(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(self, p0, p1);
}

// RVA 0x7FB80; ?PAL_RegisterConsoleDisplayStateNotifications@Nfp@@YAXPEAUIConsoleDisplayStateNotification@1@@Z; PE export.
inline void Nfp_PAL_RegisterConsoleDisplayStateNotifications(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(self, p0);
}

// RVA 0x7FB80; ?PAL_UnregisterConnectedStandbyNotification@Nfp@@YAXPEAX@Z; PE export.
inline void Nfp_PAL_UnregisterConnectedStandbyNotification(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(self, p0);
}

// RVA 0x7FB80; ?PAL_UnregisterConsoleDisplayStateNotifications@Nfp@@YAXXZ; PE export.
inline void Nfp_PAL_UnregisterConsoleDisplayStateNotifications(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(self);
}

// RVA 0x7FB80; ?RasConfigUserProxySettingsW@@YAXHQEAPEAG@Z; PE export.
inline void global_RasConfigUserProxySettingsW(std::int32_t p0, const void* p1) {
    using Fn = void (*)(std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0, p1);
}

// RVA 0x7FB80; ?ReleaseIESqmMutex@@YAXPEAX@Z; PE export.
inline void global_ReleaseIESqmMutex(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0);
}

// RVA 0x7FB80; ?ReplicaLinkUpdateDSInstance@@YAXPEAPEAU_ReplicaLink@@PEAU_DSA_RPC_INST@@@Z; PE export.
inline void global_ReplicaLinkUpdateDSInstance(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0, p1);
}

// RVA 0x7FB80; ?ShutdownVAN@@YAXXZ; PE export.
inline void global_ShutdownVAN() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target();
}

// RVA 0x7FB80; ?feclient_EdpFree@@YAXPEAX@Z; PE export.
inline void global_feclient_EdpFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0);
}

// RVA 0x7FB80; ?feclient_EfsClientFreeProtectorList@@YAXPEAU_ENCRYPTION_PROTECTOR_LIST@@@Z; PE export.
inline void global_feclient_EfsClientFreeProtectorList(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0);
}

// RVA 0x7FB80; ?sqlite3_win32_sleep@@YAXK@Z; PE export.
inline void global_sqlite3_win32_sleep(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0);
}

// RVA 0x7FB80; ?sqlite3_win32_write_debug@@YAXPEBDH@Z; PE export.
inline void global_sqlite3_win32_write_debug(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    target(p0, p1);
}

// RVA 0x80B3C; ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z; PDB internal.
inline void global_AutoPtrRtlHeapDeallocate_unsigned_short(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80B3CU)));
    target(p0);
}

// RVA 0x80B3C; ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z; PDB internal.
inline void global_AutoPtrRtlHeapDeallocate_struct_tag_STATE_ENUM_ITEM(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80B3CU)));
    target(p0);
}

// RVA 0x80ED0; ?Unsubscribe@StateChangeNotification@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Unsubscribe(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80ED0U)));
    return target(self);
}

// RVA 0x8144C; ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ImpersonationContext_GetThreadImpersonationToken(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8144CU)));
    return target(p0);
}

// RVA 0x81680; ?BeginPanningFeedback@@YAHPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_BeginPanningFeedback(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0);
}

// RVA 0x81680; ?CStdAsyncStubBuffer2_Release@@YAKPEAUIRpcStubBuffer@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_CStdAsyncStubBuffer2_Release(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0);
}

// RVA 0x81680; ?CStdAsyncStubBuffer_AddRef@@YAKPEAUIRpcStubBuffer@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_CStdAsyncStubBuffer_AddRef(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0);
}

// RVA 0x81680; ?CStdAsyncStubBuffer_Release@@YAKPEAUIRpcStubBuffer@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_CStdAsyncStubBuffer_Release(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0);
}

// RVA 0x81680; ?CStdStubBuffer2_CountRefs@@YAKPEAUIRpcStubBuffer@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_CStdStubBuffer2_CountRefs(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0);
}

// RVA 0x81680; ?ComSvcsExceptionFilter@@YAKPEAU_EXCEPTION_POINTERS@@PEBG1@Z; PE export.
[[nodiscard]] inline std::uint32_t global_ComSvcsExceptionFilter(void* p0, const void* p1, const void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0, p1, p2);
}

// RVA 0x81680; ?DSInstanceCompare@@YAHPEAU_DSA_RPC_INST@@0@Z; PE export.
[[nodiscard]] inline std::int32_t global_DSInstanceCompare(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0, p1);
}

// RVA 0x81680; ?DSInstanceFromNTDSAddrEx@@YAPEAU_DSA_RPC_INST@@PEAGP6APEAX_K@Z@Z; PE export.
[[nodiscard]] inline void* global_DSInstanceFromNTDSAddrEx(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0, p1);
}

// RVA 0x81680; ?DSInstanceFromNameEx@@YAPEAU_DSA_RPC_INST@@PEAU_DSNAME@@P6APEAX_K@Z@Z; PE export.
[[nodiscard]] inline void* global_DSInstanceFromNameEx(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0, p1);
}

// RVA 0x81680; ?DebugTest@@YAGGPEAD@Z; PE export.
[[nodiscard]] inline std::uint16_t global_DebugTest(std::uint16_t p0, void* p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0, p1);
}

// RVA 0x81680; ?EndPanningFeedback@@YAHPEAUHWND__@@H@Z; PE export.
[[nodiscard]] inline std::int32_t global_EndPanningFeedback(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0, p1);
}

// RVA 0x81680; ?FormatTagFromWfx@@YAGPEBUtWAVEFORMATEX@@@Z; PE export.
[[nodiscard]] inline std::uint16_t global_FormatTagFromWfx(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0);
}

// RVA 0x81680; ?GetAppPlatformQualifier@@YAPEBGXZ; PE export.
[[nodiscard]] inline const void* global_GetAppPlatformQualifier() {
    using Fn = const void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target();
}

// RVA 0x81680; ?GetCorrectBrowsingEnvironment@@YAPEAUIBrowsingEnvironment@@XZ; PE export.
[[nodiscard]] inline void* global_GetCorrectBrowsingEnvironment() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target();
}

// RVA 0x81680; ?GetEdgeBrowsingEnvironment@@YAPEAUIEdgeBrowsingEnvironment@@XZ; PE export.
[[nodiscard]] inline void* global_GetEdgeBrowsingEnvironment() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target();
}

// RVA 0x81680; ?GetGlobalBabyJITEnabled@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_GetGlobalBabyJITEnabled() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target();
}

// RVA 0x81680; ?GetLegacyBrowsingEnvironment@@YAPEAUILegacyBrowsingEnvironment@@XZ; PE export.
[[nodiscard]] inline void* global_GetLegacyBrowsingEnvironment() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target();
}

// RVA 0x81680; ?IsLicensedComponentAC3_ENC@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentAC3_ENC() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target();
}

// RVA 0x81680; ?IsLicensedComponentDOLBY@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentDOLBY() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target();
}

// RVA 0x81680; ?IsLicensedComponentMPEG2@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentMPEG2() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target();
}

// RVA 0x81680; ?IsLicensedComponentMPEG2_ENC@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentMPEG2_ENC() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target();
}

// RVA 0x81680; ?IsValidDSInstance@@YAHPEAU_DSA_RPC_INST@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_IsValidDSInstance(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0);
}

// RVA 0x81680; ?MFGetPlatformFlags@@YAKXZ; PE export.
[[nodiscard]] inline std::uint32_t global_MFGetPlatformFlags() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target();
}

// RVA 0x81680; ?MFGetPlatformVersion@@YAKXZ; PE export.
[[nodiscard]] inline std::uint32_t global_MFGetPlatformVersion() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target();
}

// RVA 0x81680; ?MFPlatformBigEndian@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_MFPlatformBigEndian() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target();
}

// RVA 0x81680; ?MtxCluIsClusterPresent@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_MtxCluIsClusterPresent() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target();
}

// RVA 0x81680; ?PAL_BluetoothEnableDiscovery@Nfp@@YAHPEAXH@Z; PE export.
[[nodiscard]] inline std::int32_t Nfp_PAL_BluetoothEnableDiscovery(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(self, p0, p1);
}

// RVA 0x81680; ?PAL_BluetoothFindDeviceClose@Nfp@@YAHPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t Nfp_PAL_BluetoothFindDeviceClose(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(self, p0);
}

// RVA 0x81680; ?PAL_BluetoothFindFirstDevice@Nfp@@YAPEAXPEBU_BLUETOOTH_DEVICE_SEARCH_PARAMS@@PEAU_BLUETOOTH_DEVICE_INFO@@@Z; PE export.
[[nodiscard]] inline void* Nfp_PAL_BluetoothFindFirstDevice(void* self, const void* p0, void* p1) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(self, p0, p1);
}

// RVA 0x81680; ?PAL_BluetoothFindRadioClose@Nfp@@YAHPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t Nfp_PAL_BluetoothFindRadioClose(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(self, p0);
}

// RVA 0x81680; ?PAL_HasWFDHardwareSupport@Nfp@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t Nfp_PAL_HasWFDHardwareSupport(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(self);
}

// RVA 0x81680; ?PAL_RegisterConnectedStandbyNotification@Nfp@@YAPEAXPEAXP6AK0K0@Z@Z; PE export.
[[nodiscard]] inline void* Nfp_PAL_RegisterConnectedStandbyNotification(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(self, p0, p1);
}

// RVA 0x81680; ?ReplicaLinkSizeFromParts@@YAKPEAU_DSA_RPC_INST@@PEAU_PAS_Data@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_ReplicaLinkSizeFromParts(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0, p1);
}

// RVA 0x81680; ?UpdatePanningFeedback@@YAHPEAUHWND__@@JJH@Z; PE export.
[[nodiscard]] inline std::int32_t global_UpdatePanningFeedback(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x81680; ?ValidateWaveFormat@@YAHPEBUtWAVEFORMATEX@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_ValidateWaveFormat(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0);
}

// RVA 0x81680; ?WasDTCInstalledBySQL@@YAJXZ; PE export.
[[nodiscard]] inline std::int32_t global_WasDTCInstalledBySQL() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target();
}

// RVA 0x81680; ?sqlite3_win32_is_nt@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_sqlite3_win32_is_nt() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target();
}

// RVA 0x81680; ?sqlite3_win32_mbcs_to_utf8@@YAPEADPEBD@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_mbcs_to_utf8(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0);
}

// RVA 0x81680; ?sqlite3_win32_mbcs_to_utf8_v2@@YAPEADPEBDH@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_mbcs_to_utf8_v2(const void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0, p1);
}

// RVA 0x81680; ?sqlite3_win32_unicode_to_utf8@@YAPEADPEBG@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_unicode_to_utf8(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0);
}

// RVA 0x81680; ?sqlite3_win32_utf8_to_mbcs@@YAPEADPEBD@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_utf8_to_mbcs(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0);
}

// RVA 0x81680; ?sqlite3_win32_utf8_to_mbcs_v2@@YAPEADPEBDH@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_utf8_to_mbcs_v2(const void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0, p1);
}

// RVA 0x81680; ?sqlite3_win32_utf8_to_unicode@@YAPEAGPEBD@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_utf8_to_unicode(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81680U)));
    return target(p0);
}

// RVA 0x81818; ?GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_GetWindowsPplTrustLabelSid(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81818U)));
    return target(p0);
}

// RVA 0x81A20; ?Contract@URL_STRING@@QEAAXH@Z; PDB internal.
inline void URL_STRING_Contract(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81A20U)));
    target(self, p0);
}

// RVA 0x82670; ?SbFilterProcedure_GetFileVersion@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_SbFilterProcedure_GetFileVersion(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82670U)));
    return target(p0);
}

// RVA 0x82680; ?SbFilterProcedure_Registry@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_SbFilterProcedure_Registry(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82680U)));
    return target(p0);
}

// RVA 0x82720; ?SbFilterProcedure_KernelBase@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_SbFilterProcedure_KernelBase(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82720U)));
    return target(p0);
}

// RVA 0x82760; ?CancelProcessEapAuthPacket@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CancelProcessEapAuthPacket(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0);
}

// RVA 0x82760; ?CloseFidoAuthenticationSession@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CloseFidoAuthenticationSession(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0);
}

// RVA 0x82760; ?CreateAuthBuffer@@YAJPEBG0PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateAuthBuffer(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2);
}

// RVA 0x82760; ?CreateTokenAuthBuffer@@YAJPEBG0PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateTokenAuthBuffer(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2);
}

// RVA 0x82760; ?CreateTokenAuthBufferEx@@YAJPEBG0HPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateTokenAuthBufferEx(const void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82760; ?DsAddCloneDCW@@YAKPEAXPEBG1PEAPEAG2PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DsAddCloneDCW(void* p0, const void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, const void*, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x82760; ?GetFidoAuthenticationSessionStatus@@YAJPEAXPEAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFidoAuthenticationSessionStatus(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2);
}

// RVA 0x82760; ?GetSerializedAuthBuffer@@YAJPEAXHPEAKPEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetSerializedAuthBuffer(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82760; ?HotPlugChildWithInvalidIdW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugChildWithInvalidIdW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82760; ?HotPlugDriverBlockedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugDriverBlockedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82760; ?HotPlugEjectVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugEjectVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82760; ?HotPlugHibernateVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugHibernateVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82760; ?HotPlugRemovalVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugRemovalVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82760; ?HotPlugSafeRemovalNotificationW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugSafeRemovalNotificationW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82760; ?HotPlugStandbyVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugStandbyVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82760; ?HotPlugWarmEjectVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugWarmEjectVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82760; ?IsActiveAutoTriggerConnection@@YAKPEBG0PEAU_GUID@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_IsActiveAutoTriggerConnection(const void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82760; ?KccExecuteTask@@YAKKPEAT__MIDL_drsuapi_0029@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KccExecuteTask(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1);
}

// RVA 0x82760; ?KccGetFailureCache@@YAKKPEAPEAU_DS_REPL_KCC_DSA_FAILURESW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KccGetFailureCache(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1);
}

// RVA 0x82760; ?KccUnInitializeWait@@YAKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KccUnInitializeWait(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0);
}

// RVA 0x82760; ?NcaEngineClose@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaEngineClose(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0);
}

// RVA 0x82760; ?NcaEngineOpen@@YAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaEngineOpen(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0);
}

// RVA 0x82760; ?NcaExecuteAndCaptureLogs@@YAKPEAXPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaExecuteAndCaptureLogs(void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1);
}

// RVA 0x82760; ?NcaNetworkClose@@YAKPEAX0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaNetworkClose(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1);
}

// RVA 0x82760; ?NcaNetworkOpen@@YAKPEAXPEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaNetworkOpen(void* p0, const void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2);
}

// RVA 0x82760; ?NcaStatusEventSubscribe@@YAKPEAXP6AX0PEBUNCA_STATUS_EVENT_@@@Z0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaStatusEventSubscribe(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82760; ?NcaStatusEventUnsubscribe@@YAKPEAX0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaStatusEventUnsubscribe(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1);
}

// RVA 0x82760; ?NcaToggleNamePreferenceState@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaToggleNamePreferenceState(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0);
}

// RVA 0x82760; ?NrpStartRpcServer@@YAJE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NrpStartRpcServer(std::uint8_t p0) {
    using Fn = std::int32_t (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0);
}

// RVA 0x82760; ?PAL_CreateUnicastIpAddressEntry@Nfp@@YAKPEBU_MIB_UNICASTIPADDRESS_ROW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Nfp_PAL_CreateUnicastIpAddressEntry(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(self, p0);
}

// RVA 0x82760; ?PAL_DeleteUnicastIpAddressEntry@Nfp@@YAKPEBU_MIB_UNICASTIPADDRESS_ROW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Nfp_PAL_DeleteUnicastIpAddressEntry(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(self, p0);
}

// RVA 0x82760; ?RasGetDeviceConfigInfo@@YAKPEAXPEAK11PEAE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_RasGetDeviceConfigInfo(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x82760; ?RasRpcConnectServer@@YAKPEAGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_RasRpcConnectServer(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1);
}

// RVA 0x82760; ?RasSetDeviceConfigInfo@@YAKPEAXKKPEAE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_RasSetDeviceConfigInfo(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82760; ?RasSetPerConnectionProxy@@YAKPEAGPEAXKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_RasSetPerConnectionProxy(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82760; ?RegWinStationQueryExW@@YAJPEAGPEAU_WINSTATIONCONFIG2W@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegWinStationQueryExW(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2);
}

// RVA 0x82760; ?StartChangingFidoPin@@YAJPEAXPEBG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StartChangingFidoPin(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2);
}

// RVA 0x82760; ?StartSigningFidoClientData@@YAJPEAXPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StartSigningFidoClientData(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1);
}

// RVA 0x82760; ?Tbsi_Get_TCG_Logs@@YAIIPEAIPEAEI0I@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Tbsi_Get_TCG_Logs(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x82760; ?WiFiDevNodeOff@NetWPHelper@@YAKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t NetWPHelper_WiFiDevNodeOff(void* self, std::uint32_t p0) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(self, p0);
}

// RVA 0x82760; ?feclient_EfsClientDecryptFile@@YAKPEBGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientDecryptFile(const void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1);
}

// RVA 0x82760; ?feclient_EfsClientDuplicateEncryptionInfo@@YAKPEBG0KKPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientDuplicateEncryptionInfo(const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::uint32_t (*)(const void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x82760; ?feclient_EfsClientEncryptFileEx@@YAKPEBG0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientEncryptFileEx(const void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1);
}

// RVA 0x82760; ?feclient_EfsClientGetEncryptedFileVersion@@YAKPEBGPEAK1@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientGetEncryptedFileVersion(const void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1, p2);
}

// RVA 0x82760; ?feclient_EfsClientQueryProtectors@@YAKPEBGPEAPEAU_ENCRYPTION_PROTECTOR_LIST@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientQueryProtectors(const void* p0, void* p1) {
    using Fn = std::uint32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82760U)));
    return target(p0, p1);
}

// RVA 0x82770; ?CallBlockTabForDialogUntilActive@@YAJPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_CallBlockTabForDialogUntilActive(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82770U)));
    return target(p0);
}

// RVA 0x82770; ?DiscoverEndpointEx@@YAJPEBG00KKPEAKPEAW4MDMAuthPolicy@@PEAPEAG333@Z; PE export.
[[nodiscard]] inline std::int32_t global_DiscoverEndpointEx(const void* p0, const void* p1, const void* p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82770U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x82770; ?DiscoveryAsync@@YAJPEAXPEBG1KP6AX0J1111@Z@Z; PE export.
[[nodiscard]] inline std::int32_t global_DiscoveryAsync(void* p0, const void* p1, const void* p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82770U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x82770; ?FindDiscoveryServiceAsync@@YAJPEAXPEBGP6AX0J1H@Z@Z; PE export.
[[nodiscard]] inline std::int32_t global_FindDiscoveryServiceAsync(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82770U)));
    return target(p0, p1, p2);
}

// RVA 0x82770; ?FindDiscoveryServiceEx@@YAJPEBGKPEAPEBGPEAH@Z; PE export.
[[nodiscard]] inline std::int32_t global_FindDiscoveryServiceEx(const void* p0, std::uint32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82770U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82770; ?MFEnumLocalMFTRegistrations@@YAJPEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t global_MFEnumLocalMFTRegistrations(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82770U)));
    return target(p0);
}

// RVA 0x82770; ?MFGetRandomNumber@@YAJPEAXK@Z; PE export.
[[nodiscard]] inline std::int32_t global_MFGetRandomNumber(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82770U)));
    return target(p0, p1);
}

// RVA 0x82770; ?SetFilePathFullControlByTrustedAC@@YAJPEBG_N0@Z; PE export.
[[nodiscard]] inline std::int32_t global_SetFilePathFullControlByTrustedAC(const void* p0, bool p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, bool, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82770U)));
    return target(p0, p1, p2);
}

// RVA 0x82770; ?SetRegistryPathFullControlByTrustedAC@@YAJPEAUHKEY__@@PEBG_N1@Z; PE export.
[[nodiscard]] inline std::int32_t global_SetRegistryPathFullControlByTrustedAC(void* p0, const void* p1, bool p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, bool, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82770U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82810; ?pcwum_StmCoalesceChunks@@YAJPEAPEAXPEAKPEAU_STM_STREAM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_pcwum_StmCoalesceChunks(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82810U)));
    return target(p0, p1, p2);
}

// RVA 0x82820; ?KerbKdcReplyContainsTgt@@YAEPEAUKERB_ENCRYPTED_KDC_REPLY@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_KerbKdcReplyContainsTgt(void* p0) {
    using Fn = std::uint8_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82820U)));
    return target(p0);
}

// RVA 0x82820; ?PAL_IsMachineDomainJoined@Nfp@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool Nfp_PAL_IsMachineDomainJoined(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82820U)));
    return target(self);
}

// RVA 0x82840; ?LsaOfflineOpenPolicyExternal@@YAJPEAG000PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LsaOfflineOpenPolicyExternal(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82840U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x82840; ?SamOfflineConnectExternal@@YAJPEAG000PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SamOfflineConnectExternal(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82840U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x82850; ?CleanBrowserEmulationCache@@YAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CleanBrowserEmulationCache(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0);
}

// RVA 0x82850; ?ClearSessionBasedEmulationData@@YAJHPEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClearSessionBasedEmulationData(std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1);
}

// RVA 0x82850; ?CoInternetGetBrowserEmulationState@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetGetBrowserEmulationState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0);
}

// RVA 0x82850; ?CoInternetGetBrowserUserAgentMode@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetGetBrowserUserAgentMode(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0);
}

// RVA 0x82850; ?CoInternetSetBrowserEmulationState@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetSetBrowserEmulationState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0);
}

// RVA 0x82850; ?CoInternetSetBrowserUserAgentMode@@YAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetSetBrowserUserAgentMode(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0);
}

// RVA 0x82850; ?CreateBrowserEmulationFilter@@YAJHPEAPEAUIBrowserEmulationFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateBrowserEmulationFilter(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1);
}

// RVA 0x82850; ?CreateDomainListBrowserEmulationFilter@@YAJHPEAPEAUIDomainListBrowserEmulationFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDomainListBrowserEmulationFilter(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1);
}

// RVA 0x82850; ?CreateIETldListManager@@YAJPEAPEAUIIETldListManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateIETldListManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0);
}

// RVA 0x82850; ?CreateReadOnlyBrowserEmulationFilter@@YAJHPEAPEAUIReadOnlyBrowserEmulationFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateReadOnlyBrowserEmulationFilter(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1);
}

// RVA 0x82850; ?DeleteBrowserEmulationUserData@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteBrowserEmulationUserData(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0);
}

// RVA 0x82850; ?DoesSiteRequireActiveX@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DoesSiteRequireActiveX(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1);
}

// RVA 0x82850; ?DoesSiteRequireVBScript@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DoesSiteRequireVBScript(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1);
}

// RVA 0x82850; ?GetActiveXCompatFlags@@YAJPEAUIUri@@PEAHPEAU_GUID@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetActiveXCompatFlags(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82850; ?GetMinLayoutWidthFromCVList@@YAJPEAUIUri@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMinLayoutWidthFromCVList(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1);
}

// RVA 0x82850; ?GetZoneFromFileUri@@YAJPEAUIUri@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromFileUri(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1);
}

// RVA 0x82850; ?GetZoneFromUriPrivate@@YAJPEAUIInternetSecurityManagerEx2@@PEAUIUri@@PEAKKPEAPEAG2K2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromUriPrivate(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x82850; ?GetZoneFromUrlPrivate@@YAJPEAUIInternetSecurityManager@@PEBGPEAKKK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromUrlPrivate(void* p0, const void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x82850; ?GetZoneFromUrlPrivateForWebPlatform@@YAJPEAUIWebPlatformSecurityManager@@PEAUIUri@@PEAKKPEAPEAG2K2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromUrlPrivateForWebPlatform(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x82850; ?IEGetZoneIUri@@YAJPEAUIUri@@HPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IEGetZoneIUri(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82850; ?InitializeChannelBasedConnectionForProviderProxy@@YAJPEAUHWND__@@IK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeChannelBasedConnectionForProviderProxy(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1, p2);
}

// RVA 0x82850; ?IsRedirectToBrokerNeeded@@YAJPEBGPEBX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsRedirectToBrokerNeeded(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1);
}

// RVA 0x82850; ?LCIEGetRedirectionPolicyForURL2@@YAJPEBGHHKPEAKPEAHPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LCIEGetRedirectionPolicyForURL2(const void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x82850; ?LCIEGetRedirectionPolicyForURL@@YAJPEBGHHKPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LCIEGetRedirectionPolicyForURL(const void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x82850; ?MapBrowserEmulationStateToUserAgent@@YAJPEBXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapBrowserEmulationStateToUserAgent(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1);
}

// RVA 0x82850; ?MapUriToBrowserEmulationState@@YAJPEAUIInternetSecurityManagerEx2@@PEAUIUri@@HPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapUriToBrowserEmulationState(void* p0, void* p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x82850; ?RegisterPermanentUrlRedirectionPolicyManager@@YAJPEAUIUrlRedirectionPolicyManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterPermanentUrlRedirectionPolicyManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0);
}

// RVA 0x82850; ?ShouldAllowBFCaching@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowBFCaching(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1);
}

// RVA 0x82850; ?ShouldAllowFlashForImmersiveBrowser@@YAJPEAUIUri@@HPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowFlashForImmersiveBrowser(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1, p2);
}

// RVA 0x82850; ?ShouldAllowGDITextMetrics@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowGDITextMetrics(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1);
}

// RVA 0x82850; ?ShouldAllowNaturalTextMetrics@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowNaturalTextMetrics(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1);
}

// RVA 0x82850; ?ShouldEnableUTF8QueryString@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldEnableUTF8QueryString(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1);
}

// RVA 0x82850; ?ShouldRestrictPrerender@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldRestrictPrerender(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target(p0, p1);
}

// RVA 0x82850; ?UnregisterPermanentUrlRedirectionPolicyManager@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_UnregisterPermanentUrlRedirectionPolicyManager() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target();
}

// RVA 0x82850; ?Urlmon_CleanIETldListCache@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_Urlmon_CleanIETldListCache() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82850U)));
    return target();
}

// RVA 0x82A70; ?HotPlugEjectDevice@@YAKPEAUHWND__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugEjectDevice(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82A70U)));
    return target(p0, p1, p2);
}

// RVA 0x82A70; ?HotPlugEjectDeviceEx@@YAKPEAUHWND__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugEjectDeviceEx(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82A70U)));
    return target(p0, p1, p2);
}

// RVA 0x82BD0; ?KerbClientBuildAsReqAuthenticator@@YAJPEAU_KERB_ENCRYPTION_KEY@@0PEAUKERB_ADJUSTED_TIME@@PEAUKERB_PA_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildAsReqAuthenticator(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82BD0; ?KerbClientBuildEncryptedAuthData@@YAJKPEAU_KERB_ENCRYPTION_KEY@@PEAUPKERB_AUTHORIZATION_DATA_s@@PEAUKERB_ENCRYPTED_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildEncryptedAuthData(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82BD0; ?KerbClientBuildExplicitArmorKey@@YAJPEAU_KERB_ENCRYPTION_KEY@@0000@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildExplicitArmorKey(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x82BD0; ?KerbClientBuildFastArmoredKdcRequest@@YAJPEAUKERB_KDC_REQUEST@@PEAUKERB_PA_DATA@@PEAUKrbFastArmor@@PEAU_KERB_ENCRYPTION_KEY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildFastArmoredKdcRequest(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82BD0; ?KerbClientBuildTicketArmorKey@@YAJPEAU_KERB_ENCRYPTION_KEY@@00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildTicketArmorKey(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0, p1, p2);
}

// RVA 0x82BD0; ?KerbClientComputeTgsChecksum@@YAJPEAUKERB_KDC_REQUEST_BODY@@PEAU_KERB_ENCRYPTION_KEY@@KPEAUKERB_CHECKSUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientComputeTgsChecksum(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82BD0; ?KerbClientDecryptApReply@@YAJPEAUKERB_ENCRYPTED_DATA@@PEAU_KERB_ENCRYPTION_KEY@@PEAPEAUKERB_ENCRYPTED_AP_REPLY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientDecryptApReply(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0, p1, p2);
}

// RVA 0x82BD0; ?KerbClientDecryptPacCredentials@@YAJPEAU_KERB_ENCRYPTION_KEY@@KKKPEAEPEAPEAU_SECPKG_SUPPLEMENTAL_CRED_ARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientDecryptPacCredentials(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x82BD0; ?KerbClientPackApReply@@YAJPEAUKERB_AP_REPLY@@PEAUKERB_ENCRYPTED_AP_REPLY@@PEAU_KERB_ENCRYPTION_KEY@@PEAPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientPackApReply(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x82BD0; ?KerbClientPackAsn1Buffer@@YAJPEAXKPEAU_KERB_ASN1_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientPackAsn1Buffer(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0, p1, p2);
}

// RVA 0x82BD0; ?KerbClientSharedInit@@YAJPEBU_KerbClientConfiguration@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientSharedInit(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0);
}

// RVA 0x82BD0; ?KerbClientUnpackAsn1BufferVoid@@YAJAEBU_KERB_ASN1_DATA@@KPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientUnpackAsn1BufferVoid(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0, p1, p2);
}

// RVA 0x82BD0; ?KerbClientUnpackKdcReplyBody@@YAJPEAUKERB_ENCRYPTED_DATA@@PEAU_KERB_ENCRYPTION_KEY@@1KKPEAKPEAPEAU2@PEAJPEAPEAUKERB_ENCRYPTED_KDC_REPLY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientUnpackKdcReplyBody(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x82BD0; ?KerbClientUpdateSharedConfiguration@@YAJPEAU_KerbSharedConfiguration@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientUpdateSharedConfiguration(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0, p1);
}

// RVA 0x82BD0; ?KerbClientVerifyChecksum@@YAJPEAU_KERB_ENCRYPTION_KEY@@KKPEBEK1PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyChecksum(void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, std::uint32_t p4, const void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x82BD0; ?KerbClientVerifyEncryptedChallengePaData@@YAJPEAU_KERB_ENCRYPTION_KEY@@0PEAUKERB_PA_DATA@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyEncryptedChallengePaData(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82BD0; ?KerbClientVerifyFastArmoredKdcReply@@YAJPEAUKERB_KDC_REQUEST@@PEAPEAUKERB_KDC_REPLY@@PEAU_KERB_ENCRYPTION_KEY@@2PEAT_LARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyFastArmoredKdcReply(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x82BD0; ?KerbClientVerifyFastArmoredKerbError@@YAJHPEAPEAUKERB_ERROR@@PEAU_KERB_ENCRYPTION_KEY@@PEAPEAUKrbFastResponse@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyFastArmoredKerbError(std::int32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82BD0; ?KerbClientVerifyFastArmoredTgsReply@@YAJPEAUKERB_KDC_REQUEST@@PEAPEAUKERB_KDC_REPLY@@PEAU_KERB_ENCRYPTION_KEY@@22PEAT_LARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyFastArmoredTgsReply(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x82BD0; ?KerbDHGetLittleEndianPublicKey@@YAJPEAXPEAU_CRYPTOAPI_BLOB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbDHGetLittleEndianPublicKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0, p1);
}

// RVA 0x82BD0; ?KerbDHGetSharedSecretFromCapiKeyBuffer@@YAJPEAXAEBU_CRYPTOAPI_BLOB@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbDHGetSharedSecretFromCapiKeyBuffer(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0, p1, p2);
}

// RVA 0x82BD0; ?KerbPackKdcReplyWithEncryptedSessionKey@@YAJPEAUKERB_ENCRYPTED_KDC_REPLY@@PEAXP6AJ1PEAU_KERB_ENCRYPTION_KEY@@2@ZKPEAU_KERB_ASN1_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbPackKdcReplyWithEncryptedSessionKey(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BD0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x82BE0; ?KerbDHCreateBCryptKey@@YAJAEBU_CERT_X942_DH_PARAMETERS@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbDHCreateBCryptKey(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82BE0U)));
    return target(p0, p1);
}

// RVA 0x82CC0; ?UrlmonCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UrlmonCreateInstance(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82CC0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x82F40; ?PAL_BluetoothFindFirstRadio@Nfp@@YAPEAXPEBU_BLUETOOTH_FIND_RADIO_PARAMS@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline void* Nfp_PAL_BluetoothFindFirstRadio(void* self, const void* p0, void* p1) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82F40U)));
    return target(self, p0, p1);
}

// RVA 0x83200; ?CvCreateDataSource@@YAJKGKPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CvCreateDataSource(std::uint32_t p0, std::uint16_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint16_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83200U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x83240; ?GetAutoUpdatePolicy@@YAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetAutoUpdatePolicy(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83240U)));
    return target(p0);
}

// RVA 0x83240; ?ReleaseAutoUpdatePolicy@@YAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseAutoUpdatePolicy(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83240U)));
    return target(p0);
}

// RVA 0x83240; ?ReleaseEnterprisePolicyValue@@YAJPEAPEAUtagEnterprisePolicyValue_V1@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseEnterprisePolicyValue(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83240U)));
    return target(p0);
}

// RVA 0x83240; ?ReleaseUpdatePolicyValue@@YAJPEAPEAUtagUpdatePolicyValue_V1@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseUpdatePolicyValue(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83240U)));
    return target(p0);
}

// RVA 0x86860; ?CDPAccountFromWebAccount@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPAccountFromWebAccount(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPAcquireNetworkingInternal@@YAJPEADIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPAcquireNetworkingInternal(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2);
}

// RVA 0x86860; ?CDPCreateAFSRegistrationClientInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAFSRegistrationClientInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPCreateAFSUserSettingsInternal@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAFSUserSettingsInternal(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPCreateAccountProviderInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAccountProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateActivity@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivity(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateActivityAsset@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityAsset(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateActivityAssetInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityAssetInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateActivityInternal@@YAJPEAU_GUID@@PEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPCreateActivityStoreInfoInternal@@YAJPEBD_NPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreInfoInternal(const void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2);
}

// RVA 0x86860; ?CDPCreateActivityStoreInfoWatcher@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreInfoWatcher(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateActivityStoreInfoWatcherInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreInfoWatcherInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateActivityStoreReader@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreReader(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPCreateActivityStoreReaderInternal@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreReaderInternal(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPCreateAllDevicesQuery@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAllDevicesQuery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateAnonymousAccount@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAnonymousAccount(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateAppControlClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppControlClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateAppControlClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppControlClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateAppId@@YAJIPEBDG0PEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppId(std::uint32_t p0, const void* p1, std::uint16_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, std::uint16_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x86860; ?CDPCreateAppRegistrationManager@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppRegistrationManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateAppRegistrationManagerInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppRegistrationManagerInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateAzureActiveDirectoryAccount@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAzureActiveDirectoryAccount(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPCreateBinaryClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateBinaryClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateBinaryHost@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryHost(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x86860; ?CDPCreateBinaryHostInternal@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryHostInternal(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x86860; ?CDPCreateBinaryHostWithSettings@@YAJPEAPEAX0PEBDIPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryHostWithSettings(void* p0, void* p1, const void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x86860; ?CDPCreateCallbackNotifierInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCallbackNotifierInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateComObjectInternal@@YAJPEBD0_NAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateComObjectInternal(const void* p0, const void* p1, bool p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, bool, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x86860; ?CDPCreateCrossPlatformAppId@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCrossPlatformAppId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateCrossPlatformAppIdFromAppId@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCrossPlatformAppIdFromAppId(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPCreateCurrentCrossPlatformAppId@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCurrentCrossPlatformAppId(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPCreateDedupedDevice@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDedupedDevice(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPCreateDedupedDeviceQuery@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDedupedDeviceQuery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateDedupedDeviceQueryInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDedupedDeviceQueryInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateDedupedDeviceQueryParameters@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDedupedDeviceQueryParameters(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateDeviceInternal@@YAJPEAPEAXPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceInternal(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2);
}

// RVA 0x86860; ?CDPCreateDeviceQuery@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceQuery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateDeviceQueryInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceQueryInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPCreateDeviceQueryWithIdentity@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceQueryWithIdentity(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPCreateDirectNotificationHost@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDirectNotificationHost(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateEnvironmentManagerInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateEnvironmentManagerInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateHttpRequestInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateHttpRequestInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateMessagingHost@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMessagingHost(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x86860; ?CDPCreateMessagingHostInternal@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMessagingHostInternal(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x86860; ?CDPCreateMicrosoftAccount@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMicrosoftAccount(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPCreateRemoteUserInternal@@YAJ_NPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateRemoteUserInternal(bool p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(bool, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2);
}

// RVA 0x86860; ?CDPCreateResource@@YAJPEAD00PEAPEADGPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateResource(void* p0, void* p1, void* p2, void* p3, std::uint16_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x86860; ?CDPCreateResourceCollection@@YAJPEAPEAD0GPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateResourceCollection(void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x86860; ?CDPCreateSettingsInteropInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateSettingsInteropInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateTask@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTask(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateTaskInternal@@YAJPEAU_GUID@@PEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTaskInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPCreateTelemetryTask@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTelemetryTask(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateTelemetryTaskInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTelemetryTaskInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateUserInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateUserInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPCreateUserNotificationClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateUserNotificationClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPCreateUserServiceNotificationClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateUserServiceNotificationClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPFixAccounts@@YAJPEAUHWND__@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPFixAccounts(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPGetAFCInitializer@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetAFCInitializer(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPGetAccountProviderInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetAccountProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPGetAccountsNeedAttention@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetAccountsNeedAttention(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPGetActivityStore@@YAJGPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStore(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPGetActivityStoreForAccount@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForAccount(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPGetActivityStoreForAccountInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForAccountInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPGetActivityStoreForStoreInfo@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForStoreInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPGetActivityStoreForStoreInfoInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForStoreInfoInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPGetActivityStoreInternal@@YAJGPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreInternal(std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPGetCloudNotificationProviderInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetCloudNotificationProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPGetCoreInitializer@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetCoreInitializer(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPGetDeviceCache@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetDeviceCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPGetDeviceCacheInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetDeviceCacheInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPGetHost@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetHost(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPGetLogger@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetLogger(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPGetNearShareAuthorizationPolicyOfInteractiveUser@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetNearShareAuthorizationPolicyOfInteractiveUser(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPGetRelayInitializer@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetRelayInitializer(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPGetResourceHandler@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetResourceHandler(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPGetResourceManager@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetResourceManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPGetSDKAuthorizationPolicyOfInteractiveUser@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetSDKAuthorizationPolicyOfInteractiveUser(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPGetSGSocket@@YAJPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetSGSocket(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPGetSystemAppId@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetSystemAppId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPGetUserActivitySettings@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetUserActivitySettings(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPGetUserActivitySettingsInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetUserActivitySettingsInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPGetUserCollectionInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetUserCollectionInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPInitialize@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target();
}

// RVA 0x86860; ?CDPInitializeForService@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeForService(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPInitializeSGPowerOnPacket@@YAJPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeSGPowerOnPacket(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPInitializeUserService@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeUserService() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target();
}

// RVA 0x86860; ?CDPInitializeUserServicePhase2@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeUserServicePhase2() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target();
}

// RVA 0x86860; ?CDPIsEnabled@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPIsEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPRegisterActivityConflictResolverInternal@@YAJIPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPRegisterActivityConflictResolverInternal(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPReleaseNetworkingInternal@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPReleaseNetworkingInternal(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPSetAccountProviderInternal@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetAccountProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPSetAppControlHostCallback@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetAppControlHostCallback(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CDPSetExtendedLocalDeviceStatus@@YAJEE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetExtendedLocalDeviceStatus(std::uint8_t p0, std::uint8_t p1) {
    using Fn = std::int32_t (*)(std::uint8_t, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CDPSetServicePid@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetServicePid() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target();
}

// RVA 0x86860; ?CDPStartCCSPolling@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPStartCCSPolling() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target();
}

// RVA 0x86860; ?CDPStopCCSPolling@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPStopCCSPolling() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target();
}

// RVA 0x86860; ?CStdAsyncStubBuffer2_Connect@@YAJPEAUIRpcStubBuffer@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer2_Connect(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CStdAsyncStubBuffer_Connect@@YAJPEAUIRpcStubBuffer@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer_Connect(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CStdAsyncStubBuffer_Invoke@@YAJPEAUIRpcStubBuffer@@PEAUtagRPCOLEMESSAGE@@PEAUIRpcChannelBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer_Invoke(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2);
}

// RVA 0x86860; ?CStdAsyncStubBuffer_QueryInterface@@YAJPEAUIRpcStubBuffer@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer_QueryInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2);
}

// RVA 0x86860; ?CStdStubBuffer2_Connect@@YAJPEAUIRpcStubBuffer@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdStubBuffer2_Connect(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CStdStubBuffer2_QueryInterface@@YAJPEAUIRpcStubBuffer@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdStubBuffer2_QueryInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2);
}

// RVA 0x86860; ?ConvertJsonValueToVariant@@YAJPEAUIJsonValue@@PEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ConvertJsonValueToVariant(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?CreateProcessInChamber@NetWPHelper@@YAJPEBG00PEAGHK0PEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t NetWPHelper_CreateProcessInChamber(void* self, const void* p0, const void* p1, const void* p2, void* p3, std::int32_t p4, std::uint32_t p5, const void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, void*, std::int32_t, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x86860; ?CreateProviderAggregator@Nfp@@YAJ_NPEAPEAUIProviderAggregator@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_CreateProviderAggregator(void* self, bool p0, void* p1) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(self, p0, p1);
}

// RVA 0x86860; ?CreateQueryStringBuilder@@YAJPEAPEAUIQueryStringBuilder@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateQueryStringBuilder(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?CvInitialize@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CvInitialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target();
}

// RVA 0x86860; ?CvUninitialize@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CvUninitialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target();
}

// RVA 0x86860; ?DecodeWspHeaders@@YAJPEAEKPEAPEAEPEAKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DecodeWspHeaders(void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x86860; ?GetChamberSidFromId@NetWPHelper@@YAJPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t NetWPHelper_GetChamberSidFromId(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(self, p0, p1);
}

// RVA 0x86860; ?LoadJsonFromFile@@YAJPEBGPEAPEAUIJsonValue@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadJsonFromFile(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?MapExceptionToHResult@@YAJAEBVexception@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapExceptionToHResult(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?PAL_AllowNetworkInterface@Nfp@@YAJAEAU_GUID@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_AllowNetworkInterface(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(self, p0, p1);
}

// RVA 0x86860; ?PAL_ConvertAppIdToPackageName@Nfp@@YAJPEAGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_ConvertAppIdToPackageName(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(self, p0, p1);
}

// RVA 0x86860; ?PAL_CreateForegroundNotifier@Nfp@@YAJKPEAUIForegroundNotification@1@_NPEAPEAUIForegroundNotifier@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_CreateForegroundNotifier(void* self, std::uint32_t p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x86860; ?PAL_GetCallingApplicationInfo@Nfp@@YAJPEAPEAGPEAPEAXPEAK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_GetCallingApplicationInfo(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x86860; ?PAL_IsInteractiveApplicationId@Nfp@@YAJPEBGKPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_IsInteractiveApplicationId(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(self, p0, p1, p2);
}

// RVA 0x86860; ?PAL_OpenProcessForQuery@Nfp@@YAJHKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_OpenProcessForQuery(void* self, std::int32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(self, p0, p1, p2);
}

// RVA 0x86860; ?PAL_ServiceFreeTransientObjectSecurityAttribute@Nfp@@YAJPEAPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_ServiceFreeTransientObjectSecurityAttribute(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(self, p0);
}

// RVA 0x86860; ?PAL_ServiceQueryTransientObjectSecurityAttribute@Nfp@@YAJPEBGPEAPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_ServiceQueryTransientObjectSecurityAttribute(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(self, p0, p1);
}

// RVA 0x86860; ?ParseJson@@YAJPEBGPEAPEAUIJsonValue@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ParseJson(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?PlayEventSound@NetWPHelper@@YAJPEBG00KPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t NetWPHelper_PlayEventSound(void* self, const void* p0, const void* p1, const void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x86860; ?RfxVmtCloseChannel@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RfxVmtCloseChannel(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?RfxVmtGetDataAvailableEvent@@YAJPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RfxVmtGetDataAvailableEvent(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?RsopAccessCheckByTypeInternal@@YAJPEAX00KPEAU_OBJECT_TYPE_LIST@@KPEAU_GENERIC_MAPPING@@PEAU_PRIVILEGE_SET@@PEAK4PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopAccessCheckByTypeInternal(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5, void* p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x86860; ?RsopFileAccessCheckInternal@@YAJPEAGPEAXKPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopFileAccessCheckInternal(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x86860; ?RsopResetPolicySettingStatusInternal@@YAJKPEAUIWbemServices@@PEAUIWbemClassObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopResetPolicySettingStatusInternal(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2);
}

// RVA 0x86860; ?RsopSetPolicySettingStatusInternal@@YAJKPEAUIWbemServices@@PEAUIWbemClassObject@@KPEAU_POLICYSETTINGSTATUSINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopSetPolicySettingStatusInternal(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x86860; ?SHGetKnownFolderPath@NetWPHelper@@YAJAEBU_GUID@@KPEAXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t NetWPHelper_SHGetKnownFolderPath(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x86860; ?Shell_LaunchSessionByUri@NetWPHelper@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t NetWPHelper_Shell_LaunchSessionByUri(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(self, p0);
}

// RVA 0x86860; ?ShowVAN@@YAJ_N0PEAUIPopupBase@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShowVAN(bool p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(bool, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2);
}

// RVA 0x86860; ?SubmitRequestForData@@YAJPEBGK00PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubmitRequestForData(const void* p0, std::uint32_t p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x86860; ?SubmitRequestForSettings@@YAJPEBGK00PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubmitRequestForSettings(const void* p0, std::uint32_t p1, const void* p2, const void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x86860; ?Tpm20CanClearUsingAuthPolicy@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20CanClearUsingAuthPolicy(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?Tpm20ClearUsingAuthPolicy@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20ClearUsingAuthPolicy() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target();
}

// RVA 0x86860; ?Tpm20GetCompleteManufacturerVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20GetCompleteManufacturerVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?Tpm20IsResetLockoutCountNeeded@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20IsResetLockoutCountNeeded(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?Tpm20ResetLockoutCountIfNeeded@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20ResetLockoutCountIfNeeded(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmAddBlockedCommand@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmAddBlockedCommand(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmCertCheckEkCertMatchedEkPub@@YAJPEAEI0I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertCheckEkCertMatchedEkPub(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x86860; ?TpmCertDeleteHealthCert@@YAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertDeleteHealthCert(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmCertDeleteHealthEndpoint@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertDeleteHealthEndpoint() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target();
}

// RVA 0x86860; ?TpmCertGetCurrentProtocolVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetCurrentProtocolVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmCertGetEkCertFromWeb@@YAJIPEAEIPEAPEAEPEAIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetEkCertFromWeb(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x86860; ?TpmCertGetFormattedUrl@@YAJPEAXIPEAEIPEAPEAG2PEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetFormattedUrl(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x86860; ?TpmCertGetFwLinkId@@YAJIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetFwLinkId(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmCertGetHealthCert@@YAJPEAIPEAEPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthCert(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2);
}

// RVA 0x86860; ?TpmCertGetHealthCorrelationId@@YAJPEAGPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthCorrelationId(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2);
}

// RVA 0x86860; ?TpmCertGetHealthEndpoint@@YAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthEndpoint(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmCertGetHealthForceRetrieve@@YAJPEAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthForceRetrieve(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmCertGetHealthStatusCode@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthStatusCode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmCertGetHealthStatusRequestBlob@@YAJPEAEI0I0IPEAPEAEPEAIPEAG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthStatusRequestBlob(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x86860; ?TpmCertGetIsActiveZeroExhaust@@YAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetIsActiveZeroExhaust(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmCertGetMaximumSupportedProtocolVersion@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetMaximumSupportedProtocolVersion(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmCertGetPreferredMaximumProtocolVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetPreferredMaximumProtocolVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmCertGetTpmManufacturerId12@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetTpmManufacturerId12(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmCertGetTpmManufacturerId@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetTpmManufacturerId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmCertGetUrlForFwlinkId@@YAJPEAXIPEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetUrlForFwlinkId(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x86860; ?TpmCertInstallEkCertInRegistry@@YAJPEAEI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertInstallEkCertInRegistry(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmCertInstallNvEkCerts@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertInstallNvEkCerts() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target();
}

// RVA 0x86860; ?TpmCertQueryEkPub@@YAJPEAPEAEPEAIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertQueryEkPub(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2);
}

// RVA 0x86860; ?TpmCertSetHealthEndpoint@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertSetHealthEndpoint(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmCertSetHealthForceRetrieve@@YAJHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertSetHealthForceRetrieve(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmCertSetHealthStatusCode@@YAJIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertSetHealthStatusCode(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmCertSetPreferredMaximumProtocolVersion@@YAJIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertSetPreferredMaximumProtocolVersion(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmCertVerifyHealthCertFromWeb@@YAJPEAEI0IPEAG0IPEAPEAG1PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertVerifyHealthCertFromWeb(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x86860; ?TpmChangeOwnerAuth@@YAJPEBG0EE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmChangeOwnerAuth(const void* p0, const void* p1, std::uint8_t p2, std::uint8_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint8_t, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x86860; ?TpmCheckCreateWindowsAIK@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCheckCreateWindowsAIK(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmClear@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmClear(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmClearUsingPhysicalPresence@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmClearUsingPhysicalPresence() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target();
}

// RVA 0x86860; ?TpmClearWithPolicyOrPPI@@YAJPEA_NPEAW4TPMClearStates@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmClearWithPolicyOrPPI(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmConvertToOwnerAuth@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmConvertToOwnerAuth(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2);
}

// RVA 0x86860; ?TpmCreateEndorsementKeyPair@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCreateEndorsementKeyPair() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target();
}

// RVA 0x86860; ?TpmDeleteOwnerAuth@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmDeleteOwnerAuth() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target();
}

// RVA 0x86860; ?TpmDisable@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmDisable(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmDisableAutoProvisioning@@YAJE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmDisableAutoProvisioning(std::uint8_t p0) {
    using Fn = std::int32_t (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmEKCertValidateAndCleanup@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmEKCertValidateAndCleanup() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target();
}

// RVA 0x86860; ?TpmEnable@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmEnable(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmEnableAutoProvisioning@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmEnableAutoProvisioning() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target();
}

// RVA 0x86860; ?TpmGatherLogs@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGatherLogs(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmGetCapLockoutInfo@@YAJPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetCapLockoutInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmGetDeviceInformation@@YAJPEAUTPMDeviceInformation@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetDeviceInformation(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmGetDictionaryAttackParameters@@YAJPEAI00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetDictionaryAttackParameters(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2);
}

// RVA 0x86860; ?TpmGetEndorsementKeyCertificateState@@YAJPEAW4TpmEKCertState@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetEndorsementKeyCertificateState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmGetIsClearPossible@@YAJPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetIsClearPossible(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmGetOrderlyShutdownInfo@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOrderlyShutdownInfo(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmGetOwnerAuth@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOwnerAuth(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmGetOwnerAuthForEscrow@@YAJPEAIPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOwnerAuthForEscrow(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2);
}

// RVA 0x86860; ?TpmGetOwnerAuthStatus@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOwnerAuthStatus(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmGetOwnershipAuthBits@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOwnershipAuthBits(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmGetPPIVersion@@YAJPEAGIPEAI1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPPIVersion(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x86860; ?TpmGetPhysicalPresenceConfirmationStatus@@YAJIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPhysicalPresenceConfirmationStatus(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmGetPhysicalPresenceRequest@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPhysicalPresenceRequest(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmGetPhysicalPresenceResponse@@YAJPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPhysicalPresenceResponse(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmGetPhysicalPresenceTransition@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPhysicalPresenceTransition(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmGetPssSalt@@YAJPEAKPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPssSalt(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2);
}

// RVA 0x86860; ?TpmGetRandomAuthValue@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetRandomAuthValue(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmGetSignedEKFromVendorCommand@@YAJIPEAEI0PEAI1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetSignedEKFromVendorCommand(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x86860; ?TpmGetSrkADThumbprint@@YAJIPEBEPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetSrkADThumbprint(std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x86860; ?TpmGetSrkPublicKeyModulus@@YAJPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetSrkPublicKeyModulus(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmGetTcgLog@@YAJPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetTcgLog(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmGetTpmVersion@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetTpmVersion(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmGet_IsActivated_InitialValue@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_IsActivated_InitialValue(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmGet_IsEnabled_InitialValue@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_IsEnabled_InitialValue(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmGet_IsOwned_InitialValue@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_IsOwned_InitialValue(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmGet_IsPpiVersion12@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_IsPpiVersion12(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmGet_IsTpmPresent@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_IsTpmPresent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmGet_IsTpmVersion20@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_IsTpmVersion20(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmGet_ManufacturerId@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_ManufacturerId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmGet_ManufacturerVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_ManufacturerVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmGet_ManufacturerVersionInfo@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_ManufacturerVersionInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmGet_PhysicalPresenceVersionInfo@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_PhysicalPresenceVersionInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmGet_SpecVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_SpecVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmGet_TpmVersionInfo@@YAJPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_TpmVersionInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmHasVulnerableFW@@YAJPEA_NPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmHasVulnerableFW(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmHealthCertGetAndVerify@@YAJPEAGPEAIPEAPEAGPEAU_FILETIME@@PEAPEAE1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmHealthCertGetAndVerify(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x86860; ?TpmImportOwnerAuth@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmImportOwnerAuth(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmIsActivated@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsActivated(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmIsAutoProvisioningEnabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsAutoProvisioningEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmIsCommandBlocked@@YAJIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsCommandBlocked(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmIsCommandPresent@@YAJIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsCommandPresent(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmIsEnabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmIsEndorsementKeyPairPresent@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsEndorsementKeyPairPresent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmIsFIPS@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsFIPS(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmIsKeyAttestationCapable@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsKeyAttestationCapable(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmIsLockedOut@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsLockedOut(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmIsOwned@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsOwned(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmIsOwnerClearDisabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsOwnerClearDisabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmIsOwnershipAllowed@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsOwnershipAllowed(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmIsPhysicalClearDisabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsPhysicalClearDisabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmIsPhysicalPresenceHardwareEnabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsPhysicalPresenceHardwareEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmIsReady@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsReady(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmIsReadyInformation@@YAJPEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsReadyInformation(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmIsSrkAuthCompatible@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsSrkAuthCompatible(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmManufacturerId_From_TpmVersionInfo@@YAJIPEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmManufacturerId_From_TpmVersionInfo(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2);
}

// RVA 0x86860; ?TpmManufacturerVersionInfo_From_TpmVersionInfo@@YAJIPEAEPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmManufacturerVersionInfo_From_TpmVersionInfo(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x86860; ?TpmManufacturerVersion_From_TpmVersionInfo@@YAJIPEAEPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmManufacturerVersion_From_TpmVersionInfo(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x86860; ?TpmOwnerAuthEscrowed@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmOwnerAuthEscrowed(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmPrepForNgc@@YAJPEAE0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmPrepForNgc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmProvision@@YAJEEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmProvision(std::uint8_t p0, std::uint8_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint8_t, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2);
}

// RVA 0x86860; ?TpmRemoveBlockedCommand@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRemoveBlockedCommand(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmRemoveRegisteredWindowsAIK@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRemoveRegisteredWindowsAIK() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target();
}

// RVA 0x86860; ?TpmResetAuthLockOut@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmResetAuthLockOut(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmResetSrkAuth@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmResetSrkAuth(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmRetrieveEkCertOrReschedule@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveEkCertOrReschedule() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target();
}

// RVA 0x86860; ?TpmRetrieveEkCertificate@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveEkCertificate() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target();
}

// RVA 0x86860; ?TpmRetrieveHealthCertOrReschedule@@YAJPEAGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveHealthCertOrReschedule(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2);
}

// RVA 0x86860; ?TpmRetrieveHealthCertificate@@YAJPEAGHPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveHealthCertificate(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2);
}

// RVA 0x86860; ?TpmSelfTest@@YAJPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSelfTest(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmSetDictionaryAttackParameters@@YAJPEBGIII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSetDictionaryAttackParameters(const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x86860; ?TpmSetPhysicalPresenceRequest@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSetPhysicalPresenceRequest(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmSetPhysicalPresenceRequestEx@@YAJII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSetPhysicalPresenceRequestEx(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1);
}

// RVA 0x86860; ?TpmSetToLegacyDictionaryAttackParameters@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSetToLegacyDictionaryAttackParameters() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target();
}

// RVA 0x86860; ?TpmSpecVersion_From_TpmVersionInfo@@YAJIPEAEPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSpecVersion_From_TpmVersionInfo(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x86860; ?TpmTakeOwnership@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmTakeOwnership(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?TpmVerifyDeviceHealth@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmVerifyDeviceHealth() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target();
}

// RVA 0x86860; ?TpmWriteInformationSnapshotFile@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmWriteInformationSnapshotFile(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?VanUIManager_CreateInstance@@YAJPEAPEAUIVanUIManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VanUIManager_CreateInstance(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?WSDRemoveFirewallCheck@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WSDRemoveFirewallCheck(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?WldpQueryWindowsLockdownMode@@YAJPEAW4WLDP_WINDOWS_LOCKDOWN_MODE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpQueryWindowsLockdownMode(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?WldpQueryWindowsLockdownRestriction@@YAJPEAW4WLDP_WINDOWS_LOCKDOWN_RESTRICTION@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpQueryWindowsLockdownRestriction(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0);
}

// RVA 0x86860; ?efswrt_GetEnterpriseActionForCopy@@YAJPEAX0PEBG1KHHPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_efswrt_GetEnterpriseActionForCopy(void* p0, void* p1, const void* p2, const void* p3, std::uint32_t p4, std::int32_t p5, std::int32_t p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::uint32_t, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x86860; ?efswrt_ProtectFileToIdentity@@YAJPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_efswrt_ProtectFileToIdentity(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86860U)));
    return target(p0, p1, p2);
}

// RVA 0x86A08; ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpGetHeaderFromProcess(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86A08U)));
    return target(p0, p1);
}

// RVA 0x86B04; ?WerpReadPebFromProcess@@YAJPEAX0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpReadPebFromProcess(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86B04U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x89D30; ?api_ms_win_core_winrt_l1_1_0_RoActivateInstance@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoActivateInstance(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D30U)));
    return target(p0, p1);
}

// RVA 0x89D30; ?api_ms_win_core_winrt_l1_1_0_RoGetActivationFactory@@YAJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoGetActivationFactory(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D30U)));
    return target(p0, p1, p2);
}

// RVA 0x89D30; ?api_ms_win_core_winrt_l1_1_0_RoGetApartmentIdentifier@@YAJPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoGetApartmentIdentifier(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D30U)));
    return target(p0);
}

// RVA 0x89D30; ?api_ms_win_core_winrt_l1_1_0_RoRegisterActivationFactories@@YAJPEAPEAUHSTRING__@@PEAP6AJPEAU1@PEAPEAUIActivationFactory@@@ZIPEAPEAU<unnamed-type-RO_REGISTRATION_COOKIE>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoRegisterActivationFactories(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D30U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x89D30; ?api_ms_win_core_winrt_l1_1_0_RoRegisterForApartmentShutdown@@YAJPEAUIApartmentShutdown@@PEA_KPEAPEAUAPARTMENT_SHUTDOWN_REGISTRATION_COOKIE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoRegisterForApartmentShutdown(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D30U)));
    return target(p0, p1, p2);
}

// RVA 0x89D30; ?api_ms_win_core_winrt_l1_1_0_RoUnregisterForApartmentShutdown@@YAJPEAUAPARTMENT_SHUTDOWN_REGISTRATION_COOKIE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoUnregisterForApartmentShutdown(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D30U)));
    return target(p0);
}

// RVA 0x89D30; ?api_ms_win_core_winrt_registration_l1_1_0_RoGetActivatableClassRegistration@@YAJPEAUHSTRING__@@PEAPEAUIActivatableClassRegistration@Foundation@Windows@ABI@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_registration_l1_1_0_RoGetActivatableClassRegistration(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D30U)));
    return target(p0, p1);
}

// RVA 0x89D30; ?api_ms_win_core_winrt_registration_l1_1_0_RoGetServerActivatableClasses@@YAJPEAUHSTRING__@@PEAPEAPEAU1@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_registration_l1_1_0_RoGetServerActivatableClasses(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D30U)));
    return target(p0, p1, p2);
}

// RVA 0x89D50; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D50U)));
    return target(p0, p1, p2);
}

// RVA 0x89D50; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D50U)));
    return target(p0, p1, p2);
}

// RVA 0x89D50; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D50U)));
    return target(p0, p1, p2);
}

// RVA 0x89D50; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D50U)));
    return target(p0, p1, p2);
}

// RVA 0x89D50; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D50U)));
    return target(p0, p1, p2);
}

// RVA 0x89D50; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D50U)));
    return target(p0, p1, p2);
}

// RVA 0x89D50; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D50U)));
    return target(p0, p1, p2);
}

// RVA 0x89D50; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D50U)));
    return target(p0, p1, p2);
}

// RVA 0x89D50; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsConcurrentSharedExclusiveSupported@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_14d27b17fd2ce55f() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D50U)));
    return target();
}

// RVA 0x89D50; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsEndpointExemptFromStreamClassPolicy@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_f9c462ec436b1173(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D50U)));
    return target(p0);
}

// RVA 0x89D90; ?api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal2@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V2@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal2(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D90U)));
    target(p0, p1, p2);
}

// RVA 0x89D90; ?api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V1@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D90U)));
    target(p0, p1, p2);
}

// RVA 0x89D90; ?api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal2@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V2@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal2(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D90U)));
    target(p0, p1, p2);
}

// RVA 0x89D90; ?api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V1@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D90U)));
    target(p0, p1, p2);
}

// RVA 0x89D90; ?api_ms_win_core_winrt_l1_1_0_RoRevokeActivationFactories@@YAXPEAU<unnamed-type-RO_REGISTRATION_COOKIE>@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_l1_1_0_RoRevokeActivationFactories(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D90U)));
    target(p0);
}

// RVA 0x89D90; ?api_ms_win_core_winrt_l1_1_0_RoUninitialize@@YAXXZ; PDB internal.
inline void global_api_ms_win_core_winrt_l1_1_0_RoUninitialize() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D90U)));
    target();
}

// RVA 0x89D90; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree64@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree64(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D90U)));
    target(p0, p1);
}

// RVA 0x89D90; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D90U)));
    target(p0, p1);
}

// RVA 0x89D90; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree64@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree64(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D90U)));
    target(p0, p1);
}

// RVA 0x89D90; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D90U)));
    target(p0, p1);
}

// RVA 0x89DC0; ?ext_ms_win_audiocore_policymanager_l1_1_0_ActivateAudioPolicyManagerExtension@@YAJPEAUIAudioPolicyManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_ActivateAudioPolicyManagerExtension(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89DC0U)));
    return target(p0);
}

// RVA 0x89DC0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_GetAudioConfig@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_GetAudioConfig(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89DC0U)));
    return target(p0, p1);
}

// RVA 0x89DC0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandlePolicyVolumeUpdates@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_defc367ec7c7fe7b(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89DC0U)));
    return target(p0);
}

// RVA 0x89DC0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleProxyProcessVolumeUpdates@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_2d49bc23316dc05e(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89DC0U)));
    return target(p0);
}

// RVA 0x89DC0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleShellApplicationStateChange@@YAJIPEAUApplicationRecord@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_453158941e5f8e64(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89DC0U)));
    return target(p0, p1);
}

// RVA 0x89DC0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleStreamStateChanges@@YAJPEBGPEAUIAudioStreamInfo@@PEAUIAudioProcess@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_5c3997e0c46b7371(const void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89DC0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x89DC0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_OnDeviceFormatChanged@@YAJPEBGPEBUtWAVEFORMATEX@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_On_5c637561424186cb(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89DC0U)));
    return target(p0, p1);
}

// RVA 0x89DC0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_RpcHandleProxyProcessCreated@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Rp_629d02e27a4e77d1(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89DC0U)));
    return target(p0);
}

// RVA 0x89DC0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_RpcHandleProxyProcessTerminated@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Rp_370b39adaf3e3292(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89DC0U)));
    return target(p0);
}

// RVA 0x89DC0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_SetAudioConfig@@YAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_SetAudioConfig(const void* p0, const void* p1, bool p2) {
    using Fn = std::int32_t (*)(const void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89DC0U)));
    return target(p0, p1, p2);
}

// RVA 0x89DC0; ?ext_ms_win_audiocore_policymanager_l1_1_0_DeactivateAudioPolicyManagerExtension@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_DeactivateAudioPolicyManagerExtension() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89DC0U)));
    return target();
}

// RVA 0x89E20; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize64@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize64(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89E20U)));
    return target(p0, p1, p2);
}

// RVA 0x89E20; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89E20U)));
    return target(p0, p1, p2);
}

// RVA 0x89E20; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize64@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize64(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89E20U)));
    return target(p0, p1, p2);
}

// RVA 0x89E20; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89E20U)));
    return target(p0, p1, p2);
}

// RVA 0x89E90; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_DoesVolumeGroupApplyToEndpoint@@YAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Do_20c4e3b3053fe74f(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89E90U)));
    return target(p0, p1);
}

// RVA 0x89E90; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsEndpointExemptFromLayoutPolicy@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_a10e89f31b97d697(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89E90U)));
    return target(p0);
}

// RVA 0x89E90; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsExclusiveModeAllowedForProcess@@YAHPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_2abfb7e350a3472c(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89E90U)));
    return target(p0);
}

// RVA 0x8E150; ?wil_InitializeFeatureStagingUsageReporting@@YAXXZ; PDB internal.
inline void global_wil_InitializeFeatureStagingUsageReporting() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E150U)));
    target();
}

// RVA 0x8E250; ?wil_UninitializeFeatureStagingUsageReporting@@YAXXZ; PDB internal.
inline void global_wil_UninitializeFeatureStagingUsageReporting() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E250U)));
    target();
}

// RVA 0x8E280; ?wil_details_ArmFeatureUsageSubscriberFlushNotification@@YAXXZ; PDB internal.
inline void global_wil_details_ArmFeatureUsageSubscriberFlushNotification() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E280U)));
    target();
}

// RVA 0x8E2E0; ?wil_details_CaptureReportedUsageCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_CaptureReportedUsageCallback(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E2E0U)));
    return target(p0, p1);
}

// RVA 0x8E360; ?wil_details_FlushFeatureUsageCache@@YAXPEAX@Z; PDB internal.
inline void global_wil_details_FlushFeatureUsageCache(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E360U)));
    target(p0);
}

// RVA 0x8E3B0; ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_NtQueryWnfStateData(const void* p0, const void* p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E3B0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8E430; ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_NtUpdateWnfStateData(const void* p0, const void* p1, std::uint32_t p2, const void* p3, const void* p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t, const void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E430U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x8E4C4; ?wil_details_RecordCachedUsage@@YAXIPEATwil_details_FeaturePropertyCache@@P6AXIIIPEBD@Z@Z; PDB internal.
inline void global_wil_details_RecordCachedUsage(std::uint32_t p0, void* p1, const void* p2) {
    using Fn = void (*)(std::uint32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E4C4U)));
    target(p0, p1, p2);
}

// RVA 0x8E660; ?wil_details_RecordFeatureUsageCallback@@YAXIIIPEBD@Z; PE export.
inline void global_wil_details_RecordFeatureUsageCallback(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3) {
    using Fn = void (*)(std::uint32_t, std::uint32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E660U)));
    target(p0, p1, p2, p3);
}

// RVA 0x8E798; ?wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_StagingConfigFeature_HasUniqueState(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E798U)));
    return target(p0);
}

// RVA 0x8E7D0; ?wil_details_StagingConfig_AreAnyFeaturesConfigured@@YAHPEAUwil_details_StagingConfig@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_StagingConfig_AreAnyFeaturesConfigured(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E7D0U)));
    return target(p0);
}

// RVA 0x8E860; ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_StagingConfig_FireNotification(void* p0, std::uint32_t p1, std::uint16_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E860U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8EA0C; ?wil_details_StagingConfig_Free@@YAXPEAUwil_details_StagingConfig@@@Z; PDB internal.
inline void global_wil_details_StagingConfig_Free(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EA0CU)));
    target(p0);
}

// RVA 0x8ED60; ?wil_details_StagingConfig_QueryFeatureState@@YAHPEAUwil_details_StagingConfig@@PEAUwil_FeatureState@@IH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_StagingConfig_QueryFeatureState(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8ED60U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8F29C; ?CloseHandleHelper@Common@@YAXPEAX@Z; PDB internal.
inline void Common_CloseHandleHelper(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F29CU)));
    target(self, p0);
}

// RVA 0x8F618; ?ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoNoImpersonateDuringScope_ChangeThreadToken(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F618U)));
    return target(self, p0);
}

// RVA 0x8F648; ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_DeleteStateName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F648U)));
    return target(p0, p1);
}

// RVA 0x8F74C; ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t AutoNoImpersonateDuringScope_DropImpersonation(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F74CU)));
    return target(self);
}

// RVA 0x8F7C4; ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_GetPackageStateKey(bool p0, void* p1) {
    using Fn = std::int32_t (*)(bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F7C4U)));
    return target(p0, p1);
}

// RVA 0x8F8FC; ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_GetUserKey(const void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F8FCU)));
    return target(p0, p1, p2);
}

// RVA 0x8FB10; ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_OpenAppxKey(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FB10U)));
    return target(p0);
}

// RVA 0x8FBDC; ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_RemoveStateNameFromList(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FBDCU)));
    return target(p0);
}

// RVA 0x8FDB0; ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_OpenSystemAppDataRoamingSubkey(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FDB0U)));
    return target(self, p0, p1);
}

// RVA 0x902F8; ?GetHResultFromError@Common@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_GetHResultFromError(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x902F8U)));
    return target(self, p0);
}

// RVA 0x90310; ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_IsFileSystemObjectTrustable(const void* p0, void* p1, bool p2, bool p3, bool p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, void*, bool, bool, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90310U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x90330; ?MemoryFree@@YAXPEAX@Z; PDB internal.
inline void global_MemoryFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90330U)));
    target(p0);
}

// RVA 0xBC590; ?wil_details_SetPropertyCacheOpportunityCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_SetPropertyCacheOpportunityCallback(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC590U)));
    return target(p0, p1);
}

// RVA 0xBC690; ?wil_details_SetPropertyCacheUsageCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_SetPropertyCacheUsageCallback(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC690U)));
    return target(p0, p1);
}

// RVA 0xBEF7C; ?StringIsGUIDWorker@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_StringIsGUIDWorker(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBEF7CU)));
    return target(p0);
}

// RVA 0xBF194; ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivCreateRelativeUSKeyW(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF194U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xBF8A4; ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ColonSlashSlashW(const void* p0, const void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF8A4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xBF9C8; ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EscapeSpaces(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF9C8U)));
    return target(p0, p1, p2);
}

// RVA 0xBFB00; ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedFtpServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFB00U)));
    target(self, p0);
}

// RVA 0xBFCCC; ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedMkServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFCCCU)));
    target(self, p0);
}

// RVA 0xBFD5C; ?FindFragmentA@@YAPEBDPEBDHH@Z; PDB internal.
[[nodiscard]] inline const void* global_FindFragmentA(const void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = const void* (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFD5CU)));
    return target(p0, p1, p2);
}

// RVA 0xBFE24; ?FindSchemeA@@YAPEBDPEBDPEAK@Z; PDB internal.
[[nodiscard]] inline const void* global_FindSchemeA(const void* p0, void* p1) {
    using Fn = const void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFE24U)));
    return target(p0, p1);
}

// RVA 0xBFE78; ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FormUrlCombineResultA(const void* p0, const void* p1, void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFE78U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xC024C; ?IsEscapedOctetW@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsEscapedOctetW(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC024CU)));
    return target(p0);
}

// RVA 0xC0290; ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_MkBreakServer(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0290U)));
    target(p0, p1);
}

// RVA 0xC0370; ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z; PDB internal.
inline void URL_STRING_TrackWhiteSpace(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0370U)));
    target(self, p0);
}

// RVA 0xC0390; ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UrlApplyDefaultScheme(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0390U)));
    return target(p0, p1);
}

// RVA 0xC0474; ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UrlGuessScheme(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0474U)));
    return target(p0, p1);
}

// RVA 0xC0630; ?_StrCmpNMixed@@YAHPEBDPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__StrCmpNMixed(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0630U)));
    return target(p0, p1, p2);
}

// RVA 0xC2800; ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_wil_details_GetNtDllModuleHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2800U)));
    return target();
}

// RVA 0xC2830; ?wil_details_SetHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_SetHasNotificationStateCallback(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2830U)));
    return target(p0, p1);
}

// RVA 0xD2194; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD2194U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xD22C4; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD22C4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xD2780; ?_SetStr@ShStrW@@AEAAJPEBDK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW__SetStr_2(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD2780U)));
    return target(self, p0, p1);
}

// RVA 0xD282C; ?MbsChrWorker@@YAPEADPEBDD@Z; PDB internal.
[[nodiscard]] inline void* global_MbsChrWorker(const void* p0, std::int8_t p1) {
    using Fn = void* (*)(const void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD282CU)));
    return target(p0, p1);
}

// RVA 0xD2F08; ?PathCchIsRootA@@YAHPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathCchIsRootA(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD2F08U)));
    return target(p0);
}

// RVA 0xD3100; ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathCchSkipRootA(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD3100U)));
    return target(p0, p1);
}

// RVA 0xD32AC; ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathIsUNCExA(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD32ACU)));
    return target(p0, p1);
}

// RVA 0xD345C; ?PathMatchSpecHelper@@YAHPEBD0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathMatchSpecHelper_2(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD345CU)));
    return target(p0, p1, p2);
}

// RVA 0xD3670; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings_2(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD3670U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xD37A0; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString_2(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD37A0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xD9860; ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogAppHiveLoadError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD9860U)));
    return target(p0, p1);
}

// RVA 0xD98A8; ?LogDataStoreError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogDataStoreError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD98A8U)));
    return target(p0, p1);
}

// RVA 0xD98F0; ?LogReadSettingError@Logging@@SAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogReadSettingError(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD98F0U)));
    return target(p0);
}

// RVA 0xD998C; ?LogWriteSettingError@Logging@@SAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogWriteSettingError(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD998CU)));
    return target(p0);
}

// RVA 0xD9AA4; ?Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ; PDB internal.
[[nodiscard]] inline const void* StateManagerTelemetry_Provider() {
    using Fn = const void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD9AA4U)));
    return target();
}

// RVA 0xD9F54; ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_CheckIfExists(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD9F54U)));
    return target(p0, p1);
}

// RVA 0xDA354; ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetPublisherCacheFolder(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDA354U)));
    return target(self, p0, p1, p2);
}

// RVA 0xDA454; ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSecureStateRootPathInternal(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDA454U)));
    return target(self, p0, p1);
}

// RVA 0xDA740; ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSecureStateRootSubfolderPath(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDA740U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xDA80C; ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateVersion(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDA80CU)));
    return target(self, p0, p1);
}

// RVA 0xDA980; ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline bool StateFileTime_IsValidOverride(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDA980U)));
    return target(p0);
}

// RVA 0xDAA3C; ?ResetState@StateSpace@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_ResetState(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDAA3CU)));
    return target(self);
}

// RVA 0xDACB8; ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_SetRoamingLastObservedChangeTime(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDACB8U)));
    return target(self, p0);
}

// RVA 0xDADB4; ?SetStateVersion@StateSpace@@QEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_SetStateVersion(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDADB4U)));
    return target(self, p0);
}

// RVA 0xDB074; ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Containers_AddContainers(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDB074U)));
    return target(self, p0);
}

// RVA 0xDB2B8; ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t RoamingTimestampFixer_FixRoamingTimestamps(void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDB2B8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xDB498; ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Containers_GetNext(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDB498U)));
    return target(self, p0);
}

// RVA 0xDB58C; ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z; PDB internal.
[[nodiscard]] inline bool StateFileTime_IsInRange(const void* p0, const void* p1, const void* p2) {
    using Fn = bool (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDB58CU)));
    return target(p0, p1, p2);
}

// RVA 0xDB5D8; ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Containers_Push(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDB5D8U)));
    return target(self, p0, p1);
}

// RVA 0xDB6B8; ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t WalkStructuredState_Walk(void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDB6B8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xDB780; ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RoamingTimestampFixer_WalkFileSystemVisitor(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDB780U)));
    return target(p0, p1, p2);
}

// RVA 0xDB858; ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z; PDB internal.
[[nodiscard]] inline std::int32_t WalkStructuredState_WalkSetting(void* p0, const void* p1, const void* p2, const void* p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDB858U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xDBA10; ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t WalkStructuredState_WalkSettings(void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDBA10U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xDBB54; ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_Commit(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDBB54U)));
    return target(self, p0, p1);
}

// RVA 0xDBE24; ?ApplicationUserModelIdFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_ApplicationUserModelIdFromProductId(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDBE24U)));
    return target(self, p0, p1, p2);
}

// RVA 0xDC0A8; ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatProductId(void* self, const void* p0, void* p1, void* p2) {
    using Fn = bool (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDC0A8U)));
    return target(self, p0, p1, p2);
}

// RVA 0xDC198; ?HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_HashThePackageFamilyName(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDC198U)));
    return target(self, p0, p1);
}

// RVA 0xDC2A0; ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackageFamilyNameFromProductId(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDC2A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xDC3D0; ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t Internal_PackageSidFromProductId(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDC3D0U)));
    return target(self, p0, p1);
}

// RVA 0xDC6E0; ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Array_class_Common__StringBuffer__class_Common__ContainerOperations_class_Commo_c1de5aeffc832a3d(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDC6E0U)));
    return target(self, p0);
}

// RVA 0xDC724; ?Delete@?$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z; PDB internal.
inline void ContainerOperations_class_Common__StringBuffer__class_Common__StringBuffer__Delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDC724U)));
    target(p0);
}

// RVA 0xDE248; ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_OpenPackage(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDE248U)));
    return target(self, p0, p1);
}

// RVA 0xDE38C; ?RepairFamilyFullNameXrefCorruption@ReservedForLocalUse@@YAXPEBGPEAI@Z; PDB internal.
inline void ReservedForLocalUse_RepairFamilyFullNameXrefCorruption(void* self, const void* p0, void* p1) {
    using Fn = void (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDE38CU)));
    target(self, p0, p1);
}

// RVA 0xDEC10; ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool DEPENDENCY_GRAPH_IsPackageInGraph(const void* self, const void* p0) {
    using Fn = bool (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDEC10U)));
    return target(self, p0);
}

// RVA 0xDF200; ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z; PDB internal.
inline void DependencyMiniRepository_LogDMRRefreshPackageInfoFailed(void* self, const void* p0, std::int32_t p1, const void* p2) {
    using Fn = void (*)(void*, const void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDF200U)));
    target(self, p0, p1, p2);
}

// RVA 0xDF484; ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z; PDB internal.
inline void DependencyMiniRepository_SetEventDescriptor(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDF484U)));
    target(self, p0, p1);
}

// RVA 0xDF4D8; ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t REDIRECTION_DLL_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDF4D8U)));
    return target(self, p0);
}

// RVA 0xE0DE4; ?EtwDynamicPropertiesError@ReservedForLocalUse@@YAXAEBU_EVENT_DESCRIPTOR@@JPEBG@Z; PDB internal.
inline void ReservedForLocalUse_EtwDynamicPropertiesError(void* self, const void* p0, std::int32_t p1, const void* p2) {
    using Fn = void (*)(void*, const void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE0DE4U)));
    target(self, p0, p1, p2);
}

// RVA 0xE0EB8; ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_GetDynamicApplicationContentUriRules(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE0EB8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xE1208; ?GetPackageOrigin@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_NODE_GetPackageOrigin(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1208U)));
    return target(self);
}

// RVA 0xE188C; ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Globals_UpdateLoaderAlternatePath() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE188CU)));
    return target();
}

// RVA 0xE18E8; ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z; PDB internal.
inline void DependencyMiniRepository_LogDMRExceptionDuringLoad(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE18E8U)));
    target(self, p0, p1);
}

// RVA 0xE1990; ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z; PDB internal.
inline void DependencyMiniRepository_LogDMROpenFailed(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1990U)));
    target(self, p0, p1);
}

// RVA 0xE1A50; ??$FormatArchitecture@DPEBD@ReservedForLocalUse@@YA_NIIPEAIPEAD@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatArchitecture_char__char_const(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1A50U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xE1AFC; ??$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatArchitecture_unsigned_short__unsigned_short_const(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1AFCU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xE1BB0; ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatName_char__char_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1BB0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xE1C40; ??$FormatNameFromMoniker@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatNameFromMoniker_char__char_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1C40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xE1CD8; ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatResourceId_char__char_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1CD8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xE1D8C; ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatResourceId_unsigned_short__unsigned_short_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1D8CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xE1E40; ??$FormatVersion@D@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAD@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatVersion_char(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1E40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xE1EAC; ??$FormatVersion@G@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatVersion_unsigned_short(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1EACU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xE1F1C; ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsCharacterValid_char(void* self, std::int8_t p0) {
    using Fn = bool (*)(void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1F1CU)));
    return target(self, p0);
}

// RVA 0xE1F48; ??$IsPublisherIdValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsPublisherIdValid_char__char_const(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1F48U)));
    return target(self, p0, p1);
}

// RVA 0xE1F9C; ??$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsPublisherValid_char__char_const(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1F9CU)));
    return target(self, p0, p1);
}

// RVA 0xE210C; ??$ParseVersion@DPEBD@ReservedForLocalUse@@YAJPEBDPEAUPACKAGE_VERSION@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_ParseVersion_char__char_const(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE210CU)));
    return target(self, p0, p1);
}

// RVA 0xE2194; ??$ParseVersionField@DPEBD@ReservedForLocalUse@@YAJDPEBDPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_ParseVersionField_char__char_const(void* self, std::int8_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int8_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE2194U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xE2200; ?FormatApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__FormatApplicationUserModelId(const void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE2200U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xE2398; ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__PackageFamilyNameFromId(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE2398U)));
    return target(p0, p1, p2);
}

// RVA 0xE24A4; ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__PackageFullNameFromId(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE24A4U)));
    return target(p0, p1, p2);
}

// RVA 0xE2684; ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_88c962ae77f98a56(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE2684U)));
    return target(p0, p1, p2);
}

// RVA 0xE28C4; ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__PackageIdBasicFromFullName(const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE28C4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xE2B84; ?PackageNameAndPublisherIdFromFamilyName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__PackageNameAndPublisherIdFromFamilyName(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE2B84U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xE2CF4; ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackagePublisherIdFromPublisher(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE2CF4U)));
    return target(self, p0, p1, p2);
}

// RVA 0xE2DA4; ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_ID__ParseApplicationUserModelId(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE2DA4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xE2F5C; ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__ParseApplicationUserModelId(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE2F5CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xE3344; ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z; PDB internal.
inline void Internal_EtwGetPackageStatusError(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE3344U)));
    target(self, p0, p1);
}

// RVA 0xE33C0; ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z; PDB internal.
inline void Internal_EtwGetPackageStatusForUserError(void* self, const void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE33C0U)));
    target(self, p0, p1, p2);
}

// RVA 0xE3484; ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z; PDB internal.
inline void Internal_EtwIncrementPackageStatusVersionError(void* self, std::int32_t p0, const void* p1) {
    using Fn = void (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE3484U)));
    target(self, p0, p1);
}

// RVA 0xE3500; ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusError(void* self, const void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE3500U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xE3598; ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusForUserSuccess(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, const void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE3598U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xE3654; ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusSuccess(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE3654U)));
    target(self, p0, p1, p2);
}

// RVA 0xE3F90; ??$DeallocateArray@PEBG@Common@@YAXPEBG@Z; PDB internal.
inline void Common_DeallocateArray_unsigned_short_const(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE3F90U)));
    target(self, p0);
}

// RVA 0xE3FAC; ?CreateCacheMapIfNeeded@Common@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Common_CreateCacheMapIfNeeded(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE3FACU)));
    return target(self);
}

// RVA 0xE4060; ?GenericMapAllocate@?$GenericMap@PEBGPEBG@Common@@CAPEAXPEAU_RTL_AVL_TABLE@@K@Z; PDB internal.
[[nodiscard]] inline void* GenericMap_unsigned_short_const____unsigned_short_const____GenericMapAllocate(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE4060U)));
    return target(p0, p1);
}

// RVA 0xE4110; ?GenericMapFree@?$GenericMap@PEBGPEBG@Common@@CAXPEAU_RTL_AVL_TABLE@@PEAX@Z; PDB internal.
inline void GenericMap_unsigned_short_const____unsigned_short_const____GenericMapFree(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE4110U)));
    target(p0, p1);
}

// RVA 0xE43C4; ?IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline bool Common_IsDirectoryReparsePointOpaque(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE43C4U)));
    return target(self, p0);
}

// RVA 0xE452C; ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_AppendNameToDirPath(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE452CU)));
    return target(self, p0);
}

// RVA 0xE4640; ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_DefaultFindCloseCallback(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE4640U)));
    return target(p0, p1);
}

// RVA 0xE4660; ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_DefaultFindFirstCallback(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE4660U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xE46B0; ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_DefaultFindNextCallback(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE46B0U)));
    return target(p0, p1, p2);
}

// RVA 0xE46DC; ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_GetFirstFindHandle(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE46DCU)));
    return target(self, p0, p1);
}

// RVA 0xE4844; ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_InitializePath(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE4844U)));
    return target(self, p0);
}

// RVA 0xE49D0; ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline bool DirectoryTreeWalker_IsDirAndShouldBeWalked(const void* self, const void* p0) {
    using Fn = bool (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE49D0U)));
    return target(self, p0);
}

// RVA 0xE49FC; ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_IsRootValidToWalk(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE49FCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xE4AE8; ?Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t FindDataStack_Push(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE4AE8U)));
    return target(self, p0, p1);
}

// RVA 0xE4C54; ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_Walk(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE4C54U)));
    return target(self, p0, p1);
}

// RVA 0xE50A8; ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_WalkDirectoryTree(void* self, const void* p0, std::uint32_t p1, const void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE50A8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xE518C; ?InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_InsertGuid(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE518CU)));
    return target(self, p0, p1);
}

// RVA 0xE5224; ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_Create(void* self, const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, const void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE5224U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xE52B4; ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetMultiStringValue(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE52B4U)));
    return target(self, p0, p1, p2);
}

// RVA 0xE5390; ?IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_IsKeyOwnedByUser(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE5390U)));
    return target(p0, p1, p2);
}

// RVA 0xE5488; ?OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_OpenIfExists(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE5488U)));
    return target(self, p0, p1, p2);
}

// RVA 0xE54D0; ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_SetStringValue_2(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE54D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xE5574; ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Guid_Encode(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE5574U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xE5770; ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Guid_Encode_2(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE5770U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xE5824; ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_CreateRepositoryKey(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE5824U)));
    return target(p0, p1, p2);
}

// RVA 0xE59F0; ?CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_CreateSecurityDescriptorForRootKey(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE59F0U)));
    return target(p0, p1, p2);
}

// RVA 0xE6848; ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_GetApplicationData(void* self, const void* p0, const void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE6848U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xE708C; ?GetOSMinVersion@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_GetOSMinVersion(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE708CU)));
    return target(self, p0, p1);
}

// RVA 0xE7134; ?IsRegistryKeyOwnedBySystem@AppXMiniRepository@@CAJPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_IsRegistryKeyOwnedBySystem(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE7134U)));
    return target(p0);
}

// RVA 0xE74A0; ?SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_SerializeCapabilitiesAndAttributes(void* self, void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE74A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xE7648; ?SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_SetCapabilities(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE7648U)));
    return target(self, p0, p1, p2);
}

// RVA 0xE77F8; ?UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_UpdateRegistryKeyAcls(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE77F8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xE7880; ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z; PDB internal.
inline void global__TlgWriteActivityAutoStop_0__5(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE7880U)));
    target(p0, p1);
}

// RVA 0xE8440; ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_CreateMappingsRegistryKey(const void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE8440U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xE8654; ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_GetAppContainerSidFromToken(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE8654U)));
    return target(p0, p1, p2);
}

// RVA 0xE896C; ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_UnregisterSid(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE896CU)));
    return target(p0);
}

// RVA 0xE8C1C; ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_VerifyChildParentAppContainerRelationship(const void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE8C1CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xE8D9C; ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CreateProcessExtensions_CreateSharedLocalFolder(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE8D9CU)));
    return target(p0);
}

// RVA 0xE9068; ?DirectoryExists@Common@@YAJPEBGPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_DirectoryExists(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE9068U)));
    return target(self, p0, p1);
}

// RVA 0xE91BC; ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z; PDB internal.
inline void ErrorContext_LogError(void* self, std::int32_t p0, void* p1) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE91BCU)));
    target(self, p0, p1);
}

// RVA 0xE9504; ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t ZuneMusicRepairer_CheckIfRepairNeeded(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE9504U)));
    return target(p0, p1);
}

// RVA 0xEC058; ?Repair@ZuneMusicRepairer@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ZuneMusicRepairer_Repair(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEC058U)));
    return target(self);
}

// RVA 0xEC108; ?SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z; PDB internal.
inline void ReservedForLocalUse_SqmAppxIntegrityEvaluation(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEC108U)));
    target(self, p0, p1);
}

// RVA 0xEC200; ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z; PDB internal.
inline void AppIntegrityExtensions_ValidationThreadPoolCallback(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEC200U)));
    target(p0, p1, p2);
}

// RVA 0xEC66C; ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetUnlockPolicyValue(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEC66CU)));
    return target(p0, p1);
}

// RVA 0xF0168; ?ERROR_HR_FROM_WIN32@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ERROR_HR_FROM_WIN32(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF0168U)));
    return target(p0);
}

// RVA 0xF0188; ?WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddDumpCollectionToPEB(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF0188U)));
    return target(p0);
}

// RVA 0xF02D8; ?WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddMetadataToPEB(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF02D8U)));
    return target(p0);
}

// RVA 0xF0428; ?WerpIsProtectedProcess@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpIsProtectedProcess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF0428U)));
    return target(p0);
}

// RVA 0xF04A8; ?WerpPathTail@@YAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* global_WerpPathTail(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF04A8U)));
    return target(p0);
}

// RVA 0xF0500; ?WerpReadPeb32FromProcess@@YAJPEAX0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpReadPeb32FromProcess(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF0500U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xF0644; ?WerpStringIsValidXmlElementName@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpStringIsValidXmlElementName(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF0644U)));
    return target(p0);
}

// RVA 0xF06CC; ?WerpStringOnlyContainsChars@@YAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpStringOnlyContainsChars(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF06CCU)));
    return target(p0, p1);
}

// RVA 0xF0708; ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_DUMP_COLLECTION@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DeleteElement_2(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF0708U)));
    return target(p0, p1, p2);
}

// RVA 0xF07C8; ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_METADATA@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DeleteElement_3(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF07C8U)));
    return target(p0, p1, p2);
}

// RVA 0xF0888; ?_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindDumpCollectionByPid(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF0888U)));
    return target(p0, p1, p2);
}

// RVA 0xF0984; ?_FindMetadataByKey@@YAJPEBGPEAPEAU_WER_METADATA@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindMetadataByKey(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF0984U)));
    return target(p0, p1, p2);
}

// RVA 0x104310; ?EfsDllDplAppKeyCachingFeatureEnabled@@YAHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EfsDllDplAppKeyCachingFeatureEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x104310U)));
    return target(p0);
}

// RVA 0x104310; ?TpmCertIsHealthCertOnBootEnabled@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertIsHealthCertOnBootEnabled() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x104310U)));
    return target();
}

// RVA 0x104310; ?TpmIsUseLegacyDictionaryAttackParametersPolicySet@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsUseLegacyDictionaryAttackParametersPolicySet() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x104310U)));
    return target();
}

// RVA 0x104660; ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ProcessTraceDLOAD(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x104660U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x104660; ?StartTraceWDLOAD@@YAKPEA_KPEBGPEAU_EVENT_TRACE_PROPERTIES@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_StartTraceWDLOAD(void* p0, const void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x104660U)));
    return target(p0, p1, p2);
}

// RVA 0x104790; ?GetCatalogCRMClerk@@YAJPEAPEAUICrmLogControl@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCatalogCRMClerk(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x104790U)));
    return target(p0);
}

// RVA 0x104790; ?GetObjectContext@@YAJPEAPEAUIObjectContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetObjectContext(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x104790U)));
    return target(p0);
}

// RVA 0x1047F0; ?ActivatorUpdateForIsRouterChanges@@YAJPEAUISimpleTableDispenser@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ActivatorUpdateForIsRouterChanges(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1047F0U)));
    return target(p0, p1);
}

// RVA 0x1047F0; ?FreezeLocalTransactionManagers@@YAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FreezeLocalTransactionManagers(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1047F0U)));
    return target(p0, p1);
}

// RVA 0x1047F0; ?ThawLocalTransactionManagers@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ThawLocalTransactionManagers() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1047F0U)));
    return target();
}

// RVA 0x1047F0; ?UpdateFromAppChange@@YAJPEAUISimpleTableDispenser@@PEAUISimpleTableWrite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateFromAppChange(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1047F0U)));
    return target(p0, p1);
}

// RVA 0x104820; ?ServerGetApplicationType@@YAJPEAUISimpleTableDispenser@@AEBU_GUID@@PEAW4__MIDL___MIDL_itf_registrar_0000_0000_0001@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ServerGetApplicationType(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x104820U)));
    return target(p0, p1, p2);
}

// RVA 0x1049A0; ?GetMTAThreadPoolMetrics@@YAHPEAUMTA_METRICS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMTAThreadPoolMetrics(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1049A0U)));
    return target(p0);
}

// RVA 0x104D50; ?DuiCreateObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DuiCreateObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x104D50U)));
    return target(p0, p1, p2);
}

// RVA 0x104E00; ?TpmSetInstance@@YAEPEAVCTpmCoreClass@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_TpmSetInstance(void* p0) {
    using Fn = std::uint8_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x104E00U)));
    return target(p0);
}

// RVA 0x107370; ?DtcGetTransactionManagerExW@@YAJPEAG0AEBU_GUID@@KPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DtcGetTransactionManagerExW(void* p0, void* p1, const void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x107370U)));
    return target(p0, p1, p2, p3, p4, p5);
}

} // namespace windissect_calls
