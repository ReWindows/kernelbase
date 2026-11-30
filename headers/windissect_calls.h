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
if (live_timestamp != 2345351445U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "3b54538b1e872211148c42797258a4e2a2f3db4001763a13cf60ab386b783296"; }

// RVA 0x6C10; ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z; PDB internal.
inline void Internal_EtwGetPackageStatusForUserError(void* self, const void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C10U)));
    target(self, p0, p1, p2);
}

// RVA 0x6CA0; ?MemoryFree@@YAXPEAX@Z; PE export.
inline void global_MemoryFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CA0U)));
    target(p0);
}

// RVA 0x6F10; ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CreateProcessExtensions_PreCreationExtension(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F10U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x9930; ?Free@GlobalHeap@Common@@SAXPEAX@Z; PDB internal.
inline void GlobalHeap_Free(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9930U)));
    target(p0);
}

// RVA 0x9A5C; ?PreCreationExtension_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ; PDB internal.
inline void AppxCreateProcessExtensionsTelemetry_PreCreationExtension_Stop(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A5CU)));
    target(self);
}

// RVA 0x9AB4; ?PreCreationExtension_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ; PDB internal.
inline void AppxCreateProcessExtensionsTelemetry_PreCreationExtension_Start(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AB4U)));
    target(self);
}

// RVA 0xA5A0; ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetStatus(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5A0U)));
    return target(self, p0, p1);
}

// RVA 0xAD54; ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSeparation_GetPersistedRegKeyPath(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD54U)));
    return target(p0, p1);
}

// RVA 0xAF7C; ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_GetUserSidFromToken(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF7CU)));
    return target(p0, p1);
}

// RVA 0xB150; ?GetHeap@ReservedForLocalUse@@YAPEAXXZ; PDB internal.
[[nodiscard]] inline void* ReservedForLocalUse_GetHeap(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB150U)));
    return target(self);
}

// RVA 0xB178; ?AddTrailingSlashIfNecessary@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PathHelpers_AddTrailingSlashIfNecessary(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB178U)));
    return target(p0);
}

// RVA 0xB228; ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBuffer@2@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t PathHelpers_AppendPathSegment(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB228U)));
    return target(p0, p1);
}

// RVA 0xB338; ?AppendChars@StringBuilder@Common@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_AppendChars(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB338U)));
    return target(self, p0, p1);
}

// RVA 0xB3AC; ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSeparation_GetIsStateSeparationEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3ACU)));
    return target(p0);
}

// RVA 0xB4A8; ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t User_NoThrow_GetByToken(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4A8U)));
    return target(p0, p1, p2);
}

// RVA 0xC0FC; ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t User_NoThrow_GetByUserSidAsString(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0FCU)));
    return target(p0, p1, p2);
}

// RVA 0xC574; ?GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ReservedForLocalUse_GetTargetLength(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC574U)));
    return target(self, p0, p1);
}

// RVA 0xD4E4; ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_ReallocateCapabilityArray(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5, std::uint32_t p6, bool p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, std::uint32_t, void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD4E4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xD71C; ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_CopyToLocalTarget(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD71CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xDE58; ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageFamily_NoThrow_GetByPackageFamilyName(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDE58U)));
    return target(p0, p1, p2);
}

// RVA 0xE460; ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse__FindPackagesByPackageFamily(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE460U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x10A88; ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Key_NoThrow_Append(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10A88U)));
    return target(self, p0);
}

// RVA 0x10CB0; ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DependencyMiniRepository_BuildFilenameForPackageForUserSid(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10CB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x10F5C; ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Security_NtSidToString(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10F5CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x11330; ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivOpenRelativeUSKeyW(void* p0, const void* p1, std::uint32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11330U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x11D88; ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z; PDB internal.
inline void Security_NtFreeUserSidString(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11D88U)));
    target(self, p0);
}

// RVA 0x123A4; ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Context_NoThrow_GetField(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x123A4U)));
    return target(self, p0, p1);
}

// RVA 0x12C9C; ?NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Security_NtGetUserSidString(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C9CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x12D18; ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CreateProcessExtensions_LoadContextForChildProcess(void* self, void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D18U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x13308; ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z; PDB internal.
[[nodiscard]] inline std::int32_t DependencyMiniRepository_Open(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13308U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x13588; ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t TOC_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13588U)));
    return target(self, p0);
}

// RVA 0x13698; ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t ALTERNATE_PATH_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13698U)));
    return target(self, p0);
}

// RVA 0x136F8; ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DependencyMiniRepository_BuildFilenameForPackage(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x136F8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1378C; ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t Security_NtGetUserSid(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1378CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x139B8; ?Initialize@Globals@ARI@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Globals_Initialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x139B8U)));
    return target();
}

// RVA 0x143E8; ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetPackagedDataForFileInternal(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x143E8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x15B0C; ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Globals_LoadDependencyMiniRepository(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15B0CU)));
    return target(p0, p1, p2);
}

// RVA 0x15BF4; ?CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_CaseInsensitiveEquals(const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15BF4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x15C44; ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetPackagedDataForFile(const void* p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15C44U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16244; ?Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t SECURITY_CONTEXT_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16244U)));
    return target(self, p0);
}

// RVA 0x16940; ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageLocationInformation_GetPackageFamilyNameFromPath(const void* p0, std::uint32_t p1, void* p2, bool p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16940U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x183F4; ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ; PDB internal.
inline void ProcessPackageGraphEntry_Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x183F4U)));
    target(self);
}

// RVA 0x18578; ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_OpenProcess(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18578U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x187F4; ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoSysAppId_OpenProcessIfPackaged(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x187F4U)));
    return target(self, p0);
}

// RVA 0x18DBC; ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoSysAppId_OpenIfPackaged(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18DBCU)));
    return target(self, p0);
}

// RVA 0x19020; ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_Open(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19020U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x19288; ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z; PDB internal.
inline void global_AutoPtrRtlHeapDeallocate_unsigned_short(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19288U)));
    target(p0);
}

// RVA 0x19288; ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z; PDB internal.
inline void global_AutoPtrRtlHeapDeallocate_struct_tag_STATE_ENUM_ITEM(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19288U)));
    target(p0);
}

// RVA 0x19288; ?Free@ARI@@YAXPEAX@Z; PDB internal.
inline void ARI_Free(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19288U)));
    target(self, p0);
}

// RVA 0x19288; ?MemFree@?$ArrayOperations@VTransientContext@PackageDependency@ARI@@V123@@Common@@SAXPEAPEAVTransientContext@PackageDependency@ARI@@@Z; PDB internal.
inline void ArrayOperations_class_ARI__PackageDependency__TransientContext__class_ARI__Pack_18152c0ecc1753e0(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19288U)));
    target(p0);
}

// RVA 0x19288; ?MetadataFree@Provider@tld@@CAXPEAE@Z; PDB internal.
inline void Provider_MetadataFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19288U)));
    target(p0);
}

// RVA 0x192F4; ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t AutoSysAppId_Close(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x192F4U)));
    return target(self);
}

// RVA 0x193E4; ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_OpenPackageInfoByFile(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x193E4U)));
    return target(self, p0, p1);
}

// RVA 0x195BC; ??$AutoPtrNtUmapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@YAXPEAU_HEADER@DependencyMiniRepository@0@@Z; PDB internal.
inline void ARI_AutoPtrNtUmapViewOfSection_struct_ARI__DependencyMiniRepository___HEADER(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x195BCU)));
    target(self, p0);
}

// RVA 0x1971C; ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z; PDB internal.
[[nodiscard]] inline std::uint32_t TOC_GetAccessibleBytesForEntry(const void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1971CU)));
    return target(self, p0, p1);
}

// RVA 0x198F0; ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_PackageIdFullFromFullNameInternal(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x19E30; ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetSystemMetadataPathForPackage(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19E30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1A4A0; ?PackageFamilyNameFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z; PE export.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_fe72fe7e16379ebc(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A4A0U)));
    return target(p0, p1, p2);
}

// RVA 0x1A930; ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatName_unsigned_short__unsigned_short_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A930U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1AB70; ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_8040132f43e85d4b(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AB70U)));
    return target(p0, p1, p2);
}

// RVA 0x1B0C0; ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_40371267142f0b20(const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B0C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x22790; ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22790U)));
    target(self, p0);
}

// RVA 0x227D0; ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlParse(const void* p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x227D0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x22F28; ?EnableMunging@URL_STRING@@QEAAXXZ; PDB internal.
inline void URL_STRING_EnableMunging(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22F28U)));
    target(self);
}

// RVA 0x234A4; ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedFileServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x234A4U)));
    target(self, p0);
}

// RVA 0x23700; ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectAndFeedScheme(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23700U)));
    return target(self, p0, p1);
}

// RVA 0x23A90; ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BlendUrls(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23A90U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x24960; ?Accept@URL_STRING@@QEAAXG@Z; PDB internal.
inline void URL_STRING_Accept(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24960U)));
    target(self, p0);
}

// RVA 0x24FE0; ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z; PDB internal.
inline void URL_FeedPath(void* self, void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24FE0U)));
    target(self, p0, p1);
}

// RVA 0x259B0; ?DetectServer@URL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectServer(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259B0U)));
    return target(self);
}

// RVA 0x25A10; ?DetectFileServer@URL@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectFileServer(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25A10U)));
    return target(self);
}

// RVA 0x25AD0; ?IsInsignificantWhite@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsInsignificantWhite(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25AD0U)));
    return target(p0);
}

// RVA 0x25B00; ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedQueryAndFragment(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25B00U)));
    target(self, p0);
}

// RVA 0x2629C; ?DefaultDetectServer@URL@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DefaultDetectServer(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2629CU)));
    return target(self);
}

// RVA 0x26310; ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedHttpServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26310U)));
    target(self, p0);
}

// RVA 0x26C3C; ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ; PDB internal.
inline void URL_STRING_TrimEndWhiteSpace(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26C3CU)));
    target(self);
}

// RVA 0x26C60; ?baseAccept@URL_STRING@@IEAAXG@Z; PDB internal.
inline void URL_STRING_baseAccept(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26C60U)));
    target(self, p0);
}

// RVA 0x26D30; ?NextChar@URL@@AEAAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* URL_NextChar(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26D30U)));
    return target(self, p0);
}

// RVA 0x26D70; ?DetectDots@URL@@QEAAKPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t URL_DetectDots(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26D70U)));
    return target(self, p0);
}

// RVA 0x26E8C; ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z; PDB internal.
[[nodiscard]] inline const void* URL_FeedUntil(void* self, const void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = const void* (*)(void*, const void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26E8CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x26F10; ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z; PDB internal.
[[nodiscard]] inline const void* URL_FeedPort(void* self, const void* p0, void* p1) {
    using Fn = const void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26F10U)));
    return target(self, p0, p1);
}

// RVA 0x26FC4; ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t URL_STRING_CompareMarkWith(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26FC4U)));
    return target(self, p0);
}

// RVA 0x27128; ?SHUrlUnescapeA@@YAJPEADK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlUnescapeA(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27128U)));
    return target(p0, p1);
}

// RVA 0x27210; ?HexToWord@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_HexToWord(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27210U)));
    return target(p0);
}

// RVA 0x27260; ?IsSafe@@YAHGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSafe(std::uint16_t p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27260U)));
    return target(p0, p1);
}

// RVA 0x27290; ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z; PDB internal.
inline void URL_STRING_TrackWhiteSpace(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27290U)));
    target(self, p0);
}

// RVA 0x272B4; ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedDefaultServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x272B4U)));
    target(self, p0);
}

// RVA 0x27708; ?PathMatchSpecHelper@@YAHPEBD0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathMatchSpecHelper(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27708U)));
    return target(p0, p1, p2);
}

// RVA 0x27900; ?SetSize@ShStrA@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrA_SetSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27900U)));
    return target(self, p0);
}

// RVA 0x279A4; ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathCchSkipRootA(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x279A4U)));
    return target(p0, p1);
}

// RVA 0x27A6C; ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FormUrlCombineResultA(const void* p0, const void* p1, void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27A6CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x27E20; ?SetStr@ShStrW@@QEAAJPEBDK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_SetStr(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27E20U)));
    return target(self, p0, p1);
}

// RVA 0x2850C; ?ResultFromKnownLastError@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ResultFromKnownLastError() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2850CU)));
    return target();
}

// RVA 0x28664; ?Reset@ShStrA@@QEAAXXZ; PDB internal.
inline void ShStrA_Reset(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28664U)));
    target(self);
}

// RVA 0x28D1C; ?_SetStr@ShStrA@@AEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrA__SetStr(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28D1CU)));
    return target(self, p0, p1);
}

// RVA 0x2A028; ?MbsChrWorker@@YAPEADPEBDD@Z; PDB internal.
[[nodiscard]] inline void* global_MbsChrWorker(const void* p0, std::int8_t p1) {
    using Fn = void* (*)(const void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A028U)));
    return target(p0, p1);
}

// RVA 0x2AA0C; ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlGetPart(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AA0CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2AB58; ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildUrl(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AB58U)));
    return target(p0, p1, p2);
}

// RVA 0x2AC80; ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildPath(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AC80U)));
    return target(p0, p1, p2);
}

// RVA 0x2AE40; ?TrimAndStripInsignificantWhite@@YAXPEAG@Z; PDB internal.
inline void global_TrimAndStripInsignificantWhite(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AE40U)));
    target(p0);
}

// RVA 0x2AED0; ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildServer(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AED0U)));
    return target(p0, p1, p2);
}

// RVA 0x2B2D0; ?SetSize@ShStrW@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_SetSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B2D0U)));
    return target(self, p0);
}

// RVA 0x2B410; ?IsValidSchemeCharW@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsValidSchemeCharW(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B410U)));
    return target(p0);
}

// RVA 0x2B460; ?SHUrlUnescapeW@@YAJPEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlUnescapeW(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B460U)));
    return target(p0, p1);
}

// RVA 0x2B8A0; ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z; PDB internal.
inline void global_BreakServer(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B8A0U)));
    target(p0, p1, p2);
}

// RVA 0x2BB34; ?IsDrive@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDrive(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BB34U)));
    return target(p0);
}

// RVA 0x2BB90; ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildDosPath(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BB90U)));
    return target(p0, p1, p2);
}

// RVA 0x2BCFC; ?WininetFixFileSlashes@@YAXPEAG@Z; PDB internal.
inline void global_WininetFixFileSlashes(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BCFCU)));
    target(p0);
}

// RVA 0x2BD40; ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_BreakPath(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BD40U)));
    target(p0, p1);
}

// RVA 0x2BEAC; ?IsDotDot@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDotDot(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BEACU)));
    return target(p0);
}

// RVA 0x2C090; ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHPathCreateFromUrl(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C090U)));
    return target(p0, p1, p2);
}

// RVA 0x2C550; ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BreakUrls(void* p0, void* p1, const void* p2, void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C550U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2CF60; ?PathMatchSpecHelper@@YAHPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathMatchSpecHelper_2(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CF60U)));
    return target(p0, p1, p2);
}

// RVA 0x3A238; ?CanonParts@@YAXPEAU_UrlParts@@@Z; PDB internal.
inline void global_CanonParts(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A238U)));
    target(p0);
}

// RVA 0x3A294; ?CanonSegments@@YAXPEAGKH@Z; PDB internal.
inline void global_CanonSegments(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A294U)));
    target(p0, p1, p2);
}

// RVA 0x3A3FC; ?CanonServer@@YAXPEBU_UrlParts@@@Z; PDB internal.
inline void global_CanonServer(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A3FCU)));
    target(p0);
}

// RVA 0x3A450; ?GetEscapeStringSize@@YAHPEBGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetEscapeStringSize(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A450U)));
    return target(p0, p1, p2);
}

// RVA 0x3A5B0; ?IsDosDrive@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDosDrive(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A5B0U)));
    return target(p0);
}

// RVA 0x3A674; ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z; PDB internal.
inline void global_BlendPath(const void* p0, void* p1, void* p2) {
    using Fn = void (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A674U)));
    target(p0, p1, p2);
}

// RVA 0x3A818; ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z; PDB internal.
inline void global_CanonCombineSegs(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A818U)));
    target(p0);
}

// RVA 0x3A8D0; ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z; PDB internal.
[[nodiscard]] inline void* global_NextLiveSegment(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A8D0U)));
    return target(p0, p1, p2);
}

// RVA 0x3A96C; ?LastLiveSegment@@YAPEAGPEAGKH@Z; PDB internal.
[[nodiscard]] inline void* global_LastLiveSegment(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A96CU)));
    return target(p0, p1, p2);
}

// RVA 0x3A9E0; ?StringIsGUIDWorker@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_StringIsGUIDWorker(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A9E0U)));
    return target(p0);
}

// RVA 0x3B05C; ?IsSeparator@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSeparator(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B05CU)));
    return target(p0);
}

// RVA 0x3B47C; ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EscapeSpaces(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B47CU)));
    return target(p0, p1, p2);
}

// RVA 0x3B58C; ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WininetCopyUrlForParse(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B58CU)));
    return target(p0, p1);
}

// RVA 0x3B600; ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyOutW(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B600U)));
    return target(p0, p1, p2);
}

// RVA 0x3B790; ?FindFragmentW@@YAPEBGPEBGH@Z; PDB internal.
[[nodiscard]] inline const void* global_FindFragmentW(const void* p0, std::int32_t p1) {
    using Fn = const void* (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B790U)));
    return target(p0, p1);
}

// RVA 0x3B824; ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlCreateFromPath(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B824U)));
    return target(p0, p1, p2);
}

// RVA 0x3BE30; ?Reset@ShStrW@@QEAAXXZ; PDB internal.
inline void ShStrW_Reset(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BE30U)));
    target(self);
}

// RVA 0x3C0E4; ?FindDosPath@@YAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* global_FindDosPath(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C0E4U)));
    return target(p0);
}

// RVA 0x3C210; ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EscapeSegmentsGetNeededSize(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C210U)));
    return target(p0, p1, p2);
}

// RVA 0x3C4C0; ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EscapeSegments(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C4C0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3C778; ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlEscape(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C778U)));
    return target(p0, p1, p2);
}

// RVA 0x3CCA0; ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z; PDB internal.
inline void global_EscapeString(const void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CCA0U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x3CF60; ?Append@ShStrA@@QEAAJPEBDK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrA_Append(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CF60U)));
    return target(self, p0, p1);
}

// RVA 0x3D0F0; ?IsEscapedOctetW@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsEscapedOctetW(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D0F0U)));
    return target(p0);
}

// RVA 0x3D138; ?TranslateEscapedOctetW@@YAEPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_TranslateEscapedOctetW(const void* p0) {
    using Fn = std::uint8_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D138U)));
    return target(p0);
}

// RVA 0x3DBB0; ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_PathIsVolumeGUIDWorker(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DBB0U)));
    return target(p0);
}

// RVA 0x3E390; ?SetStr@ShStrW@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_SetStr_2(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E390U)));
    return target(self, p0, p1);
}

// RVA 0x3FFC0; ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_IsExtendedLengthDosDevicePath(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FFC0U)));
    return target(p0);
}

// RVA 0x40550; ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildSegments(void* p0, std::uint32_t p1, void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40550U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x40B60; ?Append@ShStrW@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_Append(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40B60U)));
    return target(self, p0, p1);
}

// RVA 0x5C1B0; ?GetPackagedDataForFile_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ; PDB internal.
inline void AppxCreateProcessExtensionsTelemetry_GetPackagedDataForFile_Start(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C1B0U)));
    target(self);
}

// RVA 0x5C480; ?AppXPreCreationExtension_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ; PDB internal.
inline void AppxCreateProcessExtensionsTelemetry_AppXPreCreationExtension_Stop(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C480U)));
    target(self);
}

// RVA 0x5C4B0; ?AppXPreCreationExtension_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ; PDB internal.
inline void AppxCreateProcessExtensionsTelemetry_AppXPreCreationExtension_Start(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C4B0U)));
    target(self);
}

// RVA 0x5C4E0; ?AutoReleaseAppXContext@ReservedForLocalUse@@YAXPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
inline void ReservedForLocalUse_AutoReleaseAppXContext(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C4E0U)));
    target(self, p0);
}

// RVA 0x5C4F4; ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z; PDB internal.
inline void ErrorContext_LogError(void* self, std::int32_t p0, void* p1) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C4F4U)));
    target(self, p0, p1);
}

// RVA 0x5C804; ?GetPackagedDataForFile_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ; PDB internal.
inline void AppxCreateProcessExtensionsTelemetry_GetPackagedDataForFile_Stop(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C804U)));
    target(self);
}

// RVA 0x5CA30; ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Policy_SharedLocalIsEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CA30U)));
    return target(p0);
}

// RVA 0x5CB34; ?GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_GetPackagedDataForFile(void* self, const void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CB34U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5CC34; ?DirectoryExists@Common@@YAJPEBGPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_DirectoryExists(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CC34U)));
    return target(self, p0, p1);
}

// RVA 0x5CCB4; ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CreateProcessExtensions_CreateSharedLocalFolder(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CCB4U)));
    return target(p0);
}

// RVA 0x5D2EC; ?Unregister@Logging@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_Unregister() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D2ECU)));
    return target();
}

// RVA 0x5DD50; ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackageSidFromFamilyName(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DD50U)));
    return target(self, p0, p1);
}

// RVA 0x5E040; ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetSystemMetadataPathForPackageFamily(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E040U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5E1B0; ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_2c20fa1a9ce078ef(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E1B0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x5E5E0; ?StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ; PDB internal.
inline void AppxIntegrityCheck_StopActivity(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E5E0U)));
    target(self);
}

// RVA 0x5E848; ?LogWriteSettingInAtomStart@Logging@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogWriteSettingInAtomStart() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E848U)));
    return target();
}

// RVA 0x5E8F8; ?LogDeleteSettingInAtomStop@Logging@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogDeleteSettingInAtomStop() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E8F8U)));
    return target();
}

// RVA 0x5E948; ?LogDeleteSettingInAtomStart@Logging@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogDeleteSettingInAtomStart() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E948U)));
    return target();
}

// RVA 0x5EA3C; ?Acquire@StateLock@@QEAAJII@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Acquire(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EA3CU)));
    return target(self, p0, p1);
}

// RVA 0x5EDF4; ?LogReadSettingStart@Logging@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogReadSettingStart() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EDF4U)));
    return target();
}

// RVA 0x5EE44; ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogEvent(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EE44U)));
    return target(p0);
}

// RVA 0x5EFE4; ?Initialize@Logging@@CAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_Initialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EFE4U)));
    return target();
}

// RVA 0x5F0E0; ?GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Base32Encoding_GetChars(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F0E0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x5F4E8; ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_HashThePublisher_unsigned_short__unsigned_short_const(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F4E8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5F630; ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_GetDigest(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F630U)));
    return target(self, p0);
}

// RVA 0x5F738; ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageSid_FamilyMonikerStringToSid(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F738U)));
    return target(p0, p1);
}

// RVA 0x5F9F0; ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z; PDB internal.
inline void Common_AutoPtrDeallocate_class_Common__CryptoProvider(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F9F0U)));
    target(self, p0);
}

// RVA 0x5FAAC; ?StartDigest@CryptoProvider@Common@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_StartDigest(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FAACU)));
    return target(self);
}

// RVA 0x5FBD4; ?OpenProvider@CryptoProvider@Common@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_OpenProvider(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FBD4U)));
    return target(self);
}

// RVA 0x5FC20; ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_Create(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FC20U)));
    return target(p0);
}

// RVA 0x5FCF0; ?Load@BcryptLibrary@Common@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t BcryptLibrary_Load() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FCF0U)));
    return target();
}

// RVA 0x5FE18; ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_DigestData(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FE18U)));
    return target(self, p0);
}

// RVA 0x5FF70; ?UnregisterTraceLoggingIfNeeded@AppContainerRegistration@@SAXXZ; PDB internal.
inline void AppContainerRegistration_UnregisterTraceLoggingIfNeeded() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FF70U)));
    target();
}

// RVA 0x5FFB8; ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_CountPackageFamilyInGraph(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FFB8U)));
    return target(self, p0, p1);
}

// RVA 0x600B4; ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z; PDB internal.
[[nodiscard]] inline const void* DEPENDENCY_GRAPH_GetNode(const void* self, std::uint32_t p0) {
    using Fn = const void* (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x600B4U)));
    return target(self, p0);
}

// RVA 0x600F4; ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GetWindowsAppsLocation(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x600F4U)));
    return target(p0);
}

// RVA 0x6020C; ?GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GetIsPackageStageInPlaceFromSRCache(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6020CU)));
    return target(p0, p1);
}

// RVA 0x60404; ?StartActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAAXPEBG@Z; PDB internal.
inline void AppxIntegrityCheck_StartActivity(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60404U)));
    target(self, p0);
}

// RVA 0x6080C; ?DeleteSid@Common@@YAXPEAU_SID@@@Z; PDB internal.
inline void Common_DeleteSid(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6080CU)));
    target(self, p0);
}

// RVA 0x60968; ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogEvent_2(const void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60968U)));
    return target(p0, p1, p2);
}

// RVA 0x60C20; ?ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReportWNFCreateErrorIfNeeded(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60C20U)));
    return target(p0);
}

// RVA 0x60D70; ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReportRegWriteErrorIfNeeded(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60D70U)));
    return target(p0, p1);
}

// RVA 0x60FE4; ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_OpenSystemAppDataRoamingSubkey(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60FE4U)));
    return target(self, p0, p1);
}

// RVA 0x61390; ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_Create(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61390U)));
    return target(p0, p1, p2);
}

// RVA 0x6153C; ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_Create_2(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6153CU)));
    return target(p0, p1, p2);
}

// RVA 0x61664; ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z; PDB internal.
inline void AppIntegrityEtw_LogInformation(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61664U)));
    target(p0, p1);
}

// RVA 0x61718; ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z; PDB internal.
inline void AppIntegrityEtw_LogInformationWithErrorCode(const void* p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61718U)));
    target(p0, p1, p2);
}

// RVA 0x618E0; ?EnumeratePackageAliases@@YAJ_NIIIPEAXAEAI2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EnumeratePackageAliases(bool p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(bool, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x618E0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x61B88; ?GetPackageAliases@@YAJIPEAIPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPackageAliases(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61B88U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x61D70; ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetFullName(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61D70U)));
    return target(self);
}

// RVA 0x61DB0; ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBufferBuilder_SetLength(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61DB0U)));
    return target(self, p0);
}

// RVA 0x61F70; ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_AppxIntegrityCheck(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61F70U)));
    return target(p0);
}

// RVA 0x622EC; ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_AppendString(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x622ECU)));
    return target(self, p0);
}

// RVA 0x62364; ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_ConvertSidToString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62364U)));
    return target(p0, p1);
}

// RVA 0x623F4; ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_AppendString_2(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x623F4U)));
    return target(self, p0);
}

// RVA 0x624D0; ?SetLength@StringBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetLength(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x624D0U)));
    return target(self, p0);
}

// RVA 0x626C4; ?LogWriteSettingStart@Logging@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogWriteSettingStart() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x626C4U)));
    return target();
}

// RVA 0x62714; ?LogWriteSettingStop@Logging@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogWriteSettingStop() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62714U)));
    return target();
}

// RVA 0x62764; ?LogApiSetError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogApiSetError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62764U)));
    return target(p0, p1);
}

// RVA 0x62814; ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GenerateListOfPackagesToValidate(void* p0, bool p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, bool, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62814U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x630E0; ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetValue(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x630E0U)));
    return target(self, p0, p1);
}

// RVA 0x6330C; ?ValidateSettingNodes@StateAtom@@QEBAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ValidateSettingNodes(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6330CU)));
    return target(self);
}

// RVA 0x633FC; ?Insert@StringBuilder@Common@@QEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_Insert(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x633FCU)));
    return target(self, p0, p1);
}

// RVA 0x634C8; ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_InsertChars(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x634C8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x635F0; ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t SettingValidator_ValidateSettingNameInAtom(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x635F0U)));
    return target(p0);
}

// RVA 0x63744; ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_GetSettingInfo(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63744U)));
    return target(self, p0, p1);
}

// RVA 0x638C0; ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_FindSetting(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x638C0U)));
    return target(self, p0, p1);
}

// RVA 0x6398C; ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ReadSettingFromAtom(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6398CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x63C20; ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ValidateSettingNode(const void* self, void* p0) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63C20U)));
    return target(self, p0);
}

// RVA 0x641F0; ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetValueFromString(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x641F0U)));
    return target(self, p0);
}

// RVA 0x644D0; ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z; PDB internal.
[[nodiscard]] inline std::int32_t SettingValidator_ValidateSettingPathAndSplitInContainerPathAndValueName(const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x644D0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x64FB0; ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t PACKAGE_IDENTITY_ConvertToPackageInfo(const void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64FB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x652B0; ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t Package_NoThrow_GetByPackageFullName(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x652B0U)));
    return target(p0, p1, p2);
}

// RVA 0x65920; ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Key_NoThrow_Append_2(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65920U)));
    return target(self, p0);
}

// RVA 0x65AE0; ?SetCapacity@StringBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetCapacity(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65AE0U)));
    return target(self, p0);
}

// RVA 0x663A0; ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetSystemMetadataPath(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x663A0U)));
    return target(self, p0, p1);
}

// RVA 0x85860; ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_OpenMappingsRegistryKey(const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85860U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x85EC8; ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_CheckIfExists(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85EC8U)));
    return target(p0, p1);
}

// RVA 0x86010; ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetStringValue(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86010U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x867F8; ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_Create(void* self, const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, const void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x867F8U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x8694C; ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupMoniker(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8694CU)));
    return target(p0, p1);
}

// RVA 0x869DC; ?LookupMonikerFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupMonikerFromRegistry(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x869DCU)));
    return target(p0, p1);
}

// RVA 0x86A6C; ?LookupDisplayNameFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupDisplayNameFromRegistry(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86A6CU)));
    return target(p0, p1);
}

// RVA 0x86B10; ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReportRegReadErrorIfNeeded(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86B10U)));
    return target(p0, p1);
}

// RVA 0x86BCC; ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Create(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86BCCU)));
    return target(p0, p1);
}

// RVA 0x86CB0; ?OpenByPackageSID@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageFamilyIndexIterator_NoThrow_OpenByPackageSID(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86CB0U)));
    return target(self, p0, p1);
}

// RVA 0x86D6C; ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_Open(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86D6CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x874F0; ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_93b40ea7ef6ca98d(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x874F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x87B2C; ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReadStateName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87B2CU)));
    return target(p0, p1);
}

// RVA 0x884B4; ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupStringValue(const void* p0, const void* p1, const void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x884B4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x885DC; ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_OpenAppContainerKey(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x885DCU)));
    return target(p0, p1, p2);
}

// RVA 0x88BD0; ?AppendChar@StringBuilder@Common@@QEAAJG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_AppendChar(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88BD0U)));
    return target(self, p0);
}

// RVA 0x89614; ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_IsChildAppContainerSid(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89614U)));
    return target(p0, p1, p2);
}

// RVA 0x898B0; ?DeleteSetting@StateContainer@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_DeleteSetting(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x898B0U)));
    return target(self, p0);
}

// RVA 0x8A7B0; ?LogReadSettingError@Logging@@SAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogReadSettingError(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A7B0U)));
    return target(p0);
}

// RVA 0x8A890; ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_QueryItemInfo(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A890U)));
    return target(self, p0, p1);
}

// RVA 0x8AFF0; ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_Create(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AFF0U)));
    return target(p0, p1, p2);
}

// RVA 0x8B508; ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateEnumerator_class_RegValueItemFetcher__EnumerateNextItem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B508U)));
    return target(self);
}

// RVA 0x8B76C; ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_ReadSetting(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B76CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8C3A0; ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_EnumKey(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C3A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8C6D8; ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateEnumerator_class_RegKeyItemFetcher__EnumerateNextItem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C6D8U)));
    return target(self);
}

// RVA 0x8E2C0; ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivUpdateUSKeyComponent(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E2C0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8F480; ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivCreateNonRelativeUSKeyW(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F480U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8F5D8; ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_SetStringValue(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F5D8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8F654; ?SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_SetValue(void* self, const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F654U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8F93C; ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_SetStringValue_2(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F93CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x8FAF4; ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z; PDB internal.
[[nodiscard]] inline bool DurableTestManager_class_tip2__details__TipRegistryStorage__WriteStoredTestData(void* self, void* p0, const void* p1, const void* p2) {
    using Fn = bool (*)(void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FAF4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8FB38; ?save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool TipRegistryAggregateResultsStorage_save(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FB38U)));
    return target(self);
}

// RVA 0x90934; ?CacheKey@TipRegistryStorage@details@tip2@@AEAAX$$QEAVkey_cache@123@@Z; PDB internal.
inline void TipRegistryStorage_CacheKey(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90934U)));
    target(self, p0);
}

// RVA 0x9304C; ?SetKeySecurity@RegistryKey@Common@@QEAAJKPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_SetKeySecurity(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9304CU)));
    return target(self, p0, p1);
}

// RVA 0x995CC; ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_CheckIfSamePath(const void* p0, const void* p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x995CCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x998AC; ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetLocationInfo(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x998ACU)));
    return target(p0, p1, p2);
}

// RVA 0x99BFC; ?IsValidExtensionWorker@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_IsValidExtensionWorker(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99BFCU)));
    return target(p0);
}

// RVA 0x9B0F0; ??$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_StringContains_unsigned_short__char_const(void* self, const void* p0, std::uint16_t p1) {
    using Fn = bool (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B0F0U)));
    return target(self, p0, p1);
}

// RVA 0x9C274; ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z; PDB internal.
inline void details_abi_RtlFreeFastFailOnErr(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C274U)));
    target(self, p0);
}

// RVA 0x9C53C; ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z; PDB internal.
[[nodiscard]] inline bool fc_tson_is_tson_string(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C53CU)));
    return target(self, p0, p1);
}

// RVA 0x9C53C; ?is_tson_string@tson@@YA_NPEBDAEA_K@Z; PDB internal.
[[nodiscard]] inline bool tson_is_tson_string(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C53CU)));
    return target(self, p0, p1);
}

// RVA 0x9C700; ?advance@read_buffer@fc_tson@@QEAAPEAEXZ; PDB internal.
[[nodiscard]] inline void* read_buffer_advance(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C700U)));
    return target(self);
}

// RVA 0x9C700; ?advance@read_buffer@tson@@QEAAPEAEXZ; PDB internal.
[[nodiscard]] inline void* read_buffer_advance_2(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C700U)));
    return target(self);
}

// RVA 0x9C724; ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t tson_tson_to_json(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C724U)));
    return target(self, p0, p1);
}

// RVA 0x9C8E8; ?finish@write_buffer@tson@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t write_buffer_finish(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C8E8U)));
    return target(self);
}

// RVA 0x9C990; ?finish@json_writer@details@tson@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_finish(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C990U)));
    return target(self);
}

// RVA 0x9CA20; ?finish@json_write_buffer@tson@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t json_write_buffer_finish(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CA20U)));
    return target(self);
}

// RVA 0x9CAD4; ?top@?$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAAEAW4node_type@json_writer@23@XZ; PDB internal.
[[nodiscard]] inline void* stack_enum_fc_tson__details__json_writer__node_type__top(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CAD4U)));
    return target(self);
}

// RVA 0x9CAD4; ?top@?$stack@W4node_type@json_writer@details@tson@@@details@tson@@QEAAAEAW4node_type@json_writer@23@XZ; PDB internal.
[[nodiscard]] inline void* stack_enum_tson__details__json_writer__node_type__top(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CAD4U)));
    return target(self);
}

// RVA 0x9CAF4; ??$parse_type@K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_type_unsigned_long(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CAF4U)));
    return target(self, p0, p1);
}

// RVA 0x9CBE4; ??$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_string_unsigned_short(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CBE4U)));
    return target(self, p0, p1);
}

// RVA 0x9CE48; ?start_node@json_writer@details@tson@@QEAAXXZ; PDB internal.
inline void json_writer_start_node(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CE48U)));
    target(self);
}

// RVA 0x9CE88; ?Uint@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struc_47bc86796dee9134(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CE88U)));
    return target(self, p0);
}

// RVA 0x9CF40; ?u32toa@internal@rapidjson@@YAPEADIPEAD@Z; PDB internal.
[[nodiscard]] inline void* internal_u32toa(void* self, std::uint32_t p0, void* p1) {
    using Fn = void* (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CF40U)));
    return target(self, p0, p1);
}

// RVA 0x9D24C; ?EndObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struc_6b3c481d11bf095e(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D24CU)));
    return target(self, p0);
}

// RVA 0x9D2F4; ?String@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struc_b1e7817b6a50288d(void* self, const void* p0, std::uint32_t p1, bool p2) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D2F4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9D4D0; ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D4D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9DE00; ?write_name@json_writer@details@tson@@QEAAXXZ; PDB internal.
inline void json_writer_write_name(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DE00U)));
    target(self);
}

// RVA 0x9E390; ?WriteString@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NPEBDI@Z; PDB internal.
[[nodiscard]] inline bool Writer_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapi_5371d447474d06d6(void* self, const void* p0, std::uint32_t p1) {
    using Fn = bool (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E390U)));
    return target(self, p0, p1);
}

// RVA 0x9E490; ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ; PDB internal.
inline void PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struc_afb2768c22280929(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E490U)));
    target(self);
}

// RVA 0x9E650; ?StartObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struc_bfe9284a2b7a6417(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E650U)));
    return target(self);
}

// RVA 0x9E6D4; ?finish_node@json_writer@details@tson@@QEAAXXZ; PDB internal.
inline void json_writer_finish_node(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E6D4U)));
    target(self);
}

// RVA 0x9E9DC; ?Int@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NH@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struc_954c52815ded3db5(void* self, std::int32_t p0) {
    using Fn = bool (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E9DCU)));
    return target(self, p0);
}

// RVA 0x9EAB0; ??$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z; PDB internal.
[[nodiscard]] inline bool write_buffer_push_back_char(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EAB0U)));
    return target(self, p0);
}

// RVA 0x9EB08; ?EndArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struc_60768f62f9b9926a(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EB08U)));
    return target(self, p0);
}

// RVA 0x9EBB4; ?StartArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struc_915f9df8dca96c5d(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EBB4U)));
    return target(self);
}

// RVA 0x9EC38; ??$parse_type@H@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_type_int(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EC38U)));
    return target(self, p0, p1);
}

// RVA 0x9ECA4; ??$parse_type@E@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_type_unsigned_char(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ECA4U)));
    return target(self, p0, p1);
}

// RVA 0x9ED10; ?WriteBool@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_N@Z; PDB internal.
[[nodiscard]] inline bool Writer_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapi_4bdeb6c010da5307(void* self, bool p0) {
    using Fn = bool (*)(void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ED10U)));
    return target(self, p0);
}

// RVA 0x9EE30; ??$parse_type@_N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_type_bool(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EE30U)));
    return target(self, p0, p1);
}

// RVA 0x9EF78; ?WriteDouble@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NN@Z; PDB internal.
[[nodiscard]] inline bool Writer_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapi_be906b14b122ab3e(void* self, double p0) {
    using Fn = bool (*)(void*, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EF78U)));
    return target(self, p0);
}

// RVA 0xA17A0; ?TipHookProcessLifecycle@@YAXXZ; PDB internal.
inline void global_TipHookProcessLifecycle() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA17A0U)));
    target();
}

// RVA 0xA3C2C; ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z; PDB internal.
[[nodiscard]] inline bool global_WerpHeapFree(void* p0, void* p1) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3C2CU)));
    return target(p0, p1);
}

// RVA 0xA4B5C; ?WerpValidateHeapSignature@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpValidateHeapSignature(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4B5CU)));
    return target(p0);
}

// RVA 0xA5AB8; ?WerpHeapCreate@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapCreate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5AB8U)));
    return target(p0);
}

// RVA 0xA6988; ?WerpReadPebFromProcess@@YAJPEAX0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpReadPebFromProcess(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6988U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB39EC; ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z; PDB internal.
inline void ReservedForLocalUse_FreeSidsInSidArray(void* self, void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB39ECU)));
    target(self, p0, p1, p2);
}

// RVA 0xB3A30; ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_InitializeCommonString(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3A30U)));
    return target(p0, p1);
}

// RVA 0xB3C5C; ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_UnregisterSid(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3C5CU)));
    return target(p0);
}

// RVA 0xB43D4; ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_RegisterSid(const void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB43D4U)));
    return target(p0, p1, p2);
}

// RVA 0xB5064; ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_PerformPathConsistencyChecks(const void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5064U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB5350; ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_CaseInsensitiveEquals_2(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5350U)));
    return target(p0, p1);
}

// RVA 0xB697C; ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_CaseInsensitiveStartsWith(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB697CU)));
    return target(p0, p1, p2);
}

// RVA 0xB6A70; ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_CaseInsensitiveCompare(const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6A70U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB6BA0; ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetPublisherRootFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6BA0U)));
    return target(self, p0, p1);
}

// RVA 0xB6C68; ?GetAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetAppDataFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6C68U)));
    return target(self, p0, p1);
}

// RVA 0xB6CD0; ?GetSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSystemAppDataFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6CD0U)));
    return target(self, p0, p1);
}

// RVA 0xB6ECC; ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_88c962ae77f98a56(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6ECCU)));
    return target(p0, p1, p2);
}

// RVA 0xB7190; ??$FormatVersion@G@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatVersion_unsigned_short(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7190U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB7294; ??$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatArchitecture_unsigned_short__unsigned_short_const(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7294U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB7340; ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatResourceId_unsigned_short__unsigned_short_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7340U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB7470; ?AddPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_AddPackageNameAlias(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7470U)));
    return target(self, p0);
}

// RVA 0xB74D0; ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_5fb6189d51dff3d5(const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB74D0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB7574; ?AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_AddPackageNameAliases(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7574U)));
    return target(self, p0, p1);
}

// RVA 0xB7780; ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsCharacterValid_unsigned_short(void* self, std::uint16_t p0) {
    using Fn = bool (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7780U)));
    return target(self, p0);
}

// RVA 0xB77C0; ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Globals_UpdateLoaderAlternatePath() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB77C0U)));
    return target();
}

// RVA 0xB7CE0; ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetPublisherCacheFolder(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7CE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xB7E8C; ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetPublisherRootPath(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7E8CU)));
    return target(self, p0);
}

// RVA 0xB8430; ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootSubfolderPath(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8430U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB84E4; ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootFolderBase(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB84E4U)));
    return target(self, p0, p1);
}

// RVA 0xB85CC; ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSystemAppDataKey(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB85CCU)));
    return target(self, p0, p1, p2);
}

// RVA 0xB86F4; ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStructuredSystemAppDataPath(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB86F4U)));
    return target(self, p0, p1);
}

// RVA 0xB8978; ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootPath(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8978U)));
    return target(self, p0);
}

// RVA 0xB89F4; ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB89F4U)));
    return target(self, p0, p1);
}

// RVA 0xB8B58; ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootPathInternal(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8B58U)));
    return target(self, p0, p1);
}

// RVA 0xB9AF8; ?GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSubfolderPath(void* self, const void* p0, const void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9AF8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB9BB8; ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Close(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9BB8U)));
    return target(p0);
}

// RVA 0xB9C2C; ?LogLoadAppHiveStart@Logging@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogLoadAppHiveStart() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9C2CU)));
    return target();
}

// RVA 0xB9C7C; ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSecureStateRootPathInternal(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9C7CU)));
    return target(self, p0, p1);
}

// RVA 0xBA348; ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Create(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA348U)));
    return target(p0, p1);
}

// RVA 0xBA40C; ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_BuildFilename(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA40CU)));
    return target(p0, p1);
}

// RVA 0xBA604; ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateSettingsFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA604U)));
    return target(self, p0, p1);
}

// RVA 0xBA66C; ?GetSecureSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSecureSystemAppDataFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA66CU)));
    return target(self, p0, p1);
}

// RVA 0xBA6C8; ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSecureStateRootSubfolderPath(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA6C8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBA798; ?GetSecureStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSecureStateRootPath(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA798U)));
    return target(self, p0);
}

// RVA 0xBA80C; ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_UpdateStatus(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA80CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xBAAE0; ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusError(void* self, const void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAAE0U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xBAB7C; ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusSuccess(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAB7CU)));
    target(self, p0, p1, p2);
}

// RVA 0xBAC1C; ?IncrementStatusVersion@Internal@ARI@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Internal_IncrementStatusVersion(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAC1CU)));
    return target(self);
}

// RVA 0xBADCC; ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z; PDB internal.
inline void Internal_EtwIncrementPackageStatusVersionError(void* self, std::int32_t p0, const void* p1) {
    using Fn = void (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBADCCU)));
    target(self, p0, p1);
}

// RVA 0xBAE48; ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z; PDB internal.
inline void Internal_EtwLogEvent(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAE48U)));
    target(self, p0, p1, p2);
}

// RVA 0xBAEF4; ?Register@StateLock@@SAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Register(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAEF4U)));
    return target(p0);
}

// RVA 0xBB088; ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z; PDB internal.
inline void Internal_EtwGetPackageStatusError(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB088U)));
    target(self, p0, p1);
}

// RVA 0xBB110; ?DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_DoesDynamicPackageGraphEntryFlagMatchFilter(void* self, std::uint32_t p0, bool p1) {
    using Fn = bool (*)(void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB110U)));
    return target(self, p0, p1);
}

// RVA 0xBDC30; ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_e76fbd2dd3a39023(const void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDC30U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC0370; ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_CreateAppContainerKeySecurityDescriptor(const void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0370U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xC3320; ?LogWriteSettingError@Logging@@SAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogWriteSettingError(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC3320U)));
    return target(p0);
}

// RVA 0xC35CC; ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_AllocateAndCopyPackageId(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC35CCU)));
    return target(self, p0, p1);
}

// RVA 0xC3690; ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t PACKAGE_IDENTITY_ConvertToPackageId(const void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC3690U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC4050; ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetPublisherId(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC4050U)));
    return target(self);
}

// RVA 0xC4070; ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetPublisher(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC4070U)));
    return target(self);
}

// RVA 0xC4094; ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetResourceId(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC4094U)));
    return target(self);
}

// RVA 0xC75C4; ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_IsFileSystemObjectTrustable(const void* p0, void* p1, bool p2, bool p3, bool p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, void*, bool, bool, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC75C4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xC9238; ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_VerifyTrustSidPresentOnFilesystemObject(const void* p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC9238U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC92FC; ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_CheckForRemovableMediaEfsEncryption(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC92FCU)));
    return target(p0, p1);
}

// RVA 0xC93BC; ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_VerifyTrustSidPresentOnFilesystemObject_2(void* p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC93BCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC94E0; ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_GetSystemStorageId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC94E0U)));
    return target(p0);
}

// RVA 0xC9844; ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t UInt32_Encode(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC9844U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xCA400; ?CloseHandleHelper@Common@@YAXPEAX@Z; PDB internal.
inline void Common_CloseHandleHelper(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCA400U)));
    target(self, p0);
}

// RVA 0xCB2B0; ?FindSchemeW@@YAPEBGPEBGPEAKH@Z; PDB internal.
[[nodiscard]] inline const void* global_FindSchemeW(const void* p0, void* p1, std::int32_t p2) {
    using Fn = const void* (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCB2B0U)));
    return target(p0, p1, p2);
}

// RVA 0xCBCC0; ?_HashData@@YAXPEBEKPEAEK@Z; PDB internal.
inline void global__HashData(const void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCBCC0U)));
    target(p0, p1, p2, p3);
}

// RVA 0xD96C8; ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_CheckIfValidCall(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD96C8U)));
    return target(p0, p1, p2);
}

// RVA 0xD9FC8; ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_GetAppUserModelId(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD9FC8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xDAD88; ?ReleaseTestHandle@ProcessTestManager@details@tip2@@AEAAXAEAUProcessTestData@23@@Z; PDB internal.
inline void ProcessTestManager_ReleaseTestHandle(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDAD88U)));
    target(self, p0);
}

// RVA 0xDBB00; ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternetGetPart(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDBB00U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xDBB90; ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z; PDB internal.
inline void global_BreakLogon(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDBB90U)));
    target(p0, p1);
}

// RVA 0xDCE10; ?DetectSymbols@URL@@AEAAHGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectSymbols(void* self, std::uint16_t p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDCE10U)));
    return target(self, p0, p1, p2);
}

// RVA 0xDFA98; ?IsLocalDrive@URL@@AEAAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t URL_IsLocalDrive(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDFA98U)));
    return target(self, p0);
}

// RVA 0xDFCA0; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDFCA0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xDFDC8; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDFDC8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xDFEBC; ?_ExpandEnvironmentStringSimple@@YAKPEAXPEBGPEAGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ExpandEnvironmentStringSimple(void* p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDFEBCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xDFFB0; ?GetReportingHash@details@tip2@@YAIAEBUTipReportingInfo@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t details_GetReportingHash(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDFFB0U)));
    return target(self, p0);
}

// RVA 0xE05E4; ?DeleteValue@RegistryKey@Common@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_DeleteValue(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE05E4U)));
    return target(self, p0);
}

// RVA 0xE08F8; ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_DefaultBreakServer(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE08F8U)));
    target(p0, p1);
}

// RVA 0xE0A8C; ?DetectPath@URL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectPath(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE0A8CU)));
    return target(self);
}

// RVA 0xE12E4; ?DetectAbsolutePath@URL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectAbsolutePath(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE12E4U)));
    return target(self);
}

// RVA 0xE1490; ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetUnlockPolicyValue(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1490U)));
    return target(p0, p1);
}

// RVA 0xE168C; ?IsLockdownDeveloperModeEnabled@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLockdownDeveloperModeEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE168CU)));
    return target(p0);
}

// RVA 0xE1CAC; ?IsLockdownSKU@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLockdownSKU(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1CACU)));
    return target(p0);
}

// RVA 0xE3188; ?EnsurePackageDependencyTransientContextListIsReady@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_EnsurePackageDependencyTransientContextListIsReady() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE3188U)));
    return target();
}

// RVA 0xE321C; ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t TransientContextList_Add(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE321CU)));
    return target(self, p0, p1);
}

// RVA 0xE32EC; ?SetId@TransientContext@PackageDependency@ARI@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t TransientContext_SetId(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE32ECU)));
    return target(self, p0);
}

// RVA 0xE33D0; ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEAVTransientContext@23@@Z; PDB internal.
[[nodiscard]] inline std::int32_t TransientContextList_Add_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE33D0U)));
    return target(self, p0);
}

// RVA 0xE3CAC; ?AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Context_NoThrow_AddToCache(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE3CACU)));
    return target(self, p0);
}

// RVA 0xE56B8; ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_DuplicateObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE56B8U)));
    return target(self, p0);
}

// RVA 0xE5FF4; ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_DeleteContainerKey(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE5FF4U)));
    return target(self, p0);
}

// RVA 0xE6120; ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t SettingValidator_ValidateContainerPathAndGetDepth(std::uint32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE6120U)));
    return target(p0, p1, p2);
}

// RVA 0xE7530; ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedLocalDrive(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE7530U)));
    target(self, p0);
}

// RVA 0xE7660; ??3@YAXPEAX@Z; PDB internal.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE7660U)));
    target(p0);
}

// RVA 0xE900C; ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_GetAppContainerSid(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE900CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xE9200; ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ImpersonationContext_GetEffectiveToken(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE9200U)));
    return target(p0);
}

// RVA 0xE9258; ?GetEffectiveToken@CommonHelper@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CommonHelper_GetEffectiveToken(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE9258U)));
    return target(p0);
}

// RVA 0xE92B0; ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ImpersonationContext_GetThreadImpersonationToken(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE92B0U)));
    return target(p0);
}

// RVA 0xEA474; ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t Context_NoThrow_EnumerateData(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEA474U)));
    return target(self, p0, p1);
}

// RVA 0xEC604; ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Context_NoThrow_GetField_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEC604U)));
    return target(self, p0, p1);
}

// RVA 0xEDED0; ?FindDll@@YAPEBU_DLOAD_DLL_ENTRY@@PEBDPEBU_DLOAD_DLL_MAP@@@Z; PDB internal.
[[nodiscard]] inline const void* global_FindDll(const void* p0, const void* p1) {
    using Fn = const void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEDED0U)));
    return target(p0, p1);
}

// RVA 0xEE320; ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FInternalParseHttpDate(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEE320U)));
    return target(p0, p1, p2);
}

// RVA 0xEE58C; ?MapDayMonthToDword@@YAKPEBD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MapDayMonthToDword(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEE58CU)));
    return target(p0);
}

// RVA 0xEEBAC; ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyOutA(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEEBACU)));
    return target(p0, p1, p2);
}

// RVA 0xEFA10; ??$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsPublisherValid_unsigned_short__unsigned_short_const(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEFA10U)));
    return target(self, p0, p1);
}

// RVA 0xF0E0C; ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetStatusForUser(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF0E0CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xF26F0; ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z; PDB internal.
inline void DependencyMiniRepository_LogDMRRefreshPackageInfoFailed(void* self, const void* p0, std::int32_t p1, const void* p2) {
    using Fn = void (*)(void*, const void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF26F0U)));
    target(self, p0, p1, p2);
}

// RVA 0xF28F4; ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z; PDB internal.
inline void DependencyMiniRepository_LogDMROpenFailed(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF28F4U)));
    target(self, p0, p1);
}

// RVA 0xF2BE8; ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z; PDB internal.
inline void DependencyMiniRepository_SetEventDescriptor(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF2BE8U)));
    target(self, p0, p1);
}

// RVA 0xF397C; ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ; PDB internal.
inline void ShutdownTestReporter_SaveCachedResults(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF397CU)));
    target(self);
}

// RVA 0xF5E18; ?wStringFromUUID@@YAJAEBU_GUID@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wStringFromUUID(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF5E18U)));
    return target(p0, p1);
}

// RVA 0xF9F48; ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_CopyStringToOutput(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF9F48U)));
    return target(self, p0, p1);
}

// RVA 0xFA2A0; ?Verify@_GLOBALIZATION@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t GLOBALIZATION_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFA2A0U)));
    return target(self, p0);
}

// RVA 0xFA5F4; ?ReserveBuffer@StateAtom@@IEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ReserveBuffer(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFA5F4U)));
    return target(self, p0);
}

// RVA 0xFA794; ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z; PDB internal.
inline void global_AutoPtrRtlHeapDeallocate_unsigned_char(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFA794U)));
    target(p0);
}

// RVA 0xFB944; ?IsEmpty@Context_NoThrow@Cache@StateRepository@@QEAAJAEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Context_NoThrow_IsEmpty(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFB944U)));
    return target(self, p0);
}

// RVA 0xFBADC; ?VerifyPackagePublisher@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAW4PackagePublisherNamespace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_f3675157bb8e1a8a(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFBADCU)));
    return target(p0, p1);
}

// RVA 0xFBB3C; ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_OpenSubKey(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFBB3CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xFBDEC; ?FindSchemeA@@YAPEBDPEBDPEAK@Z; PDB internal.
[[nodiscard]] inline const void* global_FindSchemeA(const void* p0, void* p1) {
    using Fn = const void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFBDECU)));
    return target(p0, p1);
}

// RVA 0xFBEA8; ?_StrCmpNMixed@@YAHPEBDPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__StrCmpNMixed(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFBEA8U)));
    return target(p0, p1, p2);
}

// RVA 0xFBF14; ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_EnumerateSettingNodes(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFBF14U)));
    return target(self, p0, p1);
}

// RVA 0xFC1D4; ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateEnumerator_class_AtomSettingsItemFetcher__EnumerateNextItem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFC1D4U)));
    return target(self);
}

// RVA 0xFCAA4; ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_GetDependencyGraph(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFCAA4U)));
    return target(self, p0, p1);
}

// RVA 0xFCBB8; ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFCBB8U)));
    return target(self, p0);
}

// RVA 0xFE0DC; ?Clear@StringBuffer@Common@@QEAAXXZ; PDB internal.
inline void StringBuffer_Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFE0DCU)));
    target(self);
}

// RVA 0xFE30C; ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_wil_details_GetNtDllModuleHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFE30CU)));
    return target();
}

// RVA 0x1002BC; ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
inline void CreateProcessExtensions_ReleaseAppXContext(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1002BCU)));
    target(p0);
}

// RVA 0x100D88; ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathIsUNCExA(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x100D88U)));
    return target(p0, p1);
}

// RVA 0x101900; ?IsProtectedProcess@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsProtectedProcess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x101900U)));
    return target(p0);
}

// RVA 0x101B4C; ?DeleteSetting@StateAtom@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_DeleteSetting(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x101B4CU)));
    return target(self, p0);
}

// RVA 0x101C4C; ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_DeleteSettingNode(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x101C4CU)));
    return target(self, p0);
}

// RVA 0x102304; ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t um_io_ring_AcquireSubmissionQueueEntry(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x102304U)));
    return target(self, p0);
}

// RVA 0x102670; ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ; PDB internal.
inline void TelemetryAssert_AssertTriggeredNoArgs() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x102670U)));
    target();
}

// RVA 0x102CD8; ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_GetSerializedBytes(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x102CD8U)));
    return target(self, p0, p1);
}

// RVA 0x102E50; ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_CreateWithSid(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x102E50U)));
    return target(p0, p1, p2);
}

// RVA 0x104A94; ?Contract@URL_STRING@@QEAAXH@Z; PDB internal.
inline void URL_STRING_Contract(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x104A94U)));
    target(self, p0);
}

// RVA 0x104C28; ?GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_GetCurrentGlobalizationResourceIndex(const void* self, void* p0) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x104C28U)));
    return target(self, p0);
}

// RVA 0x104CC4; ?GetNode@_APPLICATIONS@DependencyMiniRepository@ARI@@QEBAPEBU_APPLICATION@23@I@Z; PDB internal.
[[nodiscard]] inline const void* APPLICATIONS_GetNode(const void* self, std::uint32_t p0) {
    using Fn = const void* (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x104CC4U)));
    return target(self, p0);
}

// RVA 0x105F50; ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_CreateSubKey(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x105F50U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x106058; ?GetIsPackageMsixvcFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GetIsPackageMsixvcFromSRCache(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x106058U)));
    return target(p0, p1);
}

// RVA 0x10653C; ?Grisu2@internal@rapidjson@@YAXNPEADPEAH1@Z; PDB internal.
inline void internal_Grisu2(void* self, double p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, double, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10653CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x107FC0; ?CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_CountPackageFamilyInGraphByPackageFullName(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x107FC0U)));
    return target(self, p0, p1);
}

// RVA 0x1085A4; ?Equals@String@Common@@SAHPEBGK0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_Equals(const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1085A4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x108660; ?TestExpirationTimerCallback@details@tip2@@YA_NI@Z; PDB internal.
[[nodiscard]] inline bool details_TestExpirationTimerCallback(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x108660U)));
    return target(self, p0);
}

// RVA 0x1086B0; ?PsmStateChangeNotificationHandler@@YAXEPEAX0@Z; PDB internal.
inline void global_PsmStateChangeNotificationHandler(std::uint8_t p0, void* p1, void* p2) {
    using Fn = void (*)(std::uint8_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1086B0U)));
    target(p0, p1, p2);
}

// RVA 0x1087C0; ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ; PDB internal.
inline void ShutdownTestReporter_ReportCachedResults(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1087C0U)));
    target(self);
}

// RVA 0x108D94; ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Subscribe(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x108D94U)));
    return target(self, p0, p1);
}

// RVA 0x108E58; ?ReportWNFSubscribeErrorIfNeeded@StateChangeNotification@@CAJJPEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReportWNFSubscribeErrorIfNeeded(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x108E58U)));
    return target(p0, p1);
}

// RVA 0x109714; ?wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wUUIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x109714U)));
    return target(p0, p1);
}

// RVA 0x109F74; ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_GetCurrentUserSid(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x109F74U)));
    return target(p0);
}

// RVA 0x10B3B0; ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z; PDB internal.
[[nodiscard]] inline const void* String_CaseInsensitiveGetSubString(const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3) {
    using Fn = const void* (*)(const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10B3B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x10B5A8; ?GetAreMrtResourcesRedirected@Package_NoThrow@Entity@Cache@StateRepository@@QEBA_NXZ; PDB internal.
[[nodiscard]] inline bool Package_NoThrow_GetAreMrtResourcesRedirected(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10B5A8U)));
    return target(self);
}

// RVA 0x10B624; ?Insert@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@_N0@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_Insert(void* p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10B624U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x10C4F4; ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupDisplayName(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10C4F4U)));
    return target(p0, p1);
}

// RVA 0x10C620; ?GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_GetWindowsPplTrustLabelSid(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10C620U)));
    return target(p0);
}

// RVA 0x10C7AC; ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GetIsPackageIntegrityForContentEnabledFromSRCache(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10C7ACU)));
    return target(p0, p1);
}

// RVA 0x10C970; ?IgnoreProtectedAppProcess@@YAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IgnoreProtectedAppProcess(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10C970U)));
    return target(p0);
}

// RVA 0x10E678; ?IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ; PDB internal.
[[nodiscard]] inline bool ScopedDisableBrokering_IsRequiredApiSetPresent() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10E678U)));
    return target();
}

// RVA 0x10E784; ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlApplyScheme(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10E784U)));
    return target(p0, p1, p2);
}

// RVA 0x10EAEC; ?Unsubscribe@StateChangeNotification@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Unsubscribe(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10EAECU)));
    return target(self);
}

// RVA 0x10F534; ?PathCchIsRootA@@YAHPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathCchIsRootA(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10F534U)));
    return target(p0);
}

// RVA 0x10F9AC; ?AcquireAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
inline void CreateProcessExtensions_AcquireAppXContext(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10F9ACU)));
    target(p0);
}

// RVA 0x111E08; ?GetAggregateMetricsHourlyCadence@TipTelemetryReporter@details@tip2@@SAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t TipTelemetryReporter_GetAggregateMetricsHourlyCadence() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x111E08U)));
    return target();
}

// RVA 0x111E34; ?GetFirstBootAggregateMetricsMinuteCadence@TipTelemetryReporter@details@tip2@@SAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t TipTelemetryReporter_GetFirstBootAggregateMetricsMinuteCadence() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x111E34U)));
    return target();
}

// RVA 0x111F50; ?SetAlternatePathForLoaderIsFirstPackageFamily@ProcessPackageGraphEntry@ARI@@QEAAX_N@Z; PDB internal.
inline void ProcessPackageGraphEntry_SetAlternatePathForLoaderIsFirstPackageFamily(void* self, bool p0) {
    using Fn = void (*)(void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x111F50U)));
    target(self, p0);
}

// RVA 0x112718; ?Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_Remove(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x112718U)));
    return target(p0, p1, p2);
}

// RVA 0x11285C; ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_CheckPolicyChildAppContainer(const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11285CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x112F28; ?OpenByPackageSIDAsString@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageFamilyIndexIterator_NoThrow_OpenByPackageSIDAsString(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x112F28U)));
    return target(self, p0, p1);
}

// RVA 0x1136C0; ?<lambda_invoker_cdecl>@<lambda_aa194dc0bf891154933407eb98fb868a>@@CA@PEAX@Z; PDB internal.
inline void lambda_aa194dc0bf891154933407eb98fb868a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1136C0U)));
    target(p0);
}

// RVA 0x11375C; ?CheckBuiltInAccountUser@@YAJAEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckBuiltInAccountUser(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11375CU)));
    return target(p0);
}

// RVA 0x113D20; ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivCreateRelativeUSKeyW(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x113D20U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x114610; ?CStdAsyncStubBuffer2_Release@@YAKPEAUIRpcStubBuffer@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_CStdAsyncStubBuffer2_Release(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0);
}

// RVA 0x114610; ?CStdAsyncStubBuffer_AddRef@@YAKPEAUIRpcStubBuffer@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_CStdAsyncStubBuffer_AddRef(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0);
}

// RVA 0x114610; ?CStdAsyncStubBuffer_Release@@YAKPEAUIRpcStubBuffer@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_CStdAsyncStubBuffer_Release(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0);
}

// RVA 0x114610; ?CStdStubBuffer2_CountRefs@@YAKPEAUIRpcStubBuffer@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_CStdStubBuffer2_CountRefs(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0);
}

// RVA 0x114610; ?ComSvcsExceptionFilter@@YAKPEAU_EXCEPTION_POINTERS@@PEBG1@Z; PE export.
[[nodiscard]] inline std::uint32_t global_ComSvcsExceptionFilter(void* p0, const void* p1, const void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0, p1, p2);
}

// RVA 0x114610; ?DebugTest@@YAGGPEAD@Z; PE export.
[[nodiscard]] inline std::uint16_t global_DebugTest(std::uint16_t p0, void* p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0, p1);
}

// RVA 0x114610; ?DeinitializeThermalNotifications@@YAKXZ; PE export.
[[nodiscard]] inline std::uint32_t global_DeinitializeThermalNotifications() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target();
}

// RVA 0x114610; ?FormatTagFromWfx@@YAGPEBUtWAVEFORMATEX@@@Z; PE export.
[[nodiscard]] inline std::uint16_t global_FormatTagFromWfx(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0);
}

// RVA 0x114610; ?GetAppPlatformQualifier@@YAPEBGXZ; PE export.
[[nodiscard]] inline const void* global_GetAppPlatformQualifier() {
    using Fn = const void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target();
}

// RVA 0x114610; ?GetCorrectBrowsingEnvironment@@YAPEAUIBrowsingEnvironment@@XZ; PE export.
[[nodiscard]] inline void* global_GetCorrectBrowsingEnvironment() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target();
}

// RVA 0x114610; ?GetD3DFormatFromMFSubtype@@YAIAEBU_GUID@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_GetD3DFormatFromMFSubtype(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0);
}

// RVA 0x114610; ?GetEdgeBrowsingEnvironment@@YAPEAUIEdgeBrowsingEnvironment@@XZ; PE export.
[[nodiscard]] inline void* global_GetEdgeBrowsingEnvironment() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target();
}

// RVA 0x114610; ?GetGlobalBabyJITEnabled@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_GetGlobalBabyJITEnabled() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target();
}

// RVA 0x114610; ?GetLegacyBrowsingEnvironment@@YAPEAUILegacyBrowsingEnvironment@@XZ; PE export.
[[nodiscard]] inline void* global_GetLegacyBrowsingEnvironment() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target();
}

// RVA 0x114610; ?HGTNI_CreateThermalNotificationManagerHandle@@YAKPEAPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HGTNI_CreateThermalNotificationManagerHandle(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0);
}

// RVA 0x114610; ?HGTNI_RegisterPlatformThermalCallbackByPeripheralMap@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@P6AXKU_UNICODE_STRING@@KKW4HgMitigationLevel@@PEAX@ZK3@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HGTNI_RegisterPlatformThermalCallbackByPeripheralMap(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x114610; ?HGTNI_RegisterThermalScoreCallbackByPeripheralMap@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@P6AXKU_UNICODE_STRING@@KKPEAX@ZK2@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HGTNI_RegisterThermalScoreCallbackByPeripheralMap(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x114610; ?HGTNI_UnregisterThermalCallbacks@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HGTNI_UnregisterThermalCallbacks(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0);
}

// RVA 0x114610; ?HGTNI_UnregisterThermalSummaryCallback@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HGTNI_UnregisterThermalSummaryCallback(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0);
}

// RVA 0x114610; ?HvsiQueryUrlTrustedOnHost@@YAHPEBG@Z; PE export.
[[nodiscard]] inline std::int32_t global_HvsiQueryUrlTrustedOnHost(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0);
}

// RVA 0x114610; ?InitializeThermalNotifications@@YAKXZ; PE export.
[[nodiscard]] inline std::uint32_t global_InitializeThermalNotifications() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target();
}

// RVA 0x114610; ?IsDriveAndNotIPv6@@YAHPEBG@Z; PE export.
[[nodiscard]] inline std::int32_t global_IsDriveAndNotIPv6(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0);
}

// RVA 0x114610; ?IsLicensedComponentAC3_ENC@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentAC3_ENC() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target();
}

// RVA 0x114610; ?IsLicensedComponentDOLBY@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentDOLBY() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target();
}

// RVA 0x114610; ?IsLicensedComponentMPEG2@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentMPEG2() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target();
}

// RVA 0x114610; ?IsLicensedComponentMPEG2_ENC@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentMPEG2_ENC() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target();
}

// RVA 0x114610; ?KerbClientAllocateStoredCred@@YAPEAU_KERB_STORED_CREDENTIAL@@G@Z; PE export.
[[nodiscard]] inline void* global_KerbClientAllocateStoredCred(std::uint16_t p0) {
    using Fn = void* (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0);
}

// RVA 0x114610; ?MFGetPlatformFlags@@YAKXZ; PE export.
[[nodiscard]] inline std::uint32_t global_MFGetPlatformFlags() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target();
}

// RVA 0x114610; ?MFGetPlatformVersion@@YAKXZ; PE export.
[[nodiscard]] inline std::uint32_t global_MFGetPlatformVersion() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target();
}

// RVA 0x114610; ?MFPlatformBigEndian@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_MFPlatformBigEndian() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target();
}

// RVA 0x114610; ?MtxCluIsClusterPresent@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_MtxCluIsClusterPresent() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target();
}

// RVA 0x114610; ?PAL_BluetoothEnableDiscovery@Nfp@@YAHPEAXH@Z; PE export.
[[nodiscard]] inline std::int32_t Nfp_PAL_BluetoothEnableDiscovery(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(self, p0, p1);
}

// RVA 0x114610; ?PAL_BluetoothFindDeviceClose@Nfp@@YAHPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t Nfp_PAL_BluetoothFindDeviceClose(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(self, p0);
}

// RVA 0x114610; ?PAL_BluetoothFindFirstDevice@Nfp@@YAPEAXPEBU_BLUETOOTH_DEVICE_SEARCH_PARAMS@@PEAU_BLUETOOTH_DEVICE_INFO@@@Z; PE export.
[[nodiscard]] inline void* Nfp_PAL_BluetoothFindFirstDevice(void* self, const void* p0, void* p1) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(self, p0, p1);
}

// RVA 0x114610; ?PAL_BluetoothFindRadioClose@Nfp@@YAHPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t Nfp_PAL_BluetoothFindRadioClose(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(self, p0);
}

// RVA 0x114610; ?PAL_HasWFDHardwareSupport@Nfp@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t Nfp_PAL_HasWFDHardwareSupport(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(self);
}

// RVA 0x114610; ?PAL_RegisterConnectedStandbyNotification@Nfp@@YAPEAXPEAXP6AK0K0@Z@Z; PE export.
[[nodiscard]] inline void* Nfp_PAL_RegisterConnectedStandbyNotification(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(self, p0, p1);
}

// RVA 0x114610; ?RegisterPlatformThermalCallbackByPeripheralMap@@YAKP6AXKU_UNICODE_STRING@@KKW4HgMitigationLevel@@PEAX@ZK2@Z; PE export.
[[nodiscard]] inline std::uint32_t global_RegisterPlatformThermalCallbackByPeripheralMap(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0, p1, p2);
}

// RVA 0x114610; ?RegisterThermalScoreCallbackByPeripheralMap@@YAKP6AXKU_UNICODE_STRING@@KKPEAX@ZK1@Z; PE export.
[[nodiscard]] inline std::uint32_t global_RegisterThermalScoreCallbackByPeripheralMap(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0, p1, p2);
}

// RVA 0x114610; ?UnregisterThermalCallbacks@@YAKXZ; PE export.
[[nodiscard]] inline std::uint32_t global_UnregisterThermalCallbacks() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target();
}

// RVA 0x114610; ?ValidateWaveFormat@@YAHPEBUtWAVEFORMATEX@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_ValidateWaveFormat(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0);
}

// RVA 0x114610; ?VideoCCCreate@@YAPEAXPEAW4tagColorConvertStatus@@PEBUtagBITMAPINFOHEADER@@1H@Z; PE export.
[[nodiscard]] inline void* global_VideoCCCreate(void* p0, const void* p1, const void* p2, std::int32_t p3) {
    using Fn = void* (*)(void*, const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x114610; ?VideoDCCCreate@@YAPEAXPEAW4tagColorConvertStatus@@PEBUtagBITMAPINFOHEADER@@1HH@Z; PE export.
[[nodiscard]] inline void* global_VideoDCCCreate(void* p0, const void* p1, const void* p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void* (*)(void*, const void*, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x114610; ?WasDTCInstalledBySQL@@YAJXZ; PE export.
[[nodiscard]] inline std::int32_t global_WasDTCInstalledBySQL() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target();
}

// RVA 0x114610; ?sqlite3_win32_is_nt@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_sqlite3_win32_is_nt() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target();
}

// RVA 0x114610; ?sqlite3_win32_mbcs_to_utf8@@YAPEADPEBD@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_mbcs_to_utf8(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0);
}

// RVA 0x114610; ?sqlite3_win32_mbcs_to_utf8_v2@@YAPEADPEBDH@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_mbcs_to_utf8_v2(const void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0, p1);
}

// RVA 0x114610; ?sqlite3_win32_unicode_to_utf8@@YAPEADPEBG@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_unicode_to_utf8(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0);
}

// RVA 0x114610; ?sqlite3_win32_utf8_to_mbcs@@YAPEADPEBD@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_utf8_to_mbcs(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0);
}

// RVA 0x114610; ?sqlite3_win32_utf8_to_mbcs_v2@@YAPEADPEBDH@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_utf8_to_mbcs_v2(const void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0, p1);
}

// RVA 0x114610; ?sqlite3_win32_utf8_to_unicode@@YAPEAGPEBD@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_utf8_to_unicode(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114610U)));
    return target(p0);
}

// RVA 0x114790; ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_GetPackageStateKey(bool p0, void* p1) {
    using Fn = std::int32_t (*)(bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114790U)));
    return target(p0, p1);
}

// RVA 0x1149B0; ?MFPlatformLittleEndian@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_MFPlatformLittleEndian() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1149B0U)));
    return target();
}

// RVA 0x114D1C; ?Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_Insert_2(void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114D1CU)));
    return target(p0, p1, p2);
}

// RVA 0x115854; ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_IsAppContainerToken(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x115854U)));
    return target(p0, p1);
}

// RVA 0x1158C4; ?GetHResultFromLastError@Common@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Common_GetHResultFromLastError(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1158C4U)));
    return target(self);
}

// RVA 0x115944; ?Release@StateLock@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Release(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x115944U)));
    return target(self);
}

// RVA 0x116020; ?ResetUpdateAPISpacesCaps@@YAXXZ; PDB internal.
inline void global_ResetUpdateAPISpacesCaps() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116020U)));
    target();
}

// RVA 0x116020; ?TpmGatherTpmData@@YAXPEAG@Z; PDB internal.
inline void global_TpmGatherTpmData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116020U)));
    target(p0);
}

// RVA 0x116020; ?TpmTaskLogInformation@@YAXI@Z; PDB internal.
inline void global_TpmTaskLogInformation(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116020U)));
    target(p0);
}

// RVA 0x116020; ?TpmUnattendedSetup@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
inline void global_TpmUnattendedSetup(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116020U)));
    target(p0, p1, p2, p3);
}

// RVA 0x116A6C; ?GetContentUriRules@_APPLICATION@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* APPLICATION_GetContentUriRules(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116A6CU)));
    return target(self);
}

// RVA 0x118744; ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSharedLocalFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x118744U)));
    return target(self, p0, p1);
}

// RVA 0x118D60; ?SetFinalPath@ExtendedPackagedAppContext@@QEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_SetFinalPath(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x118D60U)));
    return target(self, p0);
}

// RVA 0x118E54; ?SetCurrentDirectoryW@ExtendedPackagedAppContext@@QEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_SetCurrentDirectoryW(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x118E54U)));
    return target(self, p0);
}

// RVA 0x11938C; ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Register(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11938CU)));
    return target(p0, p1);
}

// RVA 0x119824; ?TestClose@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@@Z; PDB internal.
inline void DurableTestManager_class_tip2__details__TipRegistryStorage__TestClose(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x119824U)));
    target(self, p0);
}

// RVA 0x119C54; ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_GetAppContainerSidFromToken(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x119C54U)));
    return target(p0, p1, p2);
}

// RVA 0x119DD4; ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedFtpServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x119DD4U)));
    target(self, p0);
}

// RVA 0x11DECC; ?Create@StateSpace@@SAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_Create_3(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11DECCU)));
    return target(p0);
}

// RVA 0x11F7C0; ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetUserProfileFolderPathFromSid(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F7C0U)));
    return target(p0, p1, p2);
}

// RVA 0x12099C; ??$ReportTestResult@$01$0EAAAAAAAAAAB@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__1(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12099CU)));
    target(p0);
}

// RVA 0x120AA4; ??$ReportTestResult@$04$0A@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__0(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x120AA4U)));
    target(p0);
}

// RVA 0x120CE4; ??$ReportTestResult@$04$0CAAAAAAAAAAE@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__4(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x120CE4U)));
    target(p0);
}

// RVA 0x120DEC; ??$ReportTestResult@$04$0EAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__0_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x120DECU)));
    target(p0);
}

// RVA 0x1212F4; ?ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z; PDB internal.
inline void TipTelemetryReporter_ReportTestResult(bool p0, const void* p1) {
    using Fn = void (*)(bool, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1212F4U)));
    target(p0, p1);
}

// RVA 0x121A70; ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z; PDB internal.
[[nodiscard]] inline bool TestReportingCache_TestReport(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x121A70U)));
    return target(self, p0);
}

// RVA 0x1229E8; ?try_promote_unused_onlastprocess_feature@registry_store@fc@@QEAAXI@Z; PDB internal.
inline void registry_store_try_promote_unused_onlastprocess_feature(void* self, std::uint32_t p0) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1229E8U)));
    target(self, p0);
}

// RVA 0x122E74; ?set_locked_until_reboot@registry_store@fc@@QEAAXI@Z; PDB internal.
inline void registry_store_set_locked_until_reboot(void* self, std::uint32_t p0) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122E74U)));
    target(self, p0);
}

// RVA 0x122FA8; ?clear@?$vector_nothrow@E@fc@@QEAAXXZ; PDB internal.
inline void vector_nothrow_unsigned_char__clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122FA8U)));
    target(self);
}

// RVA 0x122FA8; ?clear@?$vector_nothrow@E@tip2@@QEAAXXZ; PDB internal.
inline void vector_nothrow_unsigned_char__clear_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122FA8U)));
    target(self);
}

// RVA 0x122FA8; ?clear@?$vector_nothrow@I@fc@@QEAAXXZ; PDB internal.
inline void vector_nothrow_unsigned_int__clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122FA8U)));
    target(self);
}

// RVA 0x122FA8; ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ; PDB internal.
inline void vector_nothrow_unsigned_int__clear_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122FA8U)));
    target(self);
}

// RVA 0x122FA8; ?clear@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAAXXZ; PDB internal.
inline void vector_nothrow_struct_tip2__AggregateReport__clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122FA8U)));
    target(self);
}

// RVA 0x122FA8; ?clear@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAAXXZ; PDB internal.
inline void vector_nothrow_struct_tip2__details__EnrichedAggregateReport__clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122FA8U)));
    target(self);
}

// RVA 0x122FA8; ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ; PDB internal.
inline void vector_nothrow_struct_fc__change_sequence__clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122FA8U)));
    target(self);
}

// RVA 0x1239D8; ??8tip2@@YA_NAEBUAggregateReportId@0@0@Z; PDB internal.
[[nodiscard]] inline bool tip2_operator(void* self, const void* p0, const void* p1) {
    using Fn = bool (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1239D8U)));
    return target(self, p0, p1);
}

// RVA 0x1247BC; ?Write@Provider@tld@@QEBAJAEBU_EVENT_DESCRIPTOR@@PEBEPEBXIPEBU_GUID@@3@Z; PDB internal.
[[nodiscard]] inline std::int32_t Provider_Write(const void* self, const void* p0, const void* p1, const void* p2, std::uint32_t p3, const void* p4, const void* p5) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1247BCU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x124CD0; ?BthProcessEventOccurrence@@YAXPEBD@Z; PE export.
inline void global_BthProcessEventOccurrence(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0);
}

// RVA 0x124CD0; ?BthProcessEventOccurrenceResult@@YAXPEBDJ@Z; PE export.
inline void global_BthProcessEventOccurrenceResult(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0, p1);
}

// RVA 0x124CD0; ?CDPPreShutdown@@YAXXZ; PE export.
inline void global_CDPPreShutdown() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?CDPResume@@YAXPEAPEAX@Z; PE export.
inline void global_CDPResume(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0);
}

// RVA 0x124CD0; ?CDPShutdown@@YAXXZ; PE export.
inline void global_CDPShutdown() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?CDPShutdownBluetooth@@YAXXZ; PE export.
inline void global_CDPShutdownBluetooth() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?CDPSuspend@@YAXPEAPEAX@Z; PE export.
inline void global_CDPSuspend(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0);
}

// RVA 0x124CD0; ?CDPUninitializeUserService@@YAXXZ; PE export.
inline void global_CDPUninitializeUserService() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?CStdAsyncStubBuffer2_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z; PE export.
inline void global_CStdAsyncStubBuffer2_Disconnect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0);
}

// RVA 0x124CD0; ?CStdAsyncStubBuffer_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z; PE export.
inline void global_CStdAsyncStubBuffer_Disconnect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0);
}

// RVA 0x124CD0; ?CStdStubBuffer2_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z; PE export.
inline void global_CStdStubBuffer2_Disconnect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0);
}

// RVA 0x124CD0; ?ConnectAndAbortSession@Nfp@@YAXPEAUNFP_SESSION_INFO@@@Z; PE export.
inline void Nfp_ConnectAndAbortSession(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(self, p0);
}

// RVA 0x124CD0; ?DispBrokerTraceLogCaptureRingBuffer@@YAXXZ; PE export.
inline void global_DispBrokerTraceLogCaptureRingBuffer() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?DsFreeCloneDcResult@@YAXPEAX@Z; PE export.
inline void global_DsFreeCloneDcResult(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0);
}

// RVA 0x124CD0; ?FlushUrlmonZonesCache@@YAXXZ; PE export.
inline void global_FlushUrlmonZonesCache() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?FreeEapAuthAttributes@@YAXPEAX@Z; PE export.
inline void global_FreeEapAuthAttributes(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0);
}

// RVA 0x124CD0; ?FreeEapAuthPacket@@YAXPEAX@Z; PE export.
inline void global_FreeEapAuthPacket(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0);
}

// RVA 0x124CD0; ?FreeTrafficSelectors@@YAXPEAX@Z; PE export.
inline void global_FreeTrafficSelectors(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0);
}

// RVA 0x124CD0; ?FreeWspHeaders@@YAXPEAEPEAG@Z; PE export.
inline void global_FreeWspHeaders(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0, p1);
}

// RVA 0x124CD0; ?GetAbsoluteAppContainerRegistryRootPath@@YAXPEAGK@Z; PE export.
inline void global_GetAbsoluteAppContainerRegistryRootPath(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0, p1);
}

// RVA 0x124CD0; ?HGTNI_CloseThermalNotificationManagerHandle@@YAXAEAPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@@Z; PE export.
inline void global_HGTNI_CloseThermalNotificationManagerHandle(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0);
}

// RVA 0x124CD0; ?HMONITOR_UserFree64@@YAXPEAKPEAPEAUHMONITOR__@@@Z; PE export.
inline void global_HMONITOR_UserFree64(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0, p1);
}

// RVA 0x124CD0; ?HotPlugSafeRemovalDriveNotificationW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PE export.
inline void global_HotPlugSafeRemovalDriveNotificationW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0, p1, p2, p3);
}

// RVA 0x124CD0; ?HvsiPolicyManager_RefreshHvsiPolicies@@YAXXZ; PE export.
inline void global_HvsiPolicyManager_RefreshHvsiPolicies() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?IECompatLogApplicationProtocolDialog@@YAXPEBG0I@Z; PE export.
inline void global_IECompatLogApplicationProtocolDialog(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = void (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0, p1, p2);
}

// RVA 0x124CD0; ?IECompatLogControlBlock@@YAXPEAVCLogInformation@ControlLogging@@@Z; PE export.
inline void global_IECompatLogControlBlock(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0);
}

// RVA 0x124CD0; ?IECompatLogMimeSniffImageNotUpgraded@@YAXPEBG0@Z; PE export.
inline void global_IECompatLogMimeSniffImageNotUpgraded(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0, p1);
}

// RVA 0x124CD0; ?IECompatLogMimeSniffUnsafe@@YAXPEBG0@Z; PE export.
inline void global_IECompatLogMimeSniffUnsafe(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0, p1);
}

// RVA 0x124CD0; ?IECompatLogNavigationRestricted@@YAXPEBG00@Z; PE export.
inline void global_IECompatLogNavigationRestricted(const void* p0, const void* p1, const void* p2) {
    using Fn = void (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0, p1, p2);
}

// RVA 0x124CD0; ?IECompatLogNoCompression@@YAXJ@Z; PE export.
inline void global_IECompatLogNoCompression(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0);
}

// RVA 0x124CD0; ?IECompatLogProxyContentManaged@@YAXPEBGPEBDHHJK@Z; PE export.
inline void global_IECompatLogProxyContentManaged(const void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = void (*)(const void*, const void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x124CD0; ?InitUserAgentGlobals@@YAXPEAD@Z; PE export.
inline void global_InitUserAgentGlobals(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0);
}

// RVA 0x124CD0; ?KccUnInitializeTrigger@@YAXXZ; PE export.
inline void global_KccUnInitializeTrigger() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?KerbClientFree@@YAXPEAX@Z; PE export.
inline void global_KerbClientFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0);
}

// RVA 0x124CD0; ?KerbClientFreeStoredCred@@YAXPEAU_KERB_STORED_CREDENTIAL@@@Z; PE export.
inline void global_KerbClientFreeStoredCred(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0);
}

// RVA 0x124CD0; ?KerbClientFreeSupplementalCredentials@@YAXPEAPEAU_SECPKG_SUPPLEMENTAL_CRED_ARRAY@@@Z; PE export.
inline void global_KerbClientFreeSupplementalCredentials(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0);
}

// RVA 0x124CD0; ?KerbClientSharedCleanup@@YAXXZ; PE export.
inline void global_KerbClientSharedCleanup() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?MFClearLocalMFTs@@YAXXZ; PE export.
inline void global_MFClearLocalMFTs() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction10@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction10() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction11@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction11() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction12@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction12() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction13@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction13() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction14@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction14() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction15@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction15() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction16@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction16() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction17@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction17() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction18@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction18() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction19@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction19() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction20@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction20() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction21@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction21() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction22@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction22() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction23@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction23() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction24@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction24() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction25@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction25() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction26@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction26() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction27@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction27() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction28@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction28() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction29@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction29() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction30@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction30() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction31@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction31() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction32@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction32() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction3@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction3() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction4@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction4() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction5@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction5() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction6@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction6() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction7@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction7() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction8@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction8() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NdrProxyForwardingFunction9@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction9() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NrpStopRpcServer@@YAXXZ; PE export.
inline void global_NrpStopRpcServer() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?NshDnsShowInterfaceDnsServers@@YAXPEAU_IP_ADAPTER_ADDRESSES_LH@@QEBU_NPI_MODULEID@@@Z; PE export.
inline void global_NshDnsShowInterfaceDnsServers(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0, p1);
}

// RVA 0x124CD0; ?ObjectStublessClient10@@YAXXZ; PE export.
inline void global_ObjectStublessClient10() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient11@@YAXXZ; PE export.
inline void global_ObjectStublessClient11() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient12@@YAXXZ; PE export.
inline void global_ObjectStublessClient12() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient13@@YAXXZ; PE export.
inline void global_ObjectStublessClient13() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient14@@YAXXZ; PE export.
inline void global_ObjectStublessClient14() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient15@@YAXXZ; PE export.
inline void global_ObjectStublessClient15() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient16@@YAXXZ; PE export.
inline void global_ObjectStublessClient16() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient17@@YAXXZ; PE export.
inline void global_ObjectStublessClient17() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient18@@YAXXZ; PE export.
inline void global_ObjectStublessClient18() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient19@@YAXXZ; PE export.
inline void global_ObjectStublessClient19() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient20@@YAXXZ; PE export.
inline void global_ObjectStublessClient20() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient21@@YAXXZ; PE export.
inline void global_ObjectStublessClient21() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient22@@YAXXZ; PE export.
inline void global_ObjectStublessClient22() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient23@@YAXXZ; PE export.
inline void global_ObjectStublessClient23() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient24@@YAXXZ; PE export.
inline void global_ObjectStublessClient24() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient25@@YAXXZ; PE export.
inline void global_ObjectStublessClient25() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient26@@YAXXZ; PE export.
inline void global_ObjectStublessClient26() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient27@@YAXXZ; PE export.
inline void global_ObjectStublessClient27() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient28@@YAXXZ; PE export.
inline void global_ObjectStublessClient28() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient29@@YAXXZ; PE export.
inline void global_ObjectStublessClient29() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient30@@YAXXZ; PE export.
inline void global_ObjectStublessClient30() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient31@@YAXXZ; PE export.
inline void global_ObjectStublessClient31() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient32@@YAXXZ; PE export.
inline void global_ObjectStublessClient32() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient3@@YAXXZ; PE export.
inline void global_ObjectStublessClient3() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient4@@YAXXZ; PE export.
inline void global_ObjectStublessClient4() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient5@@YAXXZ; PE export.
inline void global_ObjectStublessClient5() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient6@@YAXXZ; PE export.
inline void global_ObjectStublessClient6() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient7@@YAXXZ; PE export.
inline void global_ObjectStublessClient7() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient8@@YAXXZ; PE export.
inline void global_ObjectStublessClient8() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?ObjectStublessClient9@@YAXXZ; PE export.
inline void global_ObjectStublessClient9() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target();
}

// RVA 0x124CD0; ?PAL_GetConsoleSessionInfo@Nfp@@YAXPEAKPEA_N@Z; PE export.
inline void Nfp_PAL_GetConsoleSessionInfo(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(self, p0, p1);
}

// RVA 0x124CD0; ?PAL_RegisterConsoleDisplayStateNotifications@Nfp@@YAXPEAUIConsoleDisplayStateNotification@1@@Z; PE export.
inline void Nfp_PAL_RegisterConsoleDisplayStateNotifications(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(self, p0);
}

// RVA 0x124CD0; ?PAL_UnregisterConnectedStandbyNotification@Nfp@@YAXPEAX@Z; PE export.
inline void Nfp_PAL_UnregisterConnectedStandbyNotification(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(self, p0);
}

// RVA 0x124CD0; ?PAL_UnregisterConsoleDisplayStateNotifications@Nfp@@YAXXZ; PE export.
inline void Nfp_PAL_UnregisterConsoleDisplayStateNotifications(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(self);
}

// RVA 0x124CD0; ?RasConfigUserProxySettingsW@@YAXHQEAPEAG@Z; PE export.
inline void global_RasConfigUserProxySettingsW(std::int32_t p0, const void* p1) {
    using Fn = void (*)(std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0, p1);
}

// RVA 0x124CD0; ?ReleaseIESqmMutex@@YAXPEAX@Z; PE export.
inline void global_ReleaseIESqmMutex(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0);
}

// RVA 0x124CD0; ?_Doraise@exception@stdext@@MEBAXXZ; PE export.
inline void exception__Doraise(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(self);
}

// RVA 0x124CD0; ?enhance_reporting@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXAEAUTipReportingInfo@@@Z; PE export.
inline void merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__01c5db88fee11852(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(self, p0);
}

// RVA 0x124CD0; ?enhance_reporting@test_data_interface@details@tip2@@UEAAXAEAUTipReportingInfo@@@Z; PE export.
inline void test_data_interface_enhance_reporting(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(self, p0);
}

// RVA 0x124CD0; ?feclient_EdpFree@@YAXPEAX@Z; PE export.
inline void global_feclient_EdpFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0);
}

// RVA 0x124CD0; ?feclient_EfsClientFreeProtectorList@@YAXPEAU_ENCRYPTION_PROTECTOR_LIST@@@Z; PE export.
inline void global_feclient_EfsClientFreeProtectorList(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0);
}

// RVA 0x124CD0; ?on_result@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z; PE export.
inline void merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__bcd0493fb8a85dfe(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(self, p0);
}

// RVA 0x124CD0; ?sqlite3_win32_sleep@@YAXK@Z; PE export.
inline void global_sqlite3_win32_sleep(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0);
}

// RVA 0x124CD0; ?sqlite3_win32_write_debug@@YAXPEBDH@Z; PE export.
inline void global_sqlite3_win32_write_debug(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124CD0U)));
    target(p0, p1);
}

// RVA 0x124E54; ?getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ; PDB internal.
[[nodiscard]] inline const void* TestInProductionTelemetryDynamic_getProvider() {
    using Fn = const void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124E54U)));
    return target();
}

// RVA 0x124F00; ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_CreateMappingsRegistryKey(const void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124F00U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1258B0; ?DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_DeleteSubKeyTree(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1258B0U)));
    return target(self, p0);
}

// RVA 0x1259FC; ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIAEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline bool DurableTestManager_class_tip2__details__TipRegistryStorage__FindLatestTestInStorage(void* self, std::uint32_t p0, void* p1) {
    using Fn = bool (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1259FCU)));
    return target(self, p0, p1);
}

// RVA 0x125C20; ?EnsureRootKey@TipRegistryStorage@details@tip2@@AEAA_NXZ; PDB internal.
[[nodiscard]] inline bool TipRegistryStorage_EnsureRootKey(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x125C20U)));
    return target(self);
}

// RVA 0x125CE0; ??$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_type_int64_t(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x125CE0U)));
    return target(self, p0, p1);
}

// RVA 0x125E20; ??$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_type_uint64_t(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x125E20U)));
    return target(self, p0, p1);
}

// RVA 0x125F60; ?SetPackageFamilyName@ExtendedPackagedAppContext@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_SetPackageFamilyName(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x125F60U)));
    return target(self, p0);
}

// RVA 0x126AB4; ?ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoNoImpersonateDuringScope_ChangeThreadToken(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x126AB4U)));
    return target(self, p0);
}

// RVA 0x126F90; ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetUInt32Value(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x126F90U)));
    return target(self, p0, p1);
}

// RVA 0x127F2C; ?Find@?$GenericMap@PEBGPEBG@Common@@QEAAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* GenericMap_unsigned_short_const____unsigned_short_const____Find(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x127F2CU)));
    return target(self, p0);
}

// RVA 0x1280C0; ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedMkServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1280C0U)));
    target(self, p0);
}

// RVA 0x1283A4; ?WerpIsProtectedProcess@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpIsProtectedProcess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1283A4U)));
    return target(p0);
}

// RVA 0x1284F8; ??$insert_impl@UAggregateReport@tip2@@@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NPEAUAggregateReport@1@$$QEAU21@@Z; PDB internal.
[[nodiscard]] inline bool vector_nothrow_struct_tip2__AggregateReport__insert_impl_struct_tip2__AggregateReport(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1284F8U)));
    return target(self, p0, p1);
}

// RVA 0x1285C4; ?ensure@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NXZ; PDB internal.
[[nodiscard]] inline bool vector_nothrow_struct_tip2__AggregateReport__ensure(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1285C4U)));
    return target(self);
}

// RVA 0x128E30; ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_OpenAppxKey(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x128E30U)));
    return target(p0);
}

// RVA 0x128F4C; ?CreateCacheMapIfNeeded@Common@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Common_CreateCacheMapIfNeeded(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x128F4CU)));
    return target(self);
}

// RVA 0x129000; ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UrlGuessScheme(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x129000U)));
    return target(p0, p1);
}

// RVA 0x129500; ?SetLength@ByteBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ByteBuffer_SetLength(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x129500U)));
    return target(self, p0);
}

// RVA 0x12955C; ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ByteBuffer_SetCapacity(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12955CU)));
    return target(self, p0);
}

// RVA 0x129AE4; ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSystemMetadataPathForPackageFamily(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x129AE4U)));
    return target(self, p0);
}

// RVA 0x129BC4; ?StartTimer@TestExpirationTimer@details@tip2@@AEAAXXZ; PDB internal.
inline void TestExpirationTimer_StartTimer(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x129BC4U)));
    target(self);
}

// RVA 0x129CB4; ?dtoa@internal@rapidjson@@YAPEADNPEADH@Z; PDB internal.
[[nodiscard]] inline void* internal_dtoa(void* self, double p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, double, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x129CB4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x129E64; ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z; PDB internal.
[[nodiscard]] inline bool write_buffer_push_back_unsigned_char(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x129E64U)));
    return target(self, p0);
}

// RVA 0x129E64; ??$push_back@W4archive_marker@details@tson@@@write_buffer@tson@@QEAA_NAEBW4archive_marker@details@1@@Z; PDB internal.
[[nodiscard]] inline bool write_buffer_push_back_enum_tson__details__archive_marker(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x129E64U)));
    return target(self, p0);
}

// RVA 0x129EB8; ??$recover_vector@PEAUTestData@details@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV?$vector_nothrow@PEAUTestData@details@tip2@@@1@@Z; PDB internal.
[[nodiscard]] inline bool details_recover_vector_struct_tip2__details__TestData(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = bool (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x129EB8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x129F9C; ??$parse_type@N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_type_double(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x129F9CU)));
    return target(self, p0, p1);
}

// RVA 0x12A00C; ??$parse_type@M@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_type_float(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A00CU)));
    return target(self, p0, p1);
}

// RVA 0x12A07C; ?Double@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NN@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struc_902a0943be54a561(void* self, double p0) {
    using Fn = bool (*)(void*, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A07CU)));
    return target(self, p0);
}

// RVA 0x12A8A0; ?TelpIsEnterpriseGovEdition@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_TelpIsEnterpriseGovEdition() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A8A0U)));
    return target();
}

// RVA 0x12ACD0; ?release@unique_hmodule@ScopedDisableBrokering@FileAPIs@Win32@@QEAAXXZ; PDB internal.
inline void unique_hmodule_release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12ACD0U)));
    target(self);
}

// RVA 0x12AFE4; ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatName_char__char_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12AFE4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x12B164; ?_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ; PDB internal.
inline void TipRegistryAggregateResultsStorage__load(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B164U)));
    target(self);
}

// RVA 0x12B27C; ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t REDIRECTION_DLL_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B27CU)));
    return target(self, p0);
}

// RVA 0x12B320; ?GetPackageApplicationContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEntry@ARI@@IIPEAPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_GetPackageApplicationContextFromPackageGraph(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B320U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x12B540; ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z; PDB internal.
[[nodiscard]] inline bool TestReportingCache_ConsumeReportingData(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B540U)));
    return target(self, p0);
}

// RVA 0x12B6F8; ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_MkBreakServer(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B6F8U)));
    target(p0, p1);
}

// RVA 0x12B760; ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RoamingTimestampFixer_WalkFileSystemVisitor(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B760U)));
    return target(p0, p1, p2);
}

// RVA 0x12BD00; ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z; PDB internal.
inline void Common_AutoPtrDeallocate_class_AppXMiniRepository(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12BD00U)));
    target(self, p0);
}

// RVA 0x12BF50; ?NotifyFragment@URL_STRING@@QEAAXXZ; PDB internal.
inline void URL_STRING_NotifyFragment(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12BF50U)));
    target(self);
}

// RVA 0x12C1DC; ?ERROR_HR_FROM_WIN32@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ERROR_HR_FROM_WIN32(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C1DCU)));
    return target(p0);
}

// RVA 0x12C22C; ?DropFragment@URL_STRING@@QEAAXXZ; PDB internal.
inline void URL_STRING_DropFragment(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C22CU)));
    target(self);
}

// RVA 0x12C248; ?GetImageTuple@TelemetryAssert@di@@CAHPEAU_IMAGE_DOS_HEADER@@PEADKPEAK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t TelemetryAssert_GetImageTuple(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C248U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x12C804; ?EraseMarkedText@URL_STRING@@QEAAXXZ; PDB internal.
inline void URL_STRING_EraseMarkedText(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C804U)));
    target(self);
}

// RVA 0x12CD74; ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__PackageFamilyNameFromId(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12CD74U)));
    return target(p0, p1, p2);
}

// RVA 0x12CEE4; ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UrlApplyDefaultScheme(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12CEE4U)));
    return target(p0, p1);
}

// RVA 0x12D304; ??$parse_type@D@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_type_char(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D304U)));
    return target(self, p0, p1);
}

// RVA 0x12D370; ??$parse_type@F@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_type_short(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D370U)));
    return target(self, p0, p1);
}

// RVA 0x12DA80; ?SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z; PDB internal.
inline void ReservedForLocalUse_SqmAppxIntegrityEvaluation(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12DA80U)));
    target(self, p0, p1);
}

// RVA 0x12E22C; ?on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z; PDB internal.
[[nodiscard]] inline bool details_on_last_process_promotion_requested_impl(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E22CU)));
    return target(self, p0);
}

// RVA 0x12E584; ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatProductId(void* self, const void* p0, void* p1, void* p2) {
    using Fn = bool (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E584U)));
    return target(self, p0, p1, p2);
}

// RVA 0x12E664; ?InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_InsertGuid(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E664U)));
    return target(self, p0, p1);
}

// RVA 0x12E704; ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Guid_Encode(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E704U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x12E7A0; ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Guid_Encode_2(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E7A0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x12E994; ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_Commit(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E994U)));
    return target(self, p0, p1);
}

// RVA 0x12EF40; ?SetStateVersion@StateSpace@@QEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_SetStateVersion(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12EF40U)));
    return target(self, p0);
}

// RVA 0x12F05C; ?GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetValue(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12F05CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x12F09C; ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetMatchingAppExtensionIfPresent(const void* p0, const void* p1, const void* p2, const void* p3, bool p4, const void* p5, const void* p6, const void* p7, const void* p8, void* p9, void* p10, bool p11) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, bool, const void*, const void*, const void*, const void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12F09CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x12F594; ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z; PDB internal.
inline void details_SaveLatestAggregateResults_struct_tip2__details__TipRegistryAggregateResultsStorage(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12F594U)));
    target(self, p0);
}

// RVA 0x12F7A0; ?MsixIsSystemPackageByPackageFullName@Internal@ARI@@YAJPEBGPEAH@Z; PE export.
[[nodiscard]] inline std::int32_t Internal_MsixIsSystemPackageByPackageFullName(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12F7A0U)));
    return target(self, p0, p1);
}

// RVA 0x12FAEC; ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateVersion(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12FAECU)));
    return target(self, p0, p1);
}

// RVA 0x12FC80; ?LogDataStoreError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogDataStoreError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12FC80U)));
    return target(p0, p1);
}

// RVA 0x12FF6C; ?StartActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAXXZ; PDB internal.
inline void OnLastProcessPromotion_StartActivity(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12FF6CU)));
    target(self);
}

// RVA 0x13013C; ?ResetState@StateSpace@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_ResetState(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13013CU)));
    return target(self);
}

// RVA 0x130838; ?on_reload_change_tracking_list_changed@registry_store@fc@@QEAAXXZ; PDB internal.
inline void registry_store_on_reload_change_tracking_list_changed(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x130838U)));
    target(self);
}

// RVA 0x130B98; ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_GetApplicationData(void* self, const void* p0, const void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x130B98U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x130F44; ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_OpenPackageKey(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x130F44U)));
    return target(self, p0, p1, p2);
}

// RVA 0x130FA8; ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetMultiStringValue(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x130FA8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x131164; ?GetIsDevelopmentMode@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N2@Z; PDB internal.
[[nodiscard]] inline std::int32_t Package_NoThrow_GetIsDevelopmentMode(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x131164U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x131BB4; ?_HandleError@_GsFailureOnError@__gshandler_internal@@SAXXZ; PDB internal.
inline void GsFailureOnError__HandleError() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x131BB4U)));
    target();
}

// RVA 0x134040; ?api_ms_win_core_winrt_l1_1_0_RoActivateInstance@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoActivateInstance(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134040U)));
    return target(p0, p1);
}

// RVA 0x134040; ?api_ms_win_core_winrt_l1_1_0_RoGetActivationFactory@@YAJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoGetActivationFactory(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134040U)));
    return target(p0, p1, p2);
}

// RVA 0x134040; ?api_ms_win_core_winrt_l1_1_0_RoGetApartmentIdentifier@@YAJPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoGetApartmentIdentifier(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134040U)));
    return target(p0);
}

// RVA 0x134040; ?api_ms_win_core_winrt_l1_1_0_RoRegisterActivationFactories@@YAJPEAPEAUHSTRING__@@PEAP6AJPEAU1@PEAPEAUIActivationFactory@@@ZIPEAPEAU_RO_REGISTRATION_COOKIE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoRegisterActivationFactories(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134040U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x134040; ?api_ms_win_core_winrt_l1_1_0_RoRegisterForApartmentShutdown@@YAJPEAUIApartmentShutdown@@PEA_KPEAPEAUAPARTMENT_SHUTDOWN_REGISTRATION_COOKIE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoRegisterForApartmentShutdown(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134040U)));
    return target(p0, p1, p2);
}

// RVA 0x134040; ?api_ms_win_core_winrt_l1_1_0_RoUnregisterForApartmentShutdown@@YAJPEAUAPARTMENT_SHUTDOWN_REGISTRATION_COOKIE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoUnregisterForApartmentShutdown(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134040U)));
    return target(p0);
}

// RVA 0x134040; ?api_ms_win_core_winrt_registration_l1_1_0_RoGetActivatableClassRegistration@@YAJPEAUHSTRING__@@PEAPEAUIActivatableClassRegistration@Foundation@Windows@ABI@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_registration_l1_1_0_RoGetActivatableClassRegistration(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134040U)));
    return target(p0, p1);
}

// RVA 0x134040; ?api_ms_win_core_winrt_registration_l1_1_0_RoGetServerActivatableClasses@@YAJPEAUHSTRING__@@PEAPEAPEAU1@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_registration_l1_1_0_RoGetServerActivatableClasses(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134040U)));
    return target(p0, p1, p2);
}

// RVA 0x1340A0; ?api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal2@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V2@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal2(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2);
}

// RVA 0x1340A0; ?api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V1@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2);
}

// RVA 0x1340A0; ?api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal2@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V2@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal2(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2);
}

// RVA 0x1340A0; ?api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V1@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2);
}

// RVA 0x1340A0; ?api_ms_win_core_winrt_l1_1_0_RoRevokeActivationFactories@@YAXPEAU_RO_REGISTRATION_COOKIE@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_l1_1_0_RoRevokeActivationFactories(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0);
}

// RVA 0x1340A0; ?api_ms_win_core_winrt_l1_1_0_RoUninitialize@@YAXXZ; PDB internal.
inline void global_api_ms_win_core_winrt_l1_1_0_RoUninitialize() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target();
}

// RVA 0x1340A0; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree64@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree64(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1);
}

// RVA 0x1340A0; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1);
}

// RVA 0x1340A0; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree64@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree64(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1);
}

// RVA 0x1340A0; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1);
}

// RVA 0x1340A0; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcFree@@YAXPEAX@Z; PDB internal.
inline void global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0);
}

// RVA 0x1340A0; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcFree@@YAXPEAX@Z; PDB internal.
inline void global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditCredentialsBackupRestore@@YAXPEAU_LUID@@PEAGE@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditCredentialsBackupRestore(void* p0, void* p1, std::uint8_t p2) {
    using Fn = void (*)(void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditCredentialsRead@@YAXPEAU_LUID@@KPEAGKKJ@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditCredentialsRead(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = void (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditLogoff@@YAXPEAU_LSAP_LOGON_SESSION@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditLogoff(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditLogonProcessRegistration@@YAXPEAGPEAU_LUID@@PEAU_TOKEN_USER@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditLogonProcessRegistration(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditPerUserTableCreation@@YAXE@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditPerUserTableCreation(std::uint8_t p0) {
    using Fn = void (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditSidFiltration@@YAXPEAXPEAU_UNICODE_STRING@@1KKK0PEAU_LSA_ADT_SID_LIST@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditSidFiltration(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, void* p6, void* p7) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtDecrementCountersPerUserAuditing@@YAXPEAU_TOKEN_AUDIT_POLICY@@PEAJ1@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtDecrementCountersPerUserAuditing(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtFreeTablePerUserAuditing@@YAXXZ; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtFreeTablePerUserAuditing() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target();
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogAuditFailureEvent@@YAXJ@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogAuditFailureEvent(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogAuditFailureEventWithCount@@YAXJJ@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogAuditFailureEventWithCount(std::int32_t p0, std::int32_t p1) {
    using Fn = void (*)(std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogonIncrementPerUserAuditing@@YAXPEAU_TOKEN_AUDIT_POLICY@@PEAJ1@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogonIncrementPerUserAuditing(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtSystemRestart@@YAXXZ; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtSystemRestart() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target();
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFreeClaimsInAdtParams@@YAXPEAU_SE_ADT_PARAMETER_ARRAY@@K@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFreeClaimsInAdtParams(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFreeClaimsInfoFromToken@@YAXPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFreeClaimsInfoFromToken(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapReserveSlotsForClaims@@YAXPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@KKPEAK@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapReserveSlotsForClaims(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2, p3);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditCredentialsBackupRestore@@YAXPEAU_LUID@@PEAGE@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditCredentialsBackupRestore(void* p0, void* p1, std::uint8_t p2) {
    using Fn = void (*)(void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditCredentialsRead@@YAXPEAU_LUID@@KPEAGKKJ@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditCredentialsRead(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = void (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditLogoff@@YAXPEAU_LSAP_LOGON_SESSION@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditLogoff(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditLogonProcessRegistration@@YAXPEAGPEAU_LUID@@PEAU_TOKEN_USER@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditLogonProcessRegistration(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditPerUserTableCreation@@YAXE@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditPerUserTableCreation(std::uint8_t p0) {
    using Fn = void (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditSidFiltration@@YAXPEAXPEAU_UNICODE_STRING@@1KKK0PEAU_LSA_ADT_SID_LIST@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditSidFiltration(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, void* p6, void* p7) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtDecrementCountersPerUserAuditing@@YAXPEAU_TOKEN_AUDIT_POLICY@@PEAJ1@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtDecrementCountersPerUserAuditing(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtFreeTablePerUserAuditing@@YAXXZ; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtFreeTablePerUserAuditing() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target();
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLogAuditFailureEvent@@YAXJ@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLogAuditFailureEvent(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLogAuditFailureEventWithCount@@YAXJJ@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLogAuditFailureEventWithCount(std::int32_t p0, std::int32_t p1) {
    using Fn = void (*)(std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLogonIncrementPerUserAuditing@@YAXPEAU_TOKEN_AUDIT_POLICY@@PEAJ1@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLogonIncrementPerUserAuditing(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtSystemRestart@@YAXXZ; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtSystemRestart() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target();
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapFreeClaimsInAdtParams@@YAXPEAU_SE_ADT_PARAMETER_ARRAY@@K@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapFreeClaimsInAdtParams(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapFreeClaimsInfoFromToken@@YAXPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapFreeClaimsInfoFromToken(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapReserveSlotsForClaims@@YAXPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@KKPEAK@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapReserveSlotsForClaims(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2, p3);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtAuditCredentialsBackupRestore@@YAXPEAU_LUID@@PEAGE@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtAuditCredentialsBackupRestore(void* p0, void* p1, std::uint8_t p2) {
    using Fn = void (*)(void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtAuditCredentialsRead@@YAXPEAU_LUID@@KPEAGKKJ@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtAuditCredentialsRead(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = void (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtAuditLogoff@@YAXPEAU_LSAP_LOGON_SESSION@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtAuditLogoff(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtAuditLogonProcessRegistration@@YAXPEAGPEAU_LUID@@PEAU_TOKEN_USER@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtAuditLogonProcessRegistration(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtAuditPerUserTableCreation@@YAXE@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtAuditPerUserTableCreation(std::uint8_t p0) {
    using Fn = void (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtAuditSidFiltration@@YAXPEAXPEAU_UNICODE_STRING@@1KKK0PEAU_LSA_ADT_SID_LIST@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtAuditSidFiltration(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, void* p6, void* p7) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtDecrementCountersPerUserAuditing@@YAXPEAU_TOKEN_AUDIT_POLICY@@PEAJ1@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtDecrementCountersPerUserAuditing(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtFreeTablePerUserAuditing@@YAXXZ; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtFreeTablePerUserAuditing() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target();
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtLogAuditFailureEvent@@YAXJ@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtLogAuditFailureEvent(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtLogAuditFailureEventWithCount@@YAXJJ@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtLogAuditFailureEventWithCount(std::int32_t p0, std::int32_t p1) {
    using Fn = void (*)(std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtLogonIncrementPerUserAuditing@@YAXPEAU_TOKEN_AUDIT_POLICY@@PEAJ1@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtLogonIncrementPerUserAuditing(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtSystemRestart@@YAXXZ; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtSystemRestart() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target();
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapFreeClaimsInAdtParams@@YAXPEAU_SE_ADT_PARAMETER_ARRAY@@K@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapFreeClaimsInAdtParams(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapFreeClaimsInfoFromToken@@YAXPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapFreeClaimsInfoFromToken(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0);
}

// RVA 0x1340A0; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapReserveSlotsForClaims@@YAXPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@KKPEAK@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapReserveSlotsForClaims(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340A0U)));
    target(p0, p1, p2, p3);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_0_ActivateAudioPolicyManagerExtension@@YAJPEAUIAudioPolicyManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_ActivateAudioPolicyManagerExtension(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_GetAudioConfig@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_GetAudioConfig(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_GetShellReadyWnfStateName@@YAJPEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ge_574f194664f9443f(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandlePolicyVolumeUpdates@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_defc367ec7c7fe7b(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleProxyProcessVolumeUpdates@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_2d49bc23316dc05e(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleShellApplicationStateChange@@YAJIPEAUApplicationRecord@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_453158941e5f8e64(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleStreamStateChanges@@YAJPEBGPEAUIAudioStreamInfo@@PEAUIAudioProcess@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_5c3997e0c46b7371(const void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_MonoMixChange@@YAJ_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_MonoMixChange(bool p0) {
    using Fn = std::int32_t (*)(bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_OnAudioSrvStarted@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_OnAudioSrvStarted() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target();
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_OnDeviceFormatChanged@@YAJPEBGPEBUtWAVEFORMATEX@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_On_5c637561424186cb(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_RpcHandleProxyProcessCreated@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Rp_629d02e27a4e77d1(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_RpcHandleProxyProcessTerminated@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Rp_370b39adaf3e3292(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_SetAudioConfig@@YAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_SetAudioConfig(const void* p0, const void* p1, bool p2) {
    using Fn = std::int32_t (*)(const void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1, p2);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_TryGetAudioSessionPropertyStore@@YAJPEAUIAudioSessionInfo@@PEAPEAUIPropertyStore@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Tr_b395e12d4d8f3fb6(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_0_DeactivateAudioPolicyManagerExtension@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_DeactivateAudioPolicyManagerExtension() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target();
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_1_ActivateAudioPolicyManagerExtension@@YAJPEAUIAudioPolicyManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_ActivateAudioPolicyManagerExtension(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_GetAudioConfig@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_GetAudioConfig(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_GetShellReadyWnfStateName@@YAJPEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Ge_21ddc7c4295dd6dc(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_HandlePolicyVolumeUpdates@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Ha_993d06584a8bb3a8(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_HandleProxyProcessVolumeUpdates@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Ha_85e676236f194c79(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_HandleShellApplicationStateChange@@YAJIPEAUApplicationRecord@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Ha_cd6f1b429b2d4687(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_HandleStreamStateChanges@@YAJPEBGPEAUIAudioStreamInfo@@PEAUIAudioProcess@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Ha_2c0e2f83977013bc(const void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_MonoMixChange@@YAJ_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_MonoMixChange(bool p0) {
    using Fn = std::int32_t (*)(bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_OnAudioSrvStarted@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_OnAudioSrvStarted() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target();
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_OnDeviceFormatChanged@@YAJPEBGPEBUtWAVEFORMATEX@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_On_2bf9022b9908ea6c(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_OnPostMatchFormatStateChange@@YAJPEBG_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_On_ce0ac0a62aa3b4a0(const void* p0, bool p1) {
    using Fn = std::int32_t (*)(const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_OnPreMatchFormatStateChange@@YAJPEBG_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_On_8fe48b4109bb47d1(const void* p0, bool p1) {
    using Fn = std::int32_t (*)(const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_RpcHandleProxyProcessCreated@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Rp_494333b45ea950c8(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_RpcHandleProxyProcessTerminated@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Rp_b93a4c72eb289869(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_SetAudioConfig@@YAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_SetAudioConfig(const void* p0, const void* p1, bool p2) {
    using Fn = std::int32_t (*)(const void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1, p2);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_TryGetAudioSessionPropertyStore@@YAJPEAUIAudioSessionInfo@@PEAPEAUIPropertyStore@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Tr_dc0ac97110772ee5(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1);
}

// RVA 0x1340B0; ?ext_ms_win_audiocore_policymanager_l1_1_1_DeactivateAudioPolicyManagerExtension@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_DeactivateAudioPolicyManagerExtension() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target();
}

// RVA 0x1340B0; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerId@@YAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0);
}

// RVA 0x1340B0; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerIdForUser@@YAJQEAXPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerIdForUser(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1);
}

// RVA 0x1340B0; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerPolicyInfo@@YAJPEAU_GUID@@PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerPolicyInfo(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1, p2);
}

// RVA 0x1340B0; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerPolicyInfoForUser@@YAJQEAXPEAU_GUID@@PEAPEAG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerPolicyInfoForUser(const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1340B0; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetTokenForContainer@@YAJPEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetTokenForContainer(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1);
}

// RVA 0x1340B0; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcPrelaunchContainerForUser@@YAJQEAXP6AXJUCPM_CONTAINER_POLICY_INFO@@PEAX@Z2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcPrelaunchContainerForUser(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1, p2);
}

// RVA 0x1340B0; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerId@@YAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0);
}

// RVA 0x1340B0; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerIdForUser@@YAJQEAXPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerIdForUser(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1);
}

// RVA 0x1340B0; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerPolicyInfo@@YAJPEAU_GUID@@PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerPolicyInfo(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1, p2);
}

// RVA 0x1340B0; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerPolicyInfoForUser@@YAJQEAXPEAU_GUID@@PEAPEAG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerPolicyInfoForUser(const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1340B0; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetTokenForContainer@@YAJPEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetTokenForContainer(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1);
}

// RVA 0x1340B0; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcPrelaunchContainerForUser@@YAJQEAXP6AXJUCPM_CONTAINER_POLICY_INFO@@PEAX@Z2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcPrelaunchContainerForUser(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340B0U)));
    return target(p0, p1, p2);
}

// RVA 0x1340F0; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1340F0; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1340F0; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1340F0; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1340F0; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1340F0; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1340F0; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1340F0; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1340F0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsConcurrentSharedExclusiveSupported@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_14d27b17fd2ce55f() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target();
}

// RVA 0x1340F0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsEndpointExemptFromStreamClassPolicy@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_f9c462ec436b1173(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target(p0);
}

// RVA 0x1340F0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsStrictMatchFormatEnforced@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_208b34f6ea390788() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target();
}

// RVA 0x1340F0; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_IsConcurrentSharedExclusiveSupported@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Is_4dc61e6dabb0f52e() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target();
}

// RVA 0x1340F0; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_IsEndpointExemptFromStreamClassPolicy@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Is_88466bf2a04d3e7c(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target(p0);
}

// RVA 0x1340F0; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_IsStrictMatchFormatEnforced@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Is_974ff09525159e3f() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target();
}

// RVA 0x1340F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializePerUserAuditingAndSD@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializePerUserAuditingAndSD(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target(p0);
}

// RVA 0x1340F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtNotifySpecialGroupLogonChange@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtNotifySpecialGroupLogonChange(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target(p0);
}

// RVA 0x1340F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtNotifySpecializedProcessingChange@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtNotifySpecializedProcessingChange(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target(p0);
}

// RVA 0x1340F0; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitializePerUserAuditingAndSD@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitializePerUserAuditingAndSD(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target(p0);
}

// RVA 0x1340F0; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtNotifySpecialGroupLogonChange@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtNotifySpecialGroupLogonChange(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target(p0);
}

// RVA 0x1340F0; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtNotifySpecializedProcessingChange@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtNotifySpecializedProcessingChange(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target(p0);
}

// RVA 0x1340F0; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtInitializePerUserAuditingAndSD@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtInitializePerUserAuditingAndSD(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target(p0);
}

// RVA 0x1340F0; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtNotifySpecialGroupLogonChange@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtNotifySpecialGroupLogonChange(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target(p0);
}

// RVA 0x1340F0; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtNotifySpecializedProcessingChange@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtNotifySpecializedProcessingChange(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1340F0U)));
    return target(p0);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAddClaimsToAdtParamsAt@@YAJPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@PEAU_SE_ADT_PARAMETER_ARRAY@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAddClaimsToAdtParamsAt(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditGroupsInToken@@YAJPEAXPEAU_LUID@@PEAU_UNICODE_STRING@@21PEAW4_SECURITY_LOGON_TYPE@@KK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditGroupsInToken(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtConstructTablePerUserAuditing@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtConstructTablePerUserAuditing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtEnumeratePerUserAuditing@@YAJPEAPEAU_POLICY_AUDIT_SID_ARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtEnumeratePerUserAuditing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtFilterAdminPerUserAuditing@@YAJPEAXPEAU_TOKEN_AUDIT_POLICY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtFilterAdminPerUserAuditing(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtGenerateSpecialGroupsLogonAudit@@YAJPEAU_TOKEN_GROUPS@@PEAU_LUID@@PEAU_UNICODE_STRING@@2PEAXPEAU_SECPKG_CLIENT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtGenerateSpecialGroupsLogonAudit(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitGenericAudits@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitGenericAudits() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitParametersArrayWorker@@YAJPEAU_SE_ADT_PARAMETER_ARRAY@@KKGGGPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitParametersArrayWorker(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint16_t, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeExtensibleAuditing@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeExtensibleAuditing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeSpecialGroupsLogon@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeSpecialGroupsLogon() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeSpecializedProcessing@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeSpecializedProcessing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadPolicySecurityDescriptor@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadPolicySecurityDescriptor() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadProcessCreationParameters@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadProcessCreationParameters() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadSpecialGroups@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadSpecialGroups() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogoffPerUserAuditing@@YAJPEAU_LUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogoffPerUserAuditing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogonPerUserAuditing@@YAJPEAXPEAU_LUID@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogonPerUserAuditing(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenLog@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenLog(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenPerUserAuditingKey@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenPerUserAuditingKey() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenSpecializedProcessingAuditingKey@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenSpecializedProcessingAuditingKey() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtQueryPerUserAuditingByLuid@@YAJPEAU_LUID@@PEAU_TOKEN_AUDIT_POLICY@@KPEAKPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtQueryPerUserAuditingByLuid(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtQueryPerUserAuditingBySid@@YAJPEAXPEAU_TOKEN_AUDIT_POLICY@@KPEAKPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtQueryPerUserAuditingBySid(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtRemoveLuidQueryPerUserAuditing@@YAJPEAU_LUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtRemoveLuidQueryPerUserAuditing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtStorePolicyByLuidPerUserAuditing@@YAJPEAU_LUID@@PEAU_TOKEN_AUDIT_POLICY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtStorePolicyByLuidPerUserAuditing(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtUpdatePerUserCache@@YAJPEAXPEAU_LSA_AUDIT_POLICY_STORAGE@@EPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtUpdatePerUserCache(void* p0, void* p1, std::uint8_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtWriteLogEx@@YAJPEAU_SE_ADT_PARAMETER_ARRAY@@PEAU_SE_ADT_PARAMETER_ARRAY_EX@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtWriteLogEx(void* p0, void* p1, std::uint8_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtWritePerUserPolicyToStore@@YAJPEBGPEAU_LSA_AUDIT_POLICY_STORAGE@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtWritePerUserPolicyToStore(const void* p0, void* p1, std::uint8_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFlushSecurityLog@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFlushSecurityLog() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapGetImageNameFromProcessId@@YAJKKPEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapGetImageNameFromProcessId(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapReportGroupsAtLogonEvent@@YAJPEBU_EVENT_DESCRIPTOR@@PEAU_TOKEN_GROUPS@@PEAXPEAU_LUID@@PEAU_UNICODE_STRING@@43PEAW4_SECURITY_LOGON_TYPE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapReportGroupsAtLogonEvent(const void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAddClaimsToAdtParamsAt@@YAJPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@PEAU_SE_ADT_PARAMETER_ARRAY@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAddClaimsToAdtParamsAt(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditGroupsInToken@@YAJPEAXPEAU_LUID@@PEAU_UNICODE_STRING@@21PEAW4_SECURITY_LOGON_TYPE@@KK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtAuditGroupsInToken(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtConstructTablePerUserAuditing@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtConstructTablePerUserAuditing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtEnumeratePerUserAuditing@@YAJPEAPEAU_POLICY_AUDIT_SID_ARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtEnumeratePerUserAuditing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtFilterAdminPerUserAuditing@@YAJPEAXPEAU_TOKEN_AUDIT_POLICY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtFilterAdminPerUserAuditing(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtGenerateSpecialGroupsLogonAudit@@YAJPEAU_TOKEN_GROUPS@@PEAU_LUID@@PEAU_UNICODE_STRING@@2PEAXPEAU_SECPKG_CLIENT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtGenerateSpecialGroupsLogonAudit(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitGenericAudits@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitGenericAudits() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitParametersArrayWorker@@YAJPEAU_SE_ADT_PARAMETER_ARRAY@@KKGGGPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitParametersArrayWorker(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint16_t, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitializeExtensibleAuditing@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitializeExtensibleAuditing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitializeSpecialGroupsLogon@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitializeSpecialGroupsLogon() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitializeSpecializedProcessing@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtInitializeSpecializedProcessing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLoadPolicySecurityDescriptor@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLoadPolicySecurityDescriptor() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLoadProcessCreationParameters@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLoadProcessCreationParameters() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLoadSpecialGroups@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLoadSpecialGroups() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLogoffPerUserAuditing@@YAJPEAU_LUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLogoffPerUserAuditing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLogonPerUserAuditing@@YAJPEAXPEAU_LUID@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtLogonPerUserAuditing(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtOpenLog@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtOpenLog(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtOpenPerUserAuditingKey@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtOpenPerUserAuditingKey() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtOpenSpecializedProcessingAuditingKey@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtOpenSpecializedProcessingAuditingKey() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtQueryPerUserAuditingByLuid@@YAJPEAU_LUID@@PEAU_TOKEN_AUDIT_POLICY@@KPEAKPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtQueryPerUserAuditingByLuid(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtQueryPerUserAuditingBySid@@YAJPEAXPEAU_TOKEN_AUDIT_POLICY@@KPEAKPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtQueryPerUserAuditingBySid(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtRemoveLuidQueryPerUserAuditing@@YAJPEAU_LUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtRemoveLuidQueryPerUserAuditing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtStorePolicyByLuidPerUserAuditing@@YAJPEAU_LUID@@PEAU_TOKEN_AUDIT_POLICY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtStorePolicyByLuidPerUserAuditing(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtUpdatePerUserCache@@YAJPEAXPEAU_LSA_AUDIT_POLICY_STORAGE@@EPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtUpdatePerUserCache(void* p0, void* p1, std::uint8_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtWriteLogEx@@YAJPEAU_SE_ADT_PARAMETER_ARRAY@@PEAU_SE_ADT_PARAMETER_ARRAY_EX@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtWriteLogEx(void* p0, void* p1, std::uint8_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtWritePerUserPolicyToStore@@YAJPEBGPEAU_LSA_AUDIT_POLICY_STORAGE@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtWritePerUserPolicyToStore(const void* p0, void* p1, std::uint8_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapFlushSecurityLog@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapFlushSecurityLog() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapGetImageNameFromProcessId@@YAJKKPEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapGetImageNameFromProcessId(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapReportGroupsAtLogonEvent@@YAJPEBU_EVENT_DESCRIPTOR@@PEAU_TOKEN_GROUPS@@PEAXPEAU_LUID@@PEAU_UNICODE_STRING@@43PEAW4_SECURITY_LOGON_TYPE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapReportGroupsAtLogonEvent(const void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAddClaimsToAdtParamsAt@@YAJPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@PEAU_SE_ADT_PARAMETER_ARRAY@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAddClaimsToAdtParamsAt(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtAuditGroupsInToken@@YAJPEAXPEAU_LUID@@PEAU_UNICODE_STRING@@21PEAW4_SECURITY_LOGON_TYPE@@KK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtAuditGroupsInToken(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtConstructTablePerUserAuditing@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtConstructTablePerUserAuditing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtEnumeratePerUserAuditing@@YAJPEAPEAU_POLICY_AUDIT_SID_ARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtEnumeratePerUserAuditing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtFilterAdminPerUserAuditing@@YAJPEAXPEAU_TOKEN_AUDIT_POLICY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtFilterAdminPerUserAuditing(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtGenerateSpecialGroupsLogonAudit@@YAJPEAU_TOKEN_GROUPS@@PEAU_LUID@@PEAU_UNICODE_STRING@@2PEAXPEAU_SECPKG_CLIENT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtGenerateSpecialGroupsLogonAudit(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtInitGenericAudits@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtInitGenericAudits() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtInitParametersArrayWorker@@YAJPEAU_SE_ADT_PARAMETER_ARRAY@@KKGGGPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtInitParametersArrayWorker(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint16_t, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtInitializeExtensibleAuditing@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtInitializeExtensibleAuditing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtInitializeSpecialGroupsLogon@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtInitializeSpecialGroupsLogon() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtInitializeSpecializedProcessing@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtInitializeSpecializedProcessing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtLoadPolicySecurityDescriptor@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtLoadPolicySecurityDescriptor() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtLoadProcessCreationParameters@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtLoadProcessCreationParameters() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtLoadSpecialGroups@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtLoadSpecialGroups() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtLogoffPerUserAuditing@@YAJPEAU_LUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtLogoffPerUserAuditing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtLogonPerUserAuditing@@YAJPEAXPEAU_LUID@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtLogonPerUserAuditing(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtOpenLog@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtOpenLog(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtOpenPerUserAuditingKey@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtOpenPerUserAuditingKey() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtOpenSpecializedProcessingAuditingKey@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtOpenSpecializedProcessingAuditingKey() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtQueryPerUserAuditingByLuid@@YAJPEAU_LUID@@PEAU_TOKEN_AUDIT_POLICY@@KPEAKPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtQueryPerUserAuditingByLuid(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtQueryPerUserAuditingBySid@@YAJPEAXPEAU_TOKEN_AUDIT_POLICY@@KPEAKPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtQueryPerUserAuditingBySid(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtRemoveLuidQueryPerUserAuditing@@YAJPEAU_LUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtRemoveLuidQueryPerUserAuditing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtStorePolicyByLuidPerUserAuditing@@YAJPEAU_LUID@@PEAU_TOKEN_AUDIT_POLICY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtStorePolicyByLuidPerUserAuditing(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtUpdatePerUserCache@@YAJPEAXPEAU_LSA_AUDIT_POLICY_STORAGE@@EPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtUpdatePerUserCache(void* p0, void* p1, std::uint8_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtWriteLogEx@@YAJPEAU_SE_ADT_PARAMETER_ARRAY@@PEAU_SE_ADT_PARAMETER_ARRAY_EX@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtWriteLogEx(void* p0, void* p1, std::uint8_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtWritePerUserPolicyToStore@@YAJPEBGPEAU_LSA_AUDIT_POLICY_STORAGE@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtWritePerUserPolicyToStore(const void* p0, void* p1, std::uint8_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapFlushSecurityLog@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapFlushSecurityLog() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target();
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapGetImageNameFromProcessId@@YAJKKPEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapGetImageNameFromProcessId(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2);
}

// RVA 0x134160; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapReportGroupsAtLogonEvent@@YAJPEBU_EVENT_DESCRIPTOR@@PEAU_TOKEN_GROUPS@@PEAXPEAU_LUID@@PEAU_UNICODE_STRING@@43PEAW4_SECURITY_LOGON_TYPE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapReportGroupsAtLogonEvent(const void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x134160; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtLookupCategoryName@@YAJPEBU_GUID@@PEAPEAU_LSAPR_UNICODE_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtLookupCategoryName(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1);
}

// RVA 0x134160; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtLookupSubCategoryName@@YAJPEBU_GUID@@PEAPEAU_LSAPR_UNICODE_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtLookupSubCategoryName(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1);
}

// RVA 0x134160; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtRegisterSecurityEventSource@@YAJKPEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtRegisterSecurityEventSource(std::uint32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2);
}

// RVA 0x134160; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtReportSecurityEvent@@YAJKPEAU_LSAP_SECURITY_EVENT_SOURCE@@KPEAXPEAU_AUDIT_PARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtReportSecurityEvent(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x134160; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtRundownSecurityEventSource@@YAJKKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtRundownSecurityEventSource(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2);
}

// RVA 0x134160; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtUnregisterSecurityEventSource@@YAJKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtUnregisterSecurityEventSource(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1);
}

// RVA 0x134160; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapGenAuditEvent@@YAJPEAXKPEAU_AUDIT_PARAMS@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapGenAuditEvent(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x134160; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapQueryAuditSecurity@@YAJKPEAPEAU_LSAPR_SR_SECURITY_DESCRIPTOR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapQueryAuditSecurity(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1);
}

// RVA 0x134160; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapRegisterAuditEvent@@YAJPEAU_AUTHZ_AUDIT_EVENT_TYPE_OLD@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapRegisterAuditEvent(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1);
}

// RVA 0x134160; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapSetAuditSecurity@@YAJKPEAU_LSAPR_SR_SECURITY_DESCRIPTOR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapSetAuditSecurity(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0, p1);
}

// RVA 0x134160; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapUnregisterAuditEvent@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapUnregisterAuditEvent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134160U)));
    return target(p0);
}

// RVA 0x1341A0; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize64@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize64(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1341A0U)));
    return target(p0, p1, p2);
}

// RVA 0x1341A0; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1341A0U)));
    return target(p0, p1, p2);
}

// RVA 0x1341A0; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize64@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize64(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1341A0U)));
    return target(p0, p1, p2);
}

// RVA 0x1341A0; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1341A0U)));
    return target(p0, p1, p2);
}

// RVA 0x1341D0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtConstructPolicyPerUserAuditing@@YAEPEAU_LSA_AUDIT_POLICY_STORAGE@@PEAU_PER_USER_AUDITING_ELEMENT@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtConstructPolicyPerUserAuditing(void* p0, void* p1) {
    using Fn = std::uint8_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1341D0U)));
    return target(p0, p1);
}

// RVA 0x1341D0; ?ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtConstructPolicyPerUserAuditing@@YAEPEAU_LSA_AUDIT_POLICY_STORAGE@@PEAU_PER_USER_AUDITING_ELEMENT@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_ext_ms_win_security_lsaadtpriv_l1_1_1_LsapAdtConstructPolicyPerUserAuditing(void* p0, void* p1) {
    using Fn = std::uint8_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1341D0U)));
    return target(p0, p1);
}

// RVA 0x1341D0; ?ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtConstructPolicyPerUserAuditing@@YAEPEAU_LSA_AUDIT_POLICY_STORAGE@@PEAU_PER_USER_AUDITING_ELEMENT@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_ext_ms_win_security_lsaadtpriv_l1_1_2_LsapAdtConstructPolicyPerUserAuditing(void* p0, void* p1) {
    using Fn = std::uint8_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1341D0U)));
    return target(p0, p1);
}

// RVA 0x134210; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_DoesVolumeGroupApplyToEndpoint@@YAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Do_20c4e3b3053fe74f(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134210U)));
    return target(p0, p1);
}

// RVA 0x134210; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsEndpointExemptFromLayoutPolicy@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_a10e89f31b97d697(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134210U)));
    return target(p0);
}

// RVA 0x134210; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsExclusiveModeAllowedForProcess@@YAHPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_2abfb7e350a3472c(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134210U)));
    return target(p0);
}

// RVA 0x134210; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_DoesVolumeGroupApplyToEndpoint@@YAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Do_61a203c1ba1a7a1e(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134210U)));
    return target(p0, p1);
}

// RVA 0x134210; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_IsEndpointExemptFromLayoutPolicy@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Is_582f5a7e90ad88c6(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134210U)));
    return target(p0);
}

// RVA 0x134210; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_IsExclusiveModeAllowedForProcess@@YAHPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Is_1403d5cdc6416035(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134210U)));
    return target(p0);
}

// RVA 0x137410; ?CallBlockTabForDialogUntilActive@@YAJPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_CallBlockTabForDialogUntilActive(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x137410U)));
    return target(p0);
}

// RVA 0x137410; ?DiscoveryAsync@@YAJPEAXPEBG11KP6AX0J1111@Z@Z; PE export.
[[nodiscard]] inline std::int32_t global_DiscoveryAsync(void* p0, const void* p1, const void* p2, const void* p3, std::uint32_t p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x137410U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x137410; ?FindDiscoveryServiceAsync@@YAJPEAXPEBGP6AX0J1H@Z@Z; PE export.
[[nodiscard]] inline std::int32_t global_FindDiscoveryServiceAsync(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x137410U)));
    return target(p0, p1, p2);
}

// RVA 0x137410; ?GetEnrollmentsByOpaqueID@DatabaseManagerFake@@UEAAJPEBGPEAPEAUIEnrollmentInfoEnumerator@@@Z; PE export.
[[nodiscard]] inline std::int32_t DatabaseManagerFake_GetEnrollmentsByOpaqueID(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x137410U)));
    return target(self, p0, p1);
}

// RVA 0x137410; ?GetEnrollmentsByPartnerOpaqueID@DatabaseManagerFake@@UEAAJPEBGPEAPEAUIEnrollmentInfoEnumerator@@@Z; PE export.
[[nodiscard]] inline std::int32_t DatabaseManagerFake_GetEnrollmentsByPartnerOpaqueID(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x137410U)));
    return target(self, p0, p1);
}

// RVA 0x137410; ?GetEnrollmentsByPartnerOpaqueIDPrefix@DatabaseManagerFake@@UEAAJPEBGPEAPEAUIEnrollmentInfoEnumerator@@@Z; PE export.
[[nodiscard]] inline std::int32_t DatabaseManagerFake_GetEnrollmentsByPartnerOpaqueIDPrefix(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x137410U)));
    return target(self, p0, p1);
}

// RVA 0x137410; ?MFEnumLocalMFTRegistrations@@YAJPEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t global_MFEnumLocalMFTRegistrations(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x137410U)));
    return target(p0);
}

// RVA 0x137410; ?MFGetRandomNumber@@YAJPEAXK@Z; PE export.
[[nodiscard]] inline std::int32_t global_MFGetRandomNumber(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x137410U)));
    return target(p0, p1);
}

// RVA 0x137410; ?MmpcDiscoverEndpoint@@YAJPEBUMmpDiscoveryConfigurationData@@PEAUMmpDiscoveryResultsData@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_MmpcDiscoverEndpoint(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x137410U)));
    return target(p0, p1);
}

// RVA 0x137410; ?MsixIsSystemPackageByAppUserModelId@Internal@ARI@@YAJPEAXPEBGPEAH@Z; PE export.
[[nodiscard]] inline std::int32_t Internal_MsixIsSystemPackageByAppUserModelId(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x137410U)));
    return target(self, p0, p1, p2);
}

// RVA 0x137410; ?SetFilePathFullControlByTrustedAC@@YAJPEBG_N0@Z; PE export.
[[nodiscard]] inline std::int32_t global_SetFilePathFullControlByTrustedAC(const void* p0, bool p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, bool, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x137410U)));
    return target(p0, p1, p2);
}

// RVA 0x137410; ?SetRegistryPathFullControlByTrustedAC@@YAJPEAUHKEY__@@PEBG_N1@Z; PE export.
[[nodiscard]] inline std::int32_t global_SetRegistryPathFullControlByTrustedAC(void* p0, const void* p1, bool p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, bool, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x137410U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1397A4; ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ColonSlashSlashW(const void* p0, const void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1397A4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x139890; ?FindFragmentA@@YAPEBDPEBDHH@Z; PDB internal.
[[nodiscard]] inline const void* global_FindFragmentA(const void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = const void* (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x139890U)));
    return target(p0, p1, p2);
}

// RVA 0x13D050; ?SbFilterProcedure_GetFileVersion@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_SbFilterProcedure_GetFileVersion(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13D050U)));
    return target(p0);
}

// RVA 0x13D060; ??$_PushBackOne@AEBI@?$vector@IV?$allocator@I@utl@@@utl@@AEAA_NAEBI@Z; PDB internal.
[[nodiscard]] inline bool vector_unsigned_int__class_utl__allocator_unsigned_int_____PushBackOne_unsigned_int_const(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13D060U)));
    return target(self, p0);
}

// RVA 0x13D2B8; ?InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t um_io_ring_InternalCleanup(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13D2B8U)));
    return target(self);
}

// RVA 0x13D3EC; ?ValidateSegmentArray@um_io_ring@ioring_impl@@QEAAJIQEAT_FILE_SEGMENT_ELEMENT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t um_io_ring_ValidateSegmentArray(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13D3ECU)));
    return target(self, p0, p1, p2);
}

// RVA 0x13D520; ?_Uninit@?$vector@IV?$allocator@I@utl@@@utl@@AEAAXXZ; PDB internal.
inline void vector_unsigned_int__class_utl__allocator_unsigned_int_____Uninit(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13D520U)));
    target(self);
}

// RVA 0x14349C; ?_ExpandEnvironmentStringSimple@@YAKPEAXPEBDPEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ExpandEnvironmentStringSimple_2(void* p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14349CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1434B4; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings_2(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1434B4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1435D4; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString_2(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1435D4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1461A0; ?SbFilterProcedure_Registry@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_SbFilterProcedure_Registry(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1461A0U)));
    return target(p0);
}

// RVA 0x148F4C; ?Unregister@StateLock@@SAJPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Unregister(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x148F4CU)));
    return target(p0, p1);
}

// RVA 0x149AC0; ?<lambda_invoker_cdecl>@<lambda_5dce0da71e288338b5fb44c2606543f3>@@CA@XZ; PDB internal.
inline void lambda_5dce0da71e288338b5fb44c2606543f3___lambda_invoker_cdecl() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x149AC0U)));
    target();
}

// RVA 0x149BD8; ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogAppHiveLoadError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x149BD8U)));
    return target(p0, p1);
}

// RVA 0x14A150; ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_DeleteStateName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14A150U)));
    return target(p0, p1);
}

// RVA 0x14A240; ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_GetUserKey(const void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14A240U)));
    return target(p0, p1, p2);
}

// RVA 0x14A420; ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_RemoveStateNameFromList(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14A420U)));
    return target(p0);
}

// RVA 0x14A4FC; ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Unregister(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14A4FCU)));
    return target(p0);
}

// RVA 0x14A994; ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_WriteStateName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14A994U)));
    return target(p0, p1);
}

// RVA 0x14AA80; ?<lambda_invoker_cdecl>@<lambda_4e4c124ec39f92f1d8674e3458fb02bd>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_4e4c124ec39f92f1d8674e3458fb02bd___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14AA80U)));
    target(p0, p1, p2);
}

// RVA 0x14BE18; ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_CreateSystemAppDataRoamingSubkey(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14BE18U)));
    return target(self, p0);
}

// RVA 0x14C5A4; ?GetStateRootPathBase@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootPathBase(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14C5A4U)));
    return target(self, p0);
}

// RVA 0x14C61C; ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline bool StateFileTime_IsValidOverride(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14C61CU)));
    return target(p0);
}

// RVA 0x14C89C; ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_SetRoamingLastObservedChangeTime(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14C89CU)));
    return target(self, p0);
}

// RVA 0x14CEAC; ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Containers_AddContainers(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14CEACU)));
    return target(self, p0);
}

// RVA 0x14D088; ?AutoHandleCloseContainer@State@@YAXPEAX@Z; PDB internal.
inline void State_AutoHandleCloseContainer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D088U)));
    target(self, p0);
}

// RVA 0x14D0A4; ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t RoamingTimestampFixer_FixRoamingTimestamps(void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D0A4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x14D13C; ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Containers_GetNext(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D13CU)));
    return target(self, p0);
}

// RVA 0x14D214; ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z; PDB internal.
[[nodiscard]] inline bool StateFileTime_IsInRange(const void* p0, const void* p1, const void* p2) {
    using Fn = bool (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D214U)));
    return target(p0, p1, p2);
}

// RVA 0x14D258; ?IsValidRange@StateFileTime@@SA_NAEBU_FILETIME@@0@Z; PDB internal.
[[nodiscard]] inline bool StateFileTime_IsValidRange(const void* p0, const void* p1) {
    using Fn = bool (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D258U)));
    return target(p0, p1);
}

// RVA 0x14D2B8; ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Containers_Push(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D2B8U)));
    return target(self, p0, p1);
}

// RVA 0x14D39C; ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t WalkStructuredState_Walk(void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D39CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x14D454; ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z; PDB internal.
[[nodiscard]] inline std::int32_t WalkStructuredState_WalkSetting(void* p0, const void* p1, const void* p2, const void* p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D454U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x14D6D4; ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t WalkStructuredState_WalkSettings(void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D6D4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x14DDAC; ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackageFamilyNameFromProductId(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14DDACU)));
    return target(self, p0, p1, p2);
}

// RVA 0x14DE40; ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t Internal_PackageSidFromProductId(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14DE40U)));
    return target(self, p0, p1);
}

// RVA 0x14E134; ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___struct_tson__ansistring_tag(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E134U)));
    return target(self, p0);
}

// RVA 0x14E18C; ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___struct_tson__string_tag(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E18CU)));
    return target(self, p0);
}

// RVA 0x14E1E4; ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___bool(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E1E4U)));
    return target(self, p0);
}

// RVA 0x14E260; ??$?RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___struct_tson__size_tag(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E260U)));
    return target(self, p0);
}

// RVA 0x14E2AC; ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___class_tson__nvp_unsigned_char(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E2ACU)));
    return target(self, p0);
}

// RVA 0x14E300; ??$?RV?$nvp@AEAJ@tson@@V?$nvp@AEAUansistring_tag@tson@@@1@V?$nvp@AEAG@1@V21@V?$nvp@AEAI@1@V?$nvp@AEAUstring_tag@tson@@@1@V21@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@$$QEAV?$nvp@AEAG@1@1$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@1@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___class_tson__nvp_long_____class_tson__nvp_struct_tson__9617146883bb5e87(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = void* (*)(void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E300U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x14E3C0; ??$?RV?$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAN@1@@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___class_tson__nvp_double(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E3C0U)));
    return target(self, p0);
}

// RVA 0x14E42C; ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___class_tson__nvp_struct_tson__ansistring_tag(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E42CU)));
    return target(self, p0);
}

// RVA 0x14E57C; ??$process@V?$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z; PDB internal.
inline void output_archive_process_class_tson__nvp_unsigned_short(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E57CU)));
    target(self, p0);
}

// RVA 0x14E5D8; ??$process@V?$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z; PDB internal.
inline void input_archive_process_class_tson__nvp_unsigned_int(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E5D8U)));
    target(self, p0);
}

// RVA 0x14E63C; ??$process@V?$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z; PDB internal.
inline void output_archive_process_class_tson__nvp_unsigned_int(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E63CU)));
    target(self, p0);
}

// RVA 0x14E694; ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z; PDB internal.
inline void input_archive_process_class_tson__nvp_long(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E694U)));
    target(self, p0);
}

// RVA 0x14E6F8; ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z; PDB internal.
inline void output_archive_process_class_tson__nvp_long(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E6F8U)));
    target(self, p0);
}

// RVA 0x14E750; ??$process@V?$nvp@AEAJ@tson@@V?$nvp@AEA_N@2@V32@V32@V32@V32@V?$nvp@AEA_K@2@V12@V42@V12@V?$nvp@AEAI@2@V42@V12@V12@V52@V32@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEA_N@1@1111$$QEAV?$nvp@AEA_K@1@020$$QEAV?$nvp@AEAI@1@20031@Z; PDB internal.
inline void input_archive_process_class_tson__nvp_long_____class_tson__nvp_bool_____class_t_9a1b012e825fce1b(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12, void* p13, void* p14, void* p15) {
    using Fn = void (*)(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E750U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
}

// RVA 0x14E954; ??$process@V?$nvp@AEA_K@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z; PDB internal.
inline void input_archive_process_class_tson__nvp_uint64_t(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E954U)));
    target(self, p0);
}

// RVA 0x14E9B8; ??$process@V?$nvp@AEA_K@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z; PDB internal.
inline void output_archive_process_class_tson__nvp_uint64_t(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E9B8U)));
    target(self, p0);
}

// RVA 0x14EA14; ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z; PDB internal.
inline void input_archive_process_class_tson__nvp_bool(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14EA14U)));
    target(self, p0);
}

// RVA 0x14EA88; ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00000$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z; PDB internal.
inline void input_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class_t_d8df23a70ea3f0c1(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12, void* p13, void* p14, void* p15, void* p16, void* p17, void* p18, void* p19, void* p20, void* p21) {
    using Fn = void (*)(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14EA88U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21);
}

// RVA 0x14EBD8; ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00000$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z; PDB internal.
inline void output_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class__e1e392b1cecfdaea(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12, void* p13, void* p14, void* p15, void* p16, void* p17, void* p18, void* p19, void* p20, void* p21) {
    using Fn = void (*)(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14EBD8U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21);
}

// RVA 0x14ED38; ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z; PDB internal.
inline void input_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class_t_edd2ba928b1d66a4(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12, void* p13, void* p14, void* p15, void* p16, void* p17, void* p18, void* p19, void* p20) {
    using Fn = void (*)(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14ED38U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20);
}

// RVA 0x14EE78; ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z; PDB internal.
inline void output_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class__5218b6feadbdfcf1(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12, void* p13, void* p14, void* p15, void* p16, void* p17, void* p18, void* p19, void* p20) {
    using Fn = void (*)(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14EE78U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20);
}

// RVA 0x14EFC8; ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V?$nvp@AEA_K@2@V?$nvp@AEAJ@2@V32@V42@V?$nvp@AEAI@2@V32@V42@V42@V52@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000$$QEAV?$nvp@AEA_K@1@$$QEAV?$nvp@AEAJ@1@12$$QEAV?$nvp@AEAI@1@12230@Z; PDB internal.
inline void output_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class__bc0b317a301797a1(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12, void* p13, void* p14) {
    using Fn = void (*)(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14EFC8U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x14F0D8; ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z; PDB internal.
inline void input_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class_t_9b6bb873f26fe8e7(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12, void* p13, void* p14, void* p15, void* p16, void* p17, void* p18, void* p19) {
    using Fn = void (*)(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F0D8U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19);
}

// RVA 0x14F208; ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z; PDB internal.
inline void output_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class__be3685f33056ce14(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12, void* p13, void* p14, void* p15, void* p16, void* p17, void* p18, void* p19) {
    using Fn = void (*)(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F208U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19);
}

// RVA 0x14F348; ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z; PDB internal.
inline void input_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class_t_a49e6521adc95e26(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12, void* p13, void* p14, void* p15, void* p16, void* p17, void* p18) {
    using Fn = void (*)(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F348U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18);
}

// RVA 0x14F468; ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z; PDB internal.
inline void output_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class__178999541f7eb117(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12, void* p13, void* p14, void* p15, void* p16, void* p17, void* p18) {
    using Fn = void (*)(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F468U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18);
}

// RVA 0x14F598; ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z; PDB internal.
inline void output_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class__661f3edadad80e56(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12, void* p13, void* p14, void* p15, void* p16, void* p17) {
    using Fn = void (*)(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F598U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17);
}

// RVA 0x14F6B8; ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEA_K@2@V?$nvp@AEAJ@2@V32@V42@V?$nvp@AEAI@2@V32@V42@V42@V52@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEA_K@1@$$QEAV?$nvp@AEAJ@1@12$$QEAV?$nvp@AEAI@1@12230@Z; PDB internal.
inline void output_archive_process_class_tson__nvp_bool_____class_tson__nvp_bool_____class__8ee1d9ae69e1390a(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = void (*)(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F6B8U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x14F7B0; ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z; PDB internal.
inline void output_archive_process_class_tson__nvp_bool_____class_tson__nvp_long_____class__2ceada478ea93c35(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11, void* p12, void* p13, void* p14, void* p15, void* p16) {
    using Fn = void (*)(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F7B0U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16);
}

// RVA 0x14F95C; ??$serialize@Vinput_archive@tson@@@_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@QEAAXAEAVinput_archive@tson@@@Z; PDB internal.
inline void tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest_serialize_class_tson__input_archive(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F95CU)));
    target(self, p0);
}

// RVA 0x14FCD0; ??$serialize@Voutput_archive@tson@@@_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@QEAAXAEAVoutput_archive@tson@@@Z; PDB internal.
inline void tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest_serialize_class_tson__output_archive(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14FCD0U)));
    target(self, p0);
}

// RVA 0x150044; ??$set_flag_value@PEAG@?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXGPEBDPEAG@Z; PDB internal.
inline void shared_data_0__0__0__set_flag_value_unsigned_short(void* self, std::uint16_t p0, const void* p1, void* p2) {
    using Fn = void (*)(void*, std::uint16_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x150044U)));
    target(self, p0, p1, p2);
}

// RVA 0x152158; ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool DEPENDENCY_GRAPH_IsPackageInGraph(const void* self, const void* p0) {
    using Fn = bool (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x152158U)));
    return target(self, p0);
}

// RVA 0x152A30; ?PropVariantClear@details@tip2@@YAJPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_PropVariantClear(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x152A30U)));
    return target(self, p0);
}

// RVA 0x152B14; ?Release@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@AEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__dc759194d40012fc(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x152B14U)));
    return target(self);
}

// RVA 0x152E20; ?SetDependencyGraphId@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_SetDependencyGraphId(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x152E20U)));
    return target(self, p0);
}

// RVA 0x15331C; ?begin_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ; PDB internal.
[[nodiscard]] inline bool shared_data_0__0__0__begin_update(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15331CU)));
    return target(self);
}

// RVA 0x153358; ?close@?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAAXXZ; PDB internal.
inline void test_data_control_class_tip2__details__merged_data_struct__tip_AddDependencyToP_cc7a0746be679313(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153358U)));
    target(self);
}

// RVA 0x153460; ?deserialize@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z; PDB internal.
inline void merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__9fff8ad63c75425a(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153460U)));
    target(self, p0);
}

// RVA 0x153500; ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ; PDB internal.
inline void shared_data_0__0__0__end_update(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153500U)));
    target(self);
}

// RVA 0x153800; ?evaluate@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXXZ; PDB internal.
inline void merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__9f718c0f2d1811a8(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153800U)));
    target(self);
}

// RVA 0x153814; ?evaluate@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ; PDB internal.
inline void shared_data_0__0__0__evaluate(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153814U)));
    target(self);
}

// RVA 0x153888; ?evaluate@_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@QEAAXXZ; PDB internal.
inline void tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest_evaluate(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153888U)));
    target(self);
}

// RVA 0x153DAC; ?evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z; PDB internal.
[[nodiscard]] inline bool details_evaluate_flags(void* self, const void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = bool (*)(void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153DACU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x153E64; ?find_flags_match@details@tip2@@YAPEBUtest_requirement@2@AEBVtest_state@2@PEBU32@_N@Z; PDB internal.
[[nodiscard]] inline const void* details_find_flags_match(void* self, const void* p0, const void* p1, bool p2) {
    using Fn = const void* (*)(void*, const void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153E64U)));
    return target(self, p0, p1, p2);
}

// RVA 0x153EB8; ?finishNode@output_archive@tson@@QEAAXXZ; PDB internal.
inline void output_archive_finishNode(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153EB8U)));
    target(self);
}

// RVA 0x153FBC; ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z; PDB internal.
[[nodiscard]] inline void* shared_data_0__0__0__get_or_add_flag_under_lock(void* self, std::uint16_t p0, const void* p1) {
    using Fn = void* (*)(void*, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153FBCU)));
    return target(self, p0, p1);
}

// RVA 0x1541F4; ?on_result@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z; PDB internal.
inline void shared_data_0__0__0__on_result(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1541F4U)));
    target(self, p0);
}

// RVA 0x1543C0; ?push_node@input_archive@tson@@AEAAXXZ; PDB internal.
inline void input_archive_push_node(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1543C0U)));
    target(self);
}

// RVA 0x15443C; ?reason_string@details@tip2@@YAPEBDPEBD@Z; PDB internal.
[[nodiscard]] inline const void* details_reason_string(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15443CU)));
    return target(self, p0);
}

// RVA 0x154694; ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z; PDB internal.
inline void tson_save_nothrow(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x154694U)));
    target(self, p0, p1);
}

// RVA 0x154BC8; ?search@input_archive@tson@@AEAA_NXZ; PDB internal.
[[nodiscard]] inline bool input_archive_search(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x154BC8U)));
    return target(self);
}

// RVA 0x154FB4; ?set_value@test_flag@tip2@@QEAAXPEBG@Z; PDB internal.
inline void test_flag_set_value(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x154FB4U)));
    target(self, p0);
}

// RVA 0x155190; ?startNode@output_archive@tson@@QEAAXXZ; PDB internal.
inline void output_archive_startNode(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155190U)));
    target(self);
}

// RVA 0x1551D0; ?top@?$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3@XZ; PDB internal.
[[nodiscard]] inline void* stack_enum_tson__output_archive__node_type__top(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1551D0U)));
    return target(self);
}

// RVA 0x1551F4; ?write_name@output_archive@tson@@AEAA_N_N@Z; PDB internal.
[[nodiscard]] inline bool output_archive_write_name(void* self, bool p0) {
    using Fn = bool (*)(void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1551F4U)));
    return target(self, p0);
}

// RVA 0x155FC4; ??$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z; PDB internal.
inline void Common_AutoPtrDeallocate_class_Common__StringBuffer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155FC4U)));
    target(self, p0);
}

// RVA 0x156054; ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z; PDB internal.
[[nodiscard]] inline void* AutoPtr_class_Common__StringBuffer__void____cdecl_Common__AutoPtrDeallocate_cla_ca17d7d11d3707a0(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x156054U)));
    return target(self, p0);
}

// RVA 0x15676C; ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Array_class_Common__StringBuffer__class_Common__ContainerOperations_class_Commo_c1de5aeffc832a3d(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15676CU)));
    return target(self, p0);
}

// RVA 0x1567B0; ?Delete@?$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z; PDB internal.
inline void ContainerOperations_class_Common__StringBuffer__class_Common__StringBuffer__Delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1567B0U)));
    target(p0);
}

// RVA 0x1572EC; ?GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Package_NoThrow_GetIsEffectiveSupportedUsersMultiple(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1572ECU)));
    return target(p0, p1, p2);
}

// RVA 0x157388; ?GetIsSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N2@Z; PDB internal.
[[nodiscard]] inline std::int32_t Package_NoThrow_GetIsSupportedUsersMultiple(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x157388U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x157A74; ?EtwDynamicPropertiesError@ReservedForLocalUse@@YAXAEBU_EVENT_DESCRIPTOR@@JPEBG@Z; PDB internal.
inline void ReservedForLocalUse_EtwDynamicPropertiesError(void* self, const void* p0, std::int32_t p1, const void* p2) {
    using Fn = void (*)(void*, const void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x157A74U)));
    target(self, p0, p1, p2);
}

// RVA 0x157D54; ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_GetDynamicApplicationContentUriRules(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x157D54U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x158074; ?GetPackageOrigin2@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_NODE_GetPackageOrigin2(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x158074U)));
    return target(self);
}

// RVA 0x15810C; ?GetPackageOrigin@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_NODE_GetPackageOrigin(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15810CU)));
    return target(self);
}

// RVA 0x158214; ?SetOutputForNoDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_SetOutputForNoDynamicApplicationContentUriRules(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x158214U)));
    return target(self, p0, p1);
}

// RVA 0x15909C; ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z; PDB internal.
inline void DependencyMiniRepository_LogDMRExceptionDuringLoad(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15909CU)));
    target(self, p0, p1);
}

// RVA 0x159148; ??$FormatArchitecture@DPEBD@ReservedForLocalUse@@YA_NIIPEAIPEAD@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatArchitecture_char__char_const(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x159148U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1591F0; ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatResourceId_char__char_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1591F0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1592A8; ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsCharacterValid_char(void* self, std::int8_t p0) {
    using Fn = bool (*)(void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1592A8U)));
    return target(self, p0);
}

// RVA 0x1592D4; ??$IsPublisherIdValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsPublisherIdValid_char__char_const(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1592D4U)));
    return target(self, p0, p1);
}

// RVA 0x159320; ??$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsPublisherValid_char__char_const(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x159320U)));
    return target(self, p0, p1);
}

// RVA 0x15943C; ??$ParseVersionField@DPEBD@ReservedForLocalUse@@YAJDPEBDPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_ParseVersionField_char__char_const(void* self, std::int8_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int8_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15943CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1594A4; ??$StringContains@PEBD@ReservedForLocalUse@@YA_NPEBD0@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_StringContains_char_const(void* self, const void* p0, const void* p1) {
    using Fn = bool (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1594A4U)));
    return target(self, p0, p1);
}

// RVA 0x159508; ??$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_StringContains_unsigned_short_const(void* self, const void* p0, const void* p1) {
    using Fn = bool (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x159508U)));
    return target(self, p0, p1);
}

// RVA 0x1596C0; ?FormatApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__FormatApplicationUserModelId(const void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1596C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x159894; ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__PackageFullNameFromId(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x159894U)));
    return target(p0, p1, p2);
}

// RVA 0x159AB0; ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__PackageIdBasicFromFullName(const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x159AB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x159DBC; ?PackageNameAndPublisherIdFromFamilyName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__PackageNameAndPublisherIdFromFamilyName(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x159DBCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x159F10; ?PackagePublisherAddUserIfNecessary@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_639da4f3b7457705(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x159F10U)));
    return target(p0, p1, p2);
}

// RVA 0x15A1A8; ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackagePublisherIdFromPublisher(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15A1A8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x15A258; ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_ID__ParseApplicationUserModelId(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15A258U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x15A3DC; ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__ParseApplicationUserModelId(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15A3DCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x15A7B0; ?Insert_AppendOnRankCollision@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_Insert_AppendOnRankCollision(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15A7B0U)));
    return target(p0, p1, p2);
}

// RVA 0x15A804; ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusForUserError(void* self, const void* p0, void* p1, std::int32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void (*)(void*, const void*, void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15A804U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x15A8CC; ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusForUserSuccess(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, const void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15A8CCU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x15A974; ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_UpdateStatusForUser(void* self, void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15A974U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x15AD70; ?InsertUInt32Hex@StringBuilder@Common@@QEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_InsertUInt32Hex(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15AD70U)));
    return target(self, p0, p1);
}

// RVA 0x15AEB0; ??$DeallocateArray@PEBG@Common@@YAXPEBG@Z; PDB internal.
inline void Common_DeallocateArray_unsigned_short_const(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15AEB0U)));
    target(self, p0);
}

// RVA 0x15AED0; ?GenericMapAllocate@?$GenericMap@PEBGPEBG@Common@@CAPEAXPEAU_RTL_AVL_TABLE@@K@Z; PDB internal.
[[nodiscard]] inline void* GenericMap_unsigned_short_const____unsigned_short_const____GenericMapAllocate(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15AED0U)));
    return target(p0, p1);
}

// RVA 0x15AF80; ?GenericMapFree@?$GenericMap@PEBGPEBG@Common@@CAXPEAU_RTL_AVL_TABLE@@PEAX@Z; PDB internal.
inline void GenericMap_unsigned_short_const____unsigned_short_const____GenericMapFree(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15AF80U)));
    target(p0, p1);
}

// RVA 0x15AF90; ?Insert@?$GenericMap@PEBGPEBG@Common@@QEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t GenericMap_unsigned_short_const____unsigned_short_const____Insert(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15AF90U)));
    return target(self, p0, p1);
}

// RVA 0x15B2A0; ?IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline bool Common_IsDirectoryReparsePointOpaque(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15B2A0U)));
    return target(self, p0);
}

// RVA 0x15C144; ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_AppendNameToDirPath(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15C144U)));
    return target(self, p0);
}

// RVA 0x15C250; ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_DefaultFindCloseCallback(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15C250U)));
    return target(p0, p1);
}

// RVA 0x15C270; ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_DefaultFindFirstCallback(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15C270U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x15C2C0; ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_DefaultFindNextCallback(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15C2C0U)));
    return target(p0, p1, p2);
}

// RVA 0x15C2EC; ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_GetFirstFindHandle(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15C2ECU)));
    return target(self, p0, p1);
}

// RVA 0x15C3D4; ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_InitializePath(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15C3D4U)));
    return target(self, p0);
}

// RVA 0x15C518; ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline bool DirectoryTreeWalker_IsDirAndShouldBeWalked(const void* self, const void* p0) {
    using Fn = bool (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15C518U)));
    return target(self, p0);
}

// RVA 0x15C544; ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_IsRootValidToWalk(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15C544U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x15C634; ?Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t FindDataStack_Push(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15C634U)));
    return target(self, p0, p1);
}

// RVA 0x15C7AC; ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_Walk(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15C7ACU)));
    return target(self, p0, p1);
}

// RVA 0x15CC38; ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_WalkDirectoryTree(void* self, const void* p0, std::uint32_t p1, const void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15CC38U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x15CCE4; ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetUInt64Value(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15CCE4U)));
    return target(self, p0, p1);
}

// RVA 0x15CD28; ?KeyExists@RegistryKey@Common@@SAJQEAUHKEY__@@PEBGPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_KeyExists(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15CD28U)));
    return target(p0, p1, p2);
}

// RVA 0x15CDC0; ?OpenSubKeyIfExists@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_OpenSubKeyIfExists(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15CDC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x15CE10; ?AppxAllUserStoreIsInboxPackage@@YAJPEBG_NPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppxAllUserStoreIsInboxPackage(const void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15CE10U)));
    return target(p0, p1, p2);
}

// RVA 0x15CF3C; ?EncodeHex@UInt32@Common@@CAKKQEAE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t UInt32_EncodeHex(std::uint32_t p0, const void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15CF3CU)));
    return target(p0, p1);
}

// RVA 0x15D094; ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z; PDB internal.
[[nodiscard]] inline bool global_IsCBSManifestRegisteredPackage(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D094U)));
    return target(p0);
}

// RVA 0x15D1D8; ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_Open(void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D1D8U)));
    return target(p0, p1, p2);
}

// RVA 0x15D26C; ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_OpenWithSid(void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D26CU)));
    return target(p0, p1, p2);
}

// RVA 0x15D3F8; ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_TryOpenPackageKey(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D3F8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x15DCDC; ?LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupDisplayNameFromSRCache(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15DCDCU)));
    return target(p0, p1);
}

// RVA 0x15E0B0; ?LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupMonikerFromSRCache(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15E0B0U)));
    return target(p0, p1);
}

// RVA 0x15E370; ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_VerifyChildParentAppContainerRelationship(const void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15E370U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x15E4A0; ?<lambda_invoker_cdecl>@<lambda_234fc6f01c94939abb1aa6f0961130da>@@CA@XZ; PDB internal.
inline void lambda_234fc6f01c94939abb1aa6f0961130da___lambda_invoker_cdecl() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15E4A0U)));
    target();
}

// RVA 0x15E850; ?AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_AdjustActivationToken(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15E850U)));
    return target(self, p0);
}

// RVA 0x15F108; ?GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetMatchingAppExecutionAliasIfPresent(const void* p0, const void* p1, const void* p2, const void* p3, bool p4, const void* p5, const void* p6, const void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, bool, const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15F108U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x15F4E8; ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetMatchingAppIfPresent(const void* p0, const void* p1, const void* p2, const void* p3, bool p4, const void* p5, const void* p6, const void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, bool, const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15F4E8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x15F884; ?GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtendedPackagedAppContext@@AEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetMatchingPackageLocation(const void* p0, const void* p1, const void* p2, const void* p3, const void* p4, bool p5, const void* p6, const void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, const void*, bool, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15F884U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x160244; ?SetCategory@ExtendedPackagedAppContext@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_SetCategory(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x160244U)));
    return target(self, p0);
}

// RVA 0x1602C4; ?SetExeLocation@ExtendedPackagedAppContext@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_SetExeLocation(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1602C4U)));
    return target(self, p0);
}

// RVA 0x160410; ?<lambda_invoker_cdecl>@<lambda_748a8e5a7e823f3a8a7df59a8f7b9957>@@CA@XZ; PDB internal.
inline void lambda_748a8e5a7e823f3a8a7df59a8f7b9957___lambda_invoker_cdecl() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x160410U)));
    target();
}

// RVA 0x160690; ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z; PDB internal.
inline void AppIntegrityExtensions_ValidationThreadPoolCallback(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x160690U)));
    target(p0, p1, p2);
}

// RVA 0x1609D0; ?WasAlreadyReportedToTelemetry@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAA_NJ@Z; PDB internal.
[[nodiscard]] inline bool AppxIntegrityCheck_WasAlreadyReportedToTelemetry(void* self, std::int32_t p0) {
    using Fn = bool (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1609D0U)));
    return target(self, p0);
}

// RVA 0x1609D0; ?WasAlreadyReportedToTelemetry@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@MEAA_NJ@Z; PDB internal.
[[nodiscard]] inline bool OnLastProcessPromotion_WasAlreadyReportedToTelemetry(void* self, std::int32_t p0) {
    using Fn = bool (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1609D0U)));
    return target(self, p0);
}

// RVA 0x162C50; ?<lambda_invoker_cdecl>@<lambda_1>@?1??Instance@TestInProductionEnrichedTelemetry@details@tip2@@KAPEAV345@XZ@SA@XZ; PDB internal.
inline void lambda_1___lambda_invoker_cdecl() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x162C50U)));
    target();
}

// RVA 0x162CB0; ?<lambda_invoker_cdecl>@<lambda_1>@?1??Instance@TestInProductionTelemetry@details@tip2@@KAPEAV345@XZ@SA@XZ; PDB internal.
inline void lambda_1___lambda_invoker_cdecl_2() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x162CB0U)));
    target();
}

// RVA 0x162D10; ?<lambda_invoker_cdecl>@<lambda_1>@?4??StartTimer@TestExpirationTimer@details@tip2@@AEAAXXZ@SA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_1___lambda_invoker_cdecl_3(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x162D10U)));
    target(p0, p1, p2);
}

// RVA 0x162D8C; ??$Begin@G@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEBG@Z; PDB internal.
inline void ProviderMetadataBuilder_class_tld__ByteArrayWrapper__Begin_unsigned_short(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x162D8CU)));
    target(self, p0);
}

// RVA 0x162DB8; ??$CorruptDataDetected@AEAIAEAEAEAGAEAIAEAI@TestInProductionTelemetry@details@tip2@@SAXAEAIAEAEAEAG00@Z; PDB internal.
inline void TestInProductionTelemetry_CorruptDataDetected_unsigned_int____unsigned_char_____d132c073d4c40b86(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x162DB8U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x162E7C; ??$CorruptDataDetected@AEBIAEBEAEBGAEBIAEBI@TestInProductionEnrichedTelemetry@details@tip2@@SAXAEBIAEBEAEBG00@Z; PDB internal.
inline void TestInProductionEnrichedTelemetry_CorruptDataDetected_unsigned_int_const____uns_2ff4b1045c3350d6(const void* p0, const void* p1, const void* p2, const void* p3, const void* p4) {
    using Fn = void (*)(const void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x162E7CU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x162F40; ??$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z; PDB internal.
inline void Provider_Init_unsigned_short(void* self, const void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x162F40U)));
    target(self, p0, p1);
}

// RVA 0x163120; ??$PushBackAsUtf8@VByteArrayWrapper@tld@@@tld@@YAXAEAVByteArrayWrapper@0@PEBG@Z; PDB internal.
inline void tld_PushBackAsUtf8_class_tld__ByteArrayWrapper(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x163120U)));
    target(self, p0, p1);
}

// RVA 0x16333C; ??$ReportTestResult@$01$00@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__1_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16333CU)));
    target(p0);
}

// RVA 0x163590; ??$ReportTestResult@$01$02@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x163590U)));
    target(p0);
}

// RVA 0x1637E4; ??$ReportTestResult@$01$04@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__5(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1637E4U)));
    target(p0);
}

// RVA 0x163A38; ??$ReportTestResult@$01$08@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__9(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x163A38U)));
    target(p0);
}

// RVA 0x163C8C; ??$ReportTestResult@$01$0CAAAAAAAAAAB@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__1_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x163C8CU)));
    target(p0);
}

// RVA 0x163D94; ??$ReportTestResult@$01$0CAAAAAAAAAAB@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_2__1(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x163D94U)));
    target(p0, p1);
}

// RVA 0x1643F0; ??$ReportTestResult@$01$0CAAAAAAAAAAD@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__3_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1643F0U)));
    target(p0);
}

// RVA 0x1644F8; ??$ReportTestResult@$01$0CAAAAAAAAAAD@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_2__3(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1644F8U)));
    target(p0, p1);
}

// RVA 0x164B54; ??$ReportTestResult@$01$0CAAAAAAAAAAF@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__5_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x164B54U)));
    target(p0);
}

// RVA 0x164C5C; ??$ReportTestResult@$01$0CAAAAAAAAAAF@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_2__5(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x164C5CU)));
    target(p0, p1);
}

// RVA 0x1652B8; ??$ReportTestResult@$01$0CAAAAAAAAAAJ@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__9_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1652B8U)));
    target(p0);
}

// RVA 0x1653C0; ??$ReportTestResult@$01$0CAAAAAAAAAAJ@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_2__9(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1653C0U)));
    target(p0, p1);
}

// RVA 0x165A1C; ??$ReportTestResult@$01$0CAAAAAAAAAAL@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__11(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x165A1CU)));
    target(p0);
}

// RVA 0x165B24; ??$ReportTestResult@$01$0CAAAAAAAAAAL@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_2__11(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x165B24U)));
    target(p0, p1);
}

// RVA 0x166180; ??$ReportTestResult@$01$0CAAAAAAAAAAN@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__13(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x166180U)));
    target(p0);
}

// RVA 0x166288; ??$ReportTestResult@$01$0CAAAAAAAAAAN@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_2__13(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x166288U)));
    target(p0, p1);
}

// RVA 0x1668E4; ??$ReportTestResult@$01$0EAAAAAAAAAAB@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_2__1_2(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1668E4U)));
    target(p0, p1);
}

// RVA 0x166F40; ??$ReportTestResult@$01$0EAAAAAAAAAAD@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__3_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x166F40U)));
    target(p0);
}

// RVA 0x167048; ??$ReportTestResult@$01$0EAAAAAAAAAAD@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_2__3_2(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x167048U)));
    target(p0, p1);
}

// RVA 0x1676A4; ??$ReportTestResult@$01$0EAAAAAAAAAAF@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__5_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1676A4U)));
    target(p0);
}

// RVA 0x1677AC; ??$ReportTestResult@$01$0EAAAAAAAAAAF@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_2__5_2(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1677ACU)));
    target(p0, p1);
}

// RVA 0x167E08; ??$ReportTestResult@$01$0EAAAAAAAAAAJ@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__9_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x167E08U)));
    target(p0);
}

// RVA 0x167F10; ??$ReportTestResult@$01$0EAAAAAAAAAAJ@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_2__9_2(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x167F10U)));
    target(p0, p1);
}

// RVA 0x16856C; ??$ReportTestResult@$01$0EAAAAAAAAAAL@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__11_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16856CU)));
    target(p0);
}

// RVA 0x168674; ??$ReportTestResult@$01$0EAAAAAAAAAAL@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_2__11_2(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x168674U)));
    target(p0, p1);
}

// RVA 0x168CD0; ??$ReportTestResult@$01$0EAAAAAAAAAAN@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__13_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x168CD0U)));
    target(p0);
}

// RVA 0x168DD8; ??$ReportTestResult@$01$0EAAAAAAAAAAN@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_2__13_2(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x168DD8U)));
    target(p0, p1);
}

// RVA 0x169434; ??$ReportTestResult@$01$0L@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__11_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169434U)));
    target(p0);
}

// RVA 0x169688; ??$ReportTestResult@$01$0N@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__13_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169688U)));
    target(p0);
}

// RVA 0x1698DC; ??$ReportTestResult@$02$01@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1698DCU)));
    target(p0);
}

// RVA 0x169B30; ??$ReportTestResult@$02$03@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__4(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169B30U)));
    target(p0);
}

// RVA 0x169D84; ??$ReportTestResult@$02$07@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__8(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169D84U)));
    target(p0);
}

// RVA 0x169FD8; ??$ReportTestResult@$02$09@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__10(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169FD8U)));
    target(p0);
}

// RVA 0x16A22C; ??$ReportTestResult@$02$0A@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__0(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A22CU)));
    target(p0);
}

// RVA 0x16A46C; ??$ReportTestResult@$02$0CAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__0_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A46CU)));
    target(p0);
}

// RVA 0x16A574; ??$ReportTestResult@$02$0CAAAAAAAAAAA@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_3__0(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A574U)));
    target(p0, p1);
}

// RVA 0x16ABD0; ??$ReportTestResult@$02$0CAAAAAAAAAAC@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__2_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16ABD0U)));
    target(p0);
}

// RVA 0x16ACD8; ??$ReportTestResult@$02$0CAAAAAAAAAAC@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_3__2(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16ACD8U)));
    target(p0, p1);
}

// RVA 0x16B334; ??$ReportTestResult@$02$0CAAAAAAAAAAE@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__4_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16B334U)));
    target(p0);
}

// RVA 0x16B43C; ??$ReportTestResult@$02$0CAAAAAAAAAAE@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_3__4(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16B43CU)));
    target(p0, p1);
}

// RVA 0x16BA98; ??$ReportTestResult@$02$0CAAAAAAAAAAI@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__8_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16BA98U)));
    target(p0);
}

// RVA 0x16BBA0; ??$ReportTestResult@$02$0CAAAAAAAAAAI@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_3__8(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16BBA0U)));
    target(p0, p1);
}

// RVA 0x16C1FC; ??$ReportTestResult@$02$0CAAAAAAAAAAK@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__10_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16C1FCU)));
    target(p0);
}

// RVA 0x16C304; ??$ReportTestResult@$02$0CAAAAAAAAAAK@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_3__10(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16C304U)));
    target(p0, p1);
}

// RVA 0x16C960; ??$ReportTestResult@$02$0CAAAAAAAAAAM@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__12(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16C960U)));
    target(p0);
}

// RVA 0x16CA68; ??$ReportTestResult@$02$0CAAAAAAAAAAM@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_3__12(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16CA68U)));
    target(p0, p1);
}

// RVA 0x16D0C4; ??$ReportTestResult@$02$0EAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__0_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16D0C4U)));
    target(p0);
}

// RVA 0x16D1CC; ??$ReportTestResult@$02$0EAAAAAAAAAAA@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_3__0_2(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16D1CCU)));
    target(p0, p1);
}

// RVA 0x16D828; ??$ReportTestResult@$02$0EAAAAAAAAAAC@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__2_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16D828U)));
    target(p0);
}

// RVA 0x16D930; ??$ReportTestResult@$02$0EAAAAAAAAAAC@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_3__2_2(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16D930U)));
    target(p0, p1);
}

// RVA 0x16DF8C; ??$ReportTestResult@$02$0EAAAAAAAAAAE@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__4_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16DF8CU)));
    target(p0);
}

// RVA 0x16E094; ??$ReportTestResult@$02$0EAAAAAAAAAAE@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_3__4_2(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16E094U)));
    target(p0, p1);
}

// RVA 0x16E6F0; ??$ReportTestResult@$02$0EAAAAAAAAAAI@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__8_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16E6F0U)));
    target(p0);
}

// RVA 0x16E7F8; ??$ReportTestResult@$02$0EAAAAAAAAAAI@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_3__8_2(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16E7F8U)));
    target(p0, p1);
}

// RVA 0x16EE54; ??$ReportTestResult@$02$0EAAAAAAAAAAK@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__10_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16EE54U)));
    target(p0);
}

// RVA 0x16EF5C; ??$ReportTestResult@$02$0EAAAAAAAAAAK@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_3__10_2(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16EF5CU)));
    target(p0, p1);
}

// RVA 0x16F5B8; ??$ReportTestResult@$02$0EAAAAAAAAAAM@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__12_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16F5B8U)));
    target(p0);
}

// RVA 0x16F6C0; ??$ReportTestResult@$02$0EAAAAAAAAAAM@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_3__12_2(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16F6C0U)));
    target(p0, p1);
}

// RVA 0x16FD1C; ??$ReportTestResult@$02$0M@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__12_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16FD1CU)));
    target(p0);
}

// RVA 0x16FF70; ??$ReportTestResult@$04$01@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16FF70U)));
    target(p0);
}

// RVA 0x1701C4; ??$ReportTestResult@$04$03@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__4_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1701C4U)));
    target(p0);
}

// RVA 0x170418; ??$ReportTestResult@$04$07@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__8(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x170418U)));
    target(p0);
}

// RVA 0x17066C; ??$ReportTestResult@$04$09@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__10(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17066CU)));
    target(p0);
}

// RVA 0x1708C0; ??$ReportTestResult@$04$0CAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__0_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1708C0U)));
    target(p0);
}

// RVA 0x1709C8; ??$ReportTestResult@$04$0CAAAAAAAAAAA@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_5__0(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1709C8U)));
    target(p0, p1);
}

// RVA 0x171024; ??$ReportTestResult@$04$0CAAAAAAAAAAC@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__2_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x171024U)));
    target(p0);
}

// RVA 0x17112C; ??$ReportTestResult@$04$0CAAAAAAAAAAC@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_5__2(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17112CU)));
    target(p0, p1);
}

// RVA 0x171788; ??$ReportTestResult@$04$0CAAAAAAAAAAE@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_5__4(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x171788U)));
    target(p0, p1);
}

// RVA 0x171DE4; ??$ReportTestResult@$04$0CAAAAAAAAAAI@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__8_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x171DE4U)));
    target(p0);
}

// RVA 0x171EEC; ??$ReportTestResult@$04$0CAAAAAAAAAAI@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_5__8(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x171EECU)));
    target(p0, p1);
}

// RVA 0x172548; ??$ReportTestResult@$04$0CAAAAAAAAAAK@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__10_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172548U)));
    target(p0);
}

// RVA 0x172650; ??$ReportTestResult@$04$0CAAAAAAAAAAK@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_5__10(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172650U)));
    target(p0, p1);
}

// RVA 0x172CAC; ??$ReportTestResult@$04$0CAAAAAAAAAAM@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__12(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172CACU)));
    target(p0);
}

// RVA 0x172DB4; ??$ReportTestResult@$04$0CAAAAAAAAAAM@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_5__12(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x172DB4U)));
    target(p0, p1);
}

// RVA 0x173410; ??$ReportTestResult@$04$0EAAAAAAAAAAA@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_5__0_2(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173410U)));
    target(p0, p1);
}

// RVA 0x173A6C; ??$ReportTestResult@$04$0EAAAAAAAAAAC@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__2_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A6CU)));
    target(p0);
}

// RVA 0x173B74; ??$ReportTestResult@$04$0EAAAAAAAAAAC@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_5__2_2(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173B74U)));
    target(p0, p1);
}

// RVA 0x1741D0; ??$ReportTestResult@$04$0EAAAAAAAAAAE@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__4_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1741D0U)));
    target(p0);
}

// RVA 0x1742D8; ??$ReportTestResult@$04$0EAAAAAAAAAAE@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_5__4_2(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1742D8U)));
    target(p0, p1);
}

// RVA 0x174934; ??$ReportTestResult@$04$0EAAAAAAAAAAI@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__8_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x174934U)));
    target(p0);
}

// RVA 0x174A3C; ??$ReportTestResult@$04$0EAAAAAAAAAAI@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_5__8_2(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x174A3CU)));
    target(p0, p1);
}

// RVA 0x175098; ??$ReportTestResult@$04$0EAAAAAAAAAAK@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__10_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x175098U)));
    target(p0);
}

// RVA 0x1751A0; ??$ReportTestResult@$04$0EAAAAAAAAAAK@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_5__10_2(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1751A0U)));
    target(p0, p1);
}

// RVA 0x1757FC; ??$ReportTestResult@$04$0EAAAAAAAAAAM@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__12_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1757FCU)));
    target(p0);
}

// RVA 0x175904; ??$ReportTestResult@$04$0EAAAAAAAAAAM@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z; PDB internal.
inline void TestInProductionTelemetryDynamic_ReportTestResult_5__12_2(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x175904U)));
    target(p0, p1);
}

// RVA 0x175F60; ??$ReportTestResult@$04$0M@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__12_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x175F60U)));
    target(p0);
}

// RVA 0x178620; ??$insert_impl@AEBUEnrichedAggregateReport@details@tip2@@@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@AEAA_NPEAUEnrichedAggregateReport@details@1@AEBU231@@Z; PDB internal.
[[nodiscard]] inline bool vector_nothrow_struct_tip2__details__EnrichedAggregateReport__insert_impl_struc_3aa62d110a433ffc(void* self, void* p0, const void* p1) {
    using Fn = bool (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x178620U)));
    return target(self, p0, p1);
}

// RVA 0x178898; ??$recover_vector@UAggregateReport@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z; PDB internal.
[[nodiscard]] inline bool details_recover_vector_struct_tip2__AggregateReport(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = bool (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x178898U)));
    return target(self, p0, p1, p2);
}

// RVA 0x179058; ?AddU16@?$MetadataBuilderBase@VByteArrayWrapper@tld@@@detail@tld@@IEAAXG@Z; PDB internal.
inline void MetadataBuilderBase_class_tld__ByteArrayWrapper__AddU16(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x179058U)));
    target(self, p0);
}

// RVA 0x17909C; ?ConsumeEnrichedData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@@Z; PDB internal.
[[nodiscard]] inline bool TestReportingCache_ConsumeEnrichedData(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17909CU)));
    return target(self, p0);
}

// RVA 0x1791B0; ?DeleteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t TipRegistryEnrichedAggregateResultsStorage_DeleteHourBin(const void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1791B0U)));
    return target(self, p0, p1);
}

// RVA 0x179260; ?DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip2@@AEAAJPEAUHKEY__@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t TipRegistryStorage_DeleteRegistryTreeNoFollow(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x179260U)));
    return target(self, p0, p1);
}

// RVA 0x17976C; ?EnumerateHourBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@AEAV?$vector_nothrow@I@3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t TipRegistryEnrichedAggregateResultsStorage_EnumerateHourBins(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17976CU)));
    return target(self, p0, p1);
}

// RVA 0x17A398; ?GetTriggeredFlightIds@FeatureStaging@@YAJPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t FeatureStaging_GetTriggeredFlightIds(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17A398U)));
    return target(self, p0, p1);
}

// RVA 0x17A41C; ?HourBinToValueName@details@tip2@@YAJIAEAY0L@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_HourBinToValueName(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17A41CU)));
    return target(self, p0, p1);
}

// RVA 0x17A460; ?InitFail@Provider@tld@@AEAAXJ@Z; PDB internal.
inline void Provider_InitFail(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17A460U)));
    target(self, p0);
}

// RVA 0x17A678; ?MergeAndSave@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAAJAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t TipRegistryEnrichedAggregateResultsStorage_MergeAndSave(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17A678U)));
    return target(self, p0);
}

// RVA 0x17AC98; ?PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_PopulateRecoveryReportingInfo(void* self, void* p0, const void* p1, void* p2, const void* p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17AC98U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x17AF30; ?Prettify@internal@rapidjson@@YAPEADPEADHHH@Z; PDB internal.
[[nodiscard]] inline void* internal_Prettify(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void* (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17AF30U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x17B0A4; ?PruneBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t TipRegistryEnrichedAggregateResultsStorage_PruneBins(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17B0A4U)));
    return target(self);
}

// RVA 0x17B208; ?ReadEnrichedTestCaseIds@details@tip2@@YAJAEAV?$vector_nothrow@I@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_ReadEnrichedTestCaseIds(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17B208U)));
    return target(self, p0);
}

// RVA 0x17B3E4; ?RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_RecoverResults(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17B3E4U)));
    return target(self, p0, p1);
}

// RVA 0x17B7AC; ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z; PDB internal.
inline void DurableTestManager_class_tip2__details__TipRegistryStorage__ReleaseTestHandle(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17B7ACU)));
    target(self, p0, p1);
}

// RVA 0x17BCCC; ?ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t TipRegistryEnrichedAggregateResultsStorage_ReportAndClearBins(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17BCCCU)));
    return target(self);
}

// RVA 0x17CCA4; ?SaveLatestEnrichedAggregateResults@details@tip2@@YAXAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@2@AEBUTipProcessIdentity@12@@Z; PDB internal.
inline void details_SaveLatestEnrichedAggregateResults(void* self, const void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17CCA4U)));
    target(self, p0, p1);
}

// RVA 0x17CF64; ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z; PDB internal.
[[nodiscard]] inline bool DurableTestManager_class_tip2__details__TipRegistryStorage__TestFailExpired(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17CF64U)));
    return target(self, p0);
}

// RVA 0x17CFEC; ?TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z; PDB internal.
[[nodiscard]] inline bool ProcessTestManager_TestFailExpired(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17CFECU)));
    return target(self, p0);
}

// RVA 0x17D1C0; ?UpdateEnrichedTestCaseIds@TestReportingCache@details@tip2@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool TestReportingCache_UpdateEnrichedTestCaseIds(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17D1C0U)));
    return target(self);
}

// RVA 0x17D2D8; ?WriteExponent@internal@rapidjson@@YAPEADHPEAD@Z; PDB internal.
[[nodiscard]] inline void* internal_WriteExponent(void* self, std::int32_t p0, void* p1) {
    using Fn = void* (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17D2D8U)));
    return target(self, p0, p1);
}

// RVA 0x17D368; ?WriteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@PEBGAEBV?$vector_nothrow@E@3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t TipRegistryEnrichedAggregateResultsStorage_WriteHourBin(const void* self, void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17D368U)));
    return target(self, p0, p1, p2);
}

// RVA 0x17D550; ?_Doraise@bad_alloc@stdext@@MEBAXXZ; PDB internal.
inline void bad_alloc__Doraise(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17D550U)));
    target(self);
}

// RVA 0x17D560; ?_Raise@exception@stdext@@QEBAXXZ; PDB internal.
inline void exception__Raise(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17D560U)));
    target(self);
}

// RVA 0x17D79C; ?_capture_user_sid@TipProcessIdentityProvider@details@tip2@@CAXPEAXAEAUTipProcessIdentity@23@@Z; PDB internal.
inline void TipProcessIdentityProvider__capture_user_sid(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17D79CU)));
    target(p0, p1);
}

// RVA 0x17DA74; ?ensure@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@AEAA_NXZ; PDB internal.
[[nodiscard]] inline bool vector_nothrow_struct_tip2__details__EnrichedAggregateReport__ensure(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17DA74U)));
    return target(self);
}

// RVA 0x17DB58; ?push_back@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_NAEBUEnrichedAggregateReport@details@2@@Z; PDB internal.
[[nodiscard]] inline bool vector_nothrow_struct_tip2__details__EnrichedAggregateReport__push_back(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17DB58U)));
    return target(self, p0);
}

// RVA 0x17DC14; ?recover_test_data@details@tip2@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_recover_test_data(void* self, const void* p0, const void* p1, void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17DC14U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x17E270; ?what@exception@stdext@@UEBAPEBDXZ; PDB internal.
[[nodiscard]] inline const void* exception_what(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E270U)));
    return target(self);
}

// RVA 0x17E29C; ?FormatSidString@details@tip2@@YA_NPEAXAEAY0LL@G@Z; PDB internal.
[[nodiscard]] inline bool details_FormatSidString(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E29CU)));
    return target(self, p0, p1);
}

// RVA 0x17E2F4; ?TipCaptureProcessTelemetryId@details@tip2@@YA_NPEAXAEAUTipProcessTelemetryId@12@@Z; PDB internal.
[[nodiscard]] inline bool details_TipCaptureProcessTelemetryId(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E2F4U)));
    return target(self, p0, p1);
}

// RVA 0x17E3F0; ?<lambda_invoker_cdecl>@<lambda_1>@?1??Instance@FeatureTuningTelemetry@details@fc@@KAPEAV345@XZ@SA@XZ; PDB internal.
inline void lambda_1___lambda_invoker_cdecl_4() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E3F0U)));
    target();
}

// RVA 0x17E450; ?<lambda_invoker_cdecl>@<lambda_1>@?1??Instance@FeatureTuningTelemetryCore@details@fc@@KAPEAV345@XZ@SA@XZ; PDB internal.
inline void lambda_1___lambda_invoker_cdecl_5() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E450U)));
    target();
}

// RVA 0x17E4AC; ??$FC_ConflictError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@JAEAIAEAPEBDAEAPEBDAEAPEBD@FeatureTuningClientTelemetryCore@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@$$QEAJ0AEAPEBD44@Z; PDB internal.
inline void FeatureTuningClientTelemetryCore_FC_ConflictError_unsigned_int____char_____12___4b2fc6a985e2e335(void* p0, void* p1, void* p2, void* p3, void* p4, const void* p5, const void* p6, const void* p7) {
    using Fn = void (*)(void*, void*, void*, void*, void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E4ACU)));
    target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x17E5B4; ??$FC_ErrorCodeRemapped@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z; PDB internal.
inline void FeatureTuningClientTelemetry_FC_ErrorCodeRemapped_unsigned_int____char_____12___147f9aa648afc701(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E5B4U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x17E670; ??$FC_ParsingError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z; PDB internal.
inline void FeatureTuningClientTelemetry_FC_ParsingError_unsigned_int____char_____12___enum_5ff86936cbbd7036(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E670U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x17E72C; ??$FC_PayloadError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z; PDB internal.
inline void FeatureTuningClientTelemetry_FC_PayloadError_unsigned_int____char_____12___enum_138dd4a94ebf99fc(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E72CU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x17E7E8; ??$FC_ReportConfig@AEAIAEAY0EA@DPEAD@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0EA@D$$QEAPEAD@Z; PDB internal.
inline void FeatureTuningClientTelemetry_FC_ReportConfig_unsigned_int____char_____64___char(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E7E8U)));
    target(p0, p1, p2);
}

// RVA 0x17E890; ??$FC_ReportFullConfig@AEAIAEAY0EA@DPEAD@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0EA@D$$QEAPEAD@Z; PDB internal.
inline void FeatureTuningClientTelemetry_FC_ReportFullConfig_unsigned_int____char_____64___char(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E890U)));
    target(p0, p1, p2);
}

// RVA 0x17E938; ??$FC_ReportSchema@AEAIAEAY0EA@DPEAD@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0EA@D$$QEAPEAD@Z; PDB internal.
inline void FeatureTuningClientTelemetry_FC_ReportSchema_unsigned_int____char_____64___char(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E938U)));
    target(p0, p1, p2);
}

// RVA 0x17E9E0; ??$FC_SystemError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z; PDB internal.
inline void FeatureTuningClientTelemetry_FC_SystemError_unsigned_int____char_____12___enum__6e322e6a10fefafd(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E9E0U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x17EBA8; ??$Status@AEAIAEAY0M@D@FeatureTuningClientTelemetryCore@details@fc@@SAXAEAIAEAY0M@D@Z; PDB internal.
inline void FeatureTuningClientTelemetryCore_Status_unsigned_int____char_____12(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17EBA8U)));
    target(p0, p1);
}

// RVA 0x17ED1C; ??$consume@E@read_buffer@fc_tson@@QEAA_NAEAE@Z; PDB internal.
[[nodiscard]] inline bool read_buffer_consume_unsigned_char(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17ED1CU)));
    return target(self, p0);
}

// RVA 0x17F060; ??$find_in_list@I@fc@@YAPEAIAEBV?$vector_nothrow@I@0@I@Z; PDB internal.
[[nodiscard]] inline void* fc_find_in_list_unsigned_int(void* self, const void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17F060U)));
    return target(self, p0, p1);
}

// RVA 0x17F08C; ??$find_in_list@Uchange_sequence@fc@@I@fc@@YAPEAUchange_sequence@0@AEBV?$vector_nothrow@Uchange_sequence@fc@@@0@I@Z; PDB internal.
[[nodiscard]] inline void* fc_find_in_list_struct_fc__change_sequence__unsigned_int(void* self, const void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17F08CU)));
    return target(self, p0, p1);
}

// RVA 0x17F0B8; ??$find_in_list@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@I@fc@@YAPEAUfeature_storage@?$config_api@Vregistry_store@fc@@@0@AEBV?$vector_nothrow@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@@0@I@Z; PDB internal.
[[nodiscard]] inline void* fc_find_in_list_struct_fc__config_api_class_fc__registry_store___feature_storage__unsigned_int(void* self, const void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17F0B8U)));
    return target(self, p0, p1);
}

// RVA 0x17F3F8; ??$parse_string@D@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_string_char(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17F3F8U)));
    return target(self, p0, p1);
}

// RVA 0x17F540; ??$parse_string@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_string_unsigned_short(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17F540U)));
    return target(self, p0, p1);
}

// RVA 0x17F674; ??$parse_type@D@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_char(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17F674U)));
    return target(self, p0, p1);
}

// RVA 0x17F7C4; ??$parse_type@E@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_unsigned_char(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17F7C4U)));
    return target(self, p0, p1);
}

// RVA 0x17F914; ??$parse_type@F@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_short(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17F914U)));
    return target(self, p0, p1);
}

// RVA 0x17FA64; ??$parse_type@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_unsigned_short(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17FA64U)));
    return target(self, p0, p1);
}

// RVA 0x17FBB4; ??$parse_type@H@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_int(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17FBB4U)));
    return target(self, p0, p1);
}

// RVA 0x17FD00; ??$parse_type@I@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_unsigned_int(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17FD00U)));
    return target(self, p0, p1);
}

// RVA 0x17FE4C; ??$parse_type@J@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_long(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17FE4CU)));
    return target(self, p0, p1);
}

// RVA 0x17FF98; ??$parse_type@K@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_unsigned_long(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17FF98U)));
    return target(self, p0, p1);
}

// RVA 0x1800E4; ??$parse_type@M@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_float(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1800E4U)));
    return target(self, p0, p1);
}

// RVA 0x180248; ??$parse_type@N@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_double(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x180248U)));
    return target(self, p0, p1);
}

// RVA 0x1803BC; ??$parse_type@_J@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_int64_t(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1803BCU)));
    return target(self, p0, p1);
}

// RVA 0x180508; ??$parse_type@_K@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_uint64_t(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x180508U)));
    return target(self, p0, p1);
}

// RVA 0x180654; ??$parse_type@_N@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_bool(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x180654U)));
    return target(self, p0, p1);
}

// RVA 0x1807A4; ??$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z; PDB internal.
[[nodiscard]] inline bool write_buffer_push_back_char_2(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1807A4U)));
    return target(self, p0);
}

// RVA 0x181570; ?Double@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NN@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___st_586a9b0f893dfc51(void* self, double p0) {
    using Fn = bool (*)(void*, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x181570U)));
    return target(self, p0);
}

// RVA 0x1815A4; ?EndArray@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___st_4d96d09e7f5bb15a(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1815A4U)));
    return target(self, p0);
}

// RVA 0x181600; ?EndObject@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___st_0c43def57a67ce2e(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x181600U)));
    return target(self, p0);
}

// RVA 0x181A9C; ?Int@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NH@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___st_467f5585e7485085(void* self, std::int32_t p0) {
    using Fn = bool (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x181A9CU)));
    return target(self, p0);
}

// RVA 0x18223C; ?StartArray@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___st_6385e33e17acaa4d(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18223CU)));
    return target(self);
}

// RVA 0x182304; ?StartObject@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___st_c9ef3e391c888067(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x182304U)));
    return target(self);
}

// RVA 0x1823CC; ?Stop@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAX_NI@Z; PDB internal.
inline void OnLastProcessPromotion_Stop(void* self, bool p0, std::uint32_t p1) {
    using Fn = void (*)(void*, bool, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1823CCU)));
    target(self, p0, p1);
}

// RVA 0x1826B0; ?StopActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@MEAAXXZ; PDB internal.
inline void OnLastProcessPromotion_StopActivity(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1826B0U)));
    target(self);
}

// RVA 0x1828EC; ?String@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___st_56e65212347d70fd(void* self, const void* p0, std::uint32_t p1, bool p2) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1828ECU)));
    return target(self, p0, p1, p2);
}

// RVA 0x18292C; ?Uint@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___st_9182d622d1e2e604(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18292CU)));
    return target(self, p0);
}

// RVA 0x18295C; ?WriteBool@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_N@Z; PDB internal.
[[nodiscard]] inline bool Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_r_187c579cb0a41f77(void* self, bool p0) {
    using Fn = bool (*)(void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18295CU)));
    return target(self, p0);
}

// RVA 0x182A6C; ?WriteDouble@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NN@Z; PDB internal.
[[nodiscard]] inline bool Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_r_d7f3755dc2eb03ce(void* self, double p0) {
    using Fn = bool (*)(void*, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x182A6CU)));
    return target(self, p0);
}

// RVA 0x182B3C; ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ; PDB internal.
inline void PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___st_2b853921ed44dc59(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x182B3CU)));
    target(self);
}

// RVA 0x182C8C; ?WriteInt@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NH@Z; PDB internal.
[[nodiscard]] inline bool Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_r_3f5871c224f9a48c(void* self, std::int32_t p0) {
    using Fn = bool (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x182C8CU)));
    return target(self, p0);
}

// RVA 0x182D50; ?WriteString@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NPEBDI@Z; PDB internal.
[[nodiscard]] inline bool Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_r_0e30590a9f9da5e6(void* self, const void* p0, std::uint32_t p1) {
    using Fn = bool (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x182D50U)));
    return target(self, p0, p1);
}

// RVA 0x182F64; ?WriteUint@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NI@Z; PDB internal.
[[nodiscard]] inline bool Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_r_e43ffe494fd9d57b(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x182F64U)));
    return target(self, p0);
}

// RVA 0x1831F0; ?change_callback@?$config_api@Vregistry_store@fc@@@fc@@AEAAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z; PDB internal.
inline void config_api_class_fc__registry_store__change_callback(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1831F0U)));
    target(self, p0);
}

// RVA 0x1832EC; ?clear_subscription@?$config_api@Vregistry_store@fc@@@fc@@AEAAXXZ; PDB internal.
inline void config_api_class_fc__registry_store__clear_subscription(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1832ECU)));
    target(self);
}

// RVA 0x1833BC; ?deserialize@fc@@YAJAEBV?$vector_nothrow@E@1@AEAUconfig@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t fc_deserialize(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1833BCU)));
    return target(self, p0, p1);
}

// RVA 0x1834FC; ?erase@?$vector_nothrow@I@fc@@QEAAXPEAI@Z; PDB internal.
inline void vector_nothrow_unsigned_int__erase(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1834FCU)));
    target(self, p0);
}

// RVA 0x183538; ?finish@json_write_buffer@fc_tson@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t json_write_buffer_finish_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x183538U)));
    return target(self);
}

// RVA 0x183610; ?finish@json_writer@details@fc_tson@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_finish_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x183610U)));
    return target(self);
}

// RVA 0x183680; ?finish_array@json_writer@details@fc_tson@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_finish_array(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x183680U)));
    return target(self);
}

// RVA 0x183680; ?finish_object@json_writer@details@fc_tson@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_finish_object(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x183680U)));
    return target(self);
}

// RVA 0x183698; ?finish_node@json_writer@details@fc_tson@@AEAAXXZ; PDB internal.
inline void json_writer_finish_node_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x183698U)));
    target(self);
}

// RVA 0x1837DC; ?get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t registry_store_get_config(const void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1837DCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x183B20; ?on_last_process_promotion_requested@details@fc@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t details_on_last_process_promotion_requested(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x183B20U)));
    return target(self);
}

// RVA 0x183C80; ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x183C80U)));
    return target(self, p0, p1);
}

// RVA 0x184298; ?parse@callback_parser@fc_tson@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x184298U)));
    return target(self);
}

// RVA 0x1843EC; ?push_back@?$vector_nothrow@I@fc@@QEAA_NAEBI@Z; PDB internal.
[[nodiscard]] inline bool vector_nothrow_unsigned_int__push_back(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1843ECU)));
    return target(self, p0);
}

// RVA 0x184444; ?push_back@?$vector_nothrow@Usubscription@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_NAEBUsubscription@?$config_api@Vregistry_store@fc@@@2@@Z; PDB internal.
[[nodiscard]] inline bool vector_nothrow_struct_fc__config_api_class_fc__registry_store___subscription__push_back(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x184444U)));
    return target(self, p0);
}

// RVA 0x184FE8; ?save_string@callback_parser@fc_tson@@AEAAJPEBDIPEAGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_save_string(void* self, const void* p0, std::uint32_t p1, void* p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x184FE8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x185170; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x185170U)));
    return target(self, p0, p1, p2);
}

// RVA 0x185230; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDID@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_2(void* self, const void* p0, std::uint32_t p1, std::int8_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x185230U)));
    return target(self, p0, p1, p2);
}

// RVA 0x185280; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIE@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_3(void* self, const void* p0, std::uint32_t p1, std::uint8_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x185280U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1852D0; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIF@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_4(void* self, const void* p0, std::uint32_t p1, std::int16_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1852D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x185320; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIG@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_5(void* self, const void* p0, std::uint32_t p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x185320U)));
    return target(self, p0, p1, p2);
}

// RVA 0x185370; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_6(void* self, const void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x185370U)));
    return target(self, p0, p1, p2);
}

// RVA 0x185370; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_7(void* self, const void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x185370U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1853C0; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDII@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_8(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1853C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1853C0; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIK@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_9(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1853C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x185410; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIM@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_10(void* self, const void* p0, std::uint32_t p1, float p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, float);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x185410U)));
    return target(self, p0, p1, p2);
}

// RVA 0x185470; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIN@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_11(void* self, const void* p0, std::uint32_t p1, double p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x185470U)));
    return target(self, p0, p1, p2);
}

// RVA 0x185580; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_12(void* self, const void* p0, std::uint32_t p1, bool p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x185580U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1855E0; ?should_load_experiment@details@fc@@YA_NAEBUexperiment@2@@Z; PDB internal.
[[nodiscard]] inline bool details_should_load_experiment(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1855E0U)));
    return target(self, p0);
}

// RVA 0x1856C4; ?start_node@json_writer@details@fc_tson@@AEAAXXZ; PDB internal.
inline void json_writer_start_node_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1856C4U)));
    target(self);
}

// RVA 0x1856F0; ?start_object@json_writer@details@fc_tson@@UEAAJPEBDI@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_start_object(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1856F0U)));
    return target(self, p0, p1);
}

// RVA 0x185710; ?static_change_callback@?$config_api@Vregistry_store@fc@@@fc@@CAXPEAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z; PDB internal.
inline void config_api_class_fc__registry_store__static_change_callback(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x185710U)));
    target(p0, p1);
}

// RVA 0x18571C; ?subscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@IIP6AXIIPEAX@Z0@Z; PDB internal.
[[nodiscard]] inline void* config_api_class_fc__registry_store__subscribe(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18571CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1857AC; ?subscribe_changes@registry_store@fc@@QEAAPEAU__FC_CHANGES_SUBSCRIPTION__@2@P6AXPEAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z0@Z; PDB internal.
[[nodiscard]] inline void* registry_store_subscribe_changes(void* self, const void* p0, void* p1) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1857ACU)));
    return target(self, p0, p1);
}

// RVA 0x185888; ?try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t fc_try_get_registry_value(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x185888U)));
    return target(self, p0, p1, p2);
}

// RVA 0x185AAC; ?unsubscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAXPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@@Z; PDB internal.
inline void config_api_class_fc__registry_store__unsubscribe(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x185AACU)));
    target(self, p0);
}

// RVA 0x185B54; ?unsubscribe_changes@registry_store@fc@@QEAAXPEAU__FC_CHANGES_SUBSCRIPTION__@2@@Z; PDB internal.
inline void registry_store_unsubscribe_changes(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x185B54U)));
    target(self, p0);
}

// RVA 0x185C40; ?write_id@json_writer@details@fc_tson@@AEAAXPEBDI@Z; PDB internal.
inline void json_writer_write_id(void* self, const void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x185C40U)));
    target(self, p0, p1);
}

// RVA 0x185CE0; ?write_minmax@json_writer@details@fc_tson@@UEAAJPEBDNN@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_write_minmax(void* self, const void* p0, double p1, double p2) {
    using Fn = std::int32_t (*)(void*, const void*, double, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x185CE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x185E70; ?write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z; PDB internal.
inline void json_writer_write_name_2(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x185E70U)));
    target(self, p0);
}

// RVA 0x197400; ?SbFilterProcedure_KernelBase@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_SbFilterProcedure_KernelBase(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x197400U)));
    return target(p0);
}

// RVA 0x1988B0; ?CancelProcessEapAuthPacket@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CancelProcessEapAuthPacket(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0);
}

// RVA 0x1988B0; ?CloseFidoAuthenticationSession@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CloseFidoAuthenticationSession(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0);
}

// RVA 0x1988B0; ?CreateAuthBuffer@@YAJPEBG0PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateAuthBuffer(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988B0; ?CreateResourceAccountAuthBuffer@@YAJPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateResourceAccountAuthBuffer(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1);
}

// RVA 0x1988B0; ?CreateTokenAuthBuffer@@YAJPEBG0PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateTokenAuthBuffer(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988B0; ?CreateTokenAuthBufferEx@@YAJPEBG0HPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateTokenAuthBufferEx(const void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988B0; ?DsAddCloneDCW@@YAKPEAXPEBG1PEAPEAG2PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DsAddCloneDCW(void* p0, const void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, const void*, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1988B0; ?GetFidoAuthenticationSessionStatus@@YAJPEAXPEAJPEAKPEAPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFidoAuthenticationSessionStatus(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1988B0; ?GetSerializedAuthBuffer@@YAJPEAXHPEAKPEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetSerializedAuthBuffer(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988B0; ?GetSstpDestinationInfo@@YAKPEAGPEAUPSSTP_DESTINATION_INFO@@PEAKE2PEAU_GUID@@PEAEKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetSstpDestinationInfo(void* p0, void* p1, void* p2, std::uint8_t p3, void* p4, void* p5, void* p6, std::uint32_t p7, std::int32_t p8) {
    using Fn = std::uint32_t (*)(void*, void*, void*, std::uint8_t, void*, void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x1988B0; ?HotPlugChildWithInvalidIdW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugChildWithInvalidIdW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988B0; ?HotPlugDriverBlockedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugDriverBlockedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988B0; ?HotPlugEjectVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugEjectVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988B0; ?HotPlugHibernateVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugHibernateVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988B0; ?HotPlugRemovalVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugRemovalVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988B0; ?HotPlugSafeRemovalNotificationW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugSafeRemovalNotificationW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988B0; ?HotPlugStandbyVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugStandbyVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988B0; ?HotPlugWarmEjectVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugWarmEjectVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988B0; ?KccExecuteTask@@YAKKPEAT__MIDL_drsuapi_0029@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KccExecuteTask(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1);
}

// RVA 0x1988B0; ?KccGetFailureCache@@YAKKPEAPEAU_DS_REPL_KCC_DSA_FAILURESW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KccGetFailureCache(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1);
}

// RVA 0x1988B0; ?KccUnInitializeWait@@YAKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KccUnInitializeWait(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0);
}

// RVA 0x1988B0; ?MprmsgGetErrorStringWithArgs@@YAKKPEAPEAGHPEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MprmsgGetErrorStringWithArgs(std::uint32_t p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988B0; ?NcaEngineClose@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaEngineClose(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0);
}

// RVA 0x1988B0; ?NcaEngineOpen@@YAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaEngineOpen(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0);
}

// RVA 0x1988B0; ?NcaExecuteAndCaptureLogs@@YAKPEAXPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaExecuteAndCaptureLogs(void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1);
}

// RVA 0x1988B0; ?NcaNetworkClose@@YAKPEAX0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaNetworkClose(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1);
}

// RVA 0x1988B0; ?NcaNetworkOpen@@YAKPEAXPEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaNetworkOpen(void* p0, const void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988B0; ?NcaStatusEventSubscribe@@YAKPEAXP6AX0PEBUNCA_STATUS_EVENT_@@@Z0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaStatusEventSubscribe(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988B0; ?NcaStatusEventUnsubscribe@@YAKPEAX0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaStatusEventUnsubscribe(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1);
}

// RVA 0x1988B0; ?NcaToggleNamePreferenceState@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaToggleNamePreferenceState(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0);
}

// RVA 0x1988B0; ?NrpStartRpcServer@@YAJE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NrpStartRpcServer(std::uint8_t p0) {
    using Fn = std::int32_t (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0);
}

// RVA 0x1988B0; ?NshDnsAddDnsServer@@YAKPEBGPEAPEAGKKKPEBXPEAH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NshDnsAddDnsServer(const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, const void* p5, void* p6) {
    using Fn = std::uint32_t (*)(const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1988B0; ?NshDnsDeleteDnsServer@@YAKPEBGPEAPEAGKKKPEBXPEAH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NshDnsDeleteDnsServer(const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, const void* p5, void* p6) {
    using Fn = std::uint32_t (*)(const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1988B0; ?NshDnsSetDnsServer@@YAKPEBGPEAPEAGKKKPEBXPEAH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NshDnsSetDnsServer(const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, const void* p5, void* p6) {
    using Fn = std::uint32_t (*)(const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1988B0; ?NshDnsShowDnsServers@@YAKPEBGPEAPEAGKKKPEBXPEAH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NshDnsShowDnsServers(const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, const void* p5, void* p6) {
    using Fn = std::uint32_t (*)(const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1988B0; ?PAL_CreateUnicastIpAddressEntry@Nfp@@YAKPEBU_MIB_UNICASTIPADDRESS_ROW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Nfp_PAL_CreateUnicastIpAddressEntry(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(self, p0);
}

// RVA 0x1988B0; ?PAL_DeleteUnicastIpAddressEntry@Nfp@@YAKPEBU_MIB_UNICASTIPADDRESS_ROW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Nfp_PAL_DeleteUnicastIpAddressEntry(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(self, p0);
}

// RVA 0x1988B0; ?StartChangingFidoPin@@YAJPEAXPEBG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StartChangingFidoPin(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988B0; ?StartSigningFidoClientData@@YAJPEAXPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StartSigningFidoClientData(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1);
}

// RVA 0x1988B0; ?Tbsi_Get_TCG_Logs@@YAIIPEAIPEAEI0I@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Tbsi_Get_TCG_Logs(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1988B0; ?feclient_EfsClientDecryptFile@@YAKPEBGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientDecryptFile(const void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1);
}

// RVA 0x1988B0; ?feclient_EfsClientDuplicateEncryptionInfo@@YAKPEBG0KKPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientDuplicateEncryptionInfo(const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::uint32_t (*)(const void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1988B0; ?feclient_EfsClientEncryptFileEx@@YAKPEBG0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientEncryptFileEx(const void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1);
}

// RVA 0x1988B0; ?feclient_EfsClientGetEncryptedFileVersion@@YAKPEBGPEAK1@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientGetEncryptedFileVersion(const void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988B0; ?feclient_EfsClientQueryProtectors@@YAKPEBGPEAPEAU_ENCRYPTION_PROTECTOR_LIST@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientQueryProtectors(const void* p0, void* p1) {
    using Fn = std::uint32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988B0U)));
    return target(p0, p1);
}

// RVA 0x1988C0; ?EfsDllDplAppKeyCachingFeatureEnabled@@YAHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EfsDllDplAppKeyCachingFeatureEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988C0U)));
    return target(p0);
}

// RVA 0x1988C0; ?TpmCertIsHealthCertOnBootEnabled@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertIsHealthCertOnBootEnabled() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988C0U)));
    return target();
}

// RVA 0x1988C0; ?TpmIsUseLegacyDictionaryAttackParametersPolicySet@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsUseLegacyDictionaryAttackParametersPolicySet() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988C0U)));
    return target();
}

// RVA 0x1988F0; ?CDPAccountFromWebAccount@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPAccountFromWebAccount(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPAcquireNetworkingInternal@@YAJPEADIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPAcquireNetworkingInternal(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988F0; ?CDPCreateAFSRegistrationClientInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAFSRegistrationClientInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPCreateAFSUserSettingsInternal@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAFSUserSettingsInternal(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPCreateAccountProviderInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAccountProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateActivity@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivity(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateActivityAsset@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityAsset(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateActivityAssetInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityAssetInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateActivityInternal@@YAJPEAU_GUID@@PEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPCreateActivityStoreInfoInternal@@YAJPEBD_NPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreInfoInternal(const void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988F0; ?CDPCreateActivityStoreInfoWatcher@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreInfoWatcher(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateActivityStoreInfoWatcherInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreInfoWatcherInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateActivityStoreReader@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreReader(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPCreateActivityStoreReaderInternal@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreReaderInternal(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPCreateAllDevicesQuery@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAllDevicesQuery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateAnonymousAccount@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAnonymousAccount(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateAppControlClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppControlClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateAppControlClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppControlClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateAppId@@YAJIPEBDG0PEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppId(std::uint32_t p0, const void* p1, std::uint16_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, std::uint16_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1988F0; ?CDPCreateAppRegistrationManager@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppRegistrationManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateAppRegistrationManagerInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppRegistrationManagerInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateAzureActiveDirectoryAccount@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAzureActiveDirectoryAccount(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPCreateBinaryClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateBinaryClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateBinaryHost@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryHost(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988F0; ?CDPCreateBinaryHostInternal@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryHostInternal(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988F0; ?CDPCreateBinaryHostWithSettings@@YAJPEAPEAX0PEBDIPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryHostWithSettings(void* p0, void* p1, const void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1988F0; ?CDPCreateCallbackNotifierInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCallbackNotifierInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateComObjectInternal@@YAJPEBD0_NAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateComObjectInternal(const void* p0, const void* p1, bool p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, bool, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1988F0; ?CDPCreateCrossPlatformAppId@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCrossPlatformAppId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateCrossPlatformAppIdFromAppId@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCrossPlatformAppIdFromAppId(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPCreateCurrentCrossPlatformAppId@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCurrentCrossPlatformAppId(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPCreateDedupedDevice@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDedupedDevice(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPCreateDedupedDeviceQuery@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDedupedDeviceQuery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateDedupedDeviceQueryInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDedupedDeviceQueryInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateDedupedDeviceQueryParameters@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDedupedDeviceQueryParameters(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateDeviceInternal@@YAJPEAPEAXPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceInternal(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988F0; ?CDPCreateDeviceQuery@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceQuery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateDeviceQueryInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceQueryInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPCreateDeviceQueryWithIdentity@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceQueryWithIdentity(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPCreateDirectNotificationHost@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDirectNotificationHost(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateEnvironmentManagerInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateEnvironmentManagerInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateHttpRequestInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateHttpRequestInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateMessagingHost@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMessagingHost(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988F0; ?CDPCreateMessagingHostInternal@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMessagingHostInternal(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988F0; ?CDPCreateMicrosoftAccount@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMicrosoftAccount(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPCreateRemoteUserInternal@@YAJ_NPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateRemoteUserInternal(bool p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(bool, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988F0; ?CDPCreateResource@@YAJPEAD00PEAPEADGPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateResource(void* p0, void* p1, void* p2, void* p3, std::uint16_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1988F0; ?CDPCreateResourceCollection@@YAJPEAPEAD0GPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateResourceCollection(void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988F0; ?CDPCreateSettingsInteropInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateSettingsInteropInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateTask@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTask(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateTaskInternal@@YAJPEAU_GUID@@PEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTaskInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPCreateTelemetryTask@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTelemetryTask(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateTelemetryTaskInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTelemetryTaskInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateTestActivityAsset@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTestActivityAsset(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateUserInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateUserInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPCreateUserNotificationClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateUserNotificationClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPCreateUserServiceNotificationClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateUserServiceNotificationClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPFixAccounts@@YAJPEAUHWND__@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPFixAccounts(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPGetAFCInitializer@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetAFCInitializer(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPGetAccountProviderInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetAccountProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPGetAccountsNeedAttention@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetAccountsNeedAttention(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPGetActivityStore@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStore(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPGetActivityStoreForAccount@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForAccount(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPGetActivityStoreForAccountInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForAccountInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPGetActivityStoreForStoreInfo@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForStoreInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPGetActivityStoreForStoreInfoInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForStoreInfoInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPGetActivityStoreInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPGetCloudNotificationProviderInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetCloudNotificationProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPGetCoreInitializer@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetCoreInitializer(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPGetDeviceCache@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetDeviceCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPGetDeviceCacheInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetDeviceCacheInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPGetHost@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetHost(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPGetLogger@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetLogger(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPGetNearShareAuthorizationPolicyOfInteractiveUser@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetNearShareAuthorizationPolicyOfInteractiveUser(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPGetRelayInitializer@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetRelayInitializer(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPGetResourceHandler@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetResourceHandler(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPGetResourceManager@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetResourceManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPGetSDKAuthorizationPolicyOfInteractiveUser@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetSDKAuthorizationPolicyOfInteractiveUser(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPGetSGSocket@@YAJPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetSGSocket(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPGetSystemAppId@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetSystemAppId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPGetUserActivitySettings@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetUserActivitySettings(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPGetUserActivitySettingsInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetUserActivitySettingsInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPGetUserCollectionInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetUserCollectionInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPInitialize@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?CDPInitializeForService@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeForService(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPInitializeSGPowerOnPacket@@YAJPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeSGPowerOnPacket(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPInitializeUserService@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeUserService() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?CDPInitializeUserServicePhase2@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeUserServicePhase2() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?CDPIsEnabled@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPIsEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPRegisterActivityConflictResolverInternal@@YAJIPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPRegisterActivityConflictResolverInternal(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPReleaseNetworkingInternal@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPReleaseNetworkingInternal(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPSetAccountProviderInternal@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetAccountProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPSetAppControlHostCallback@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetAppControlHostCallback(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CDPSetExtendedLocalDeviceStatus@@YAJEE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetExtendedLocalDeviceStatus(std::uint8_t p0, std::uint8_t p1) {
    using Fn = std::int32_t (*)(std::uint8_t, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CDPSetServicePid@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetServicePid() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?CDPStartCCSPolling@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPStartCCSPolling() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?CDPStopCCSPolling@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPStopCCSPolling() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?CStdAsyncStubBuffer2_Connect@@YAJPEAUIRpcStubBuffer@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer2_Connect(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CStdAsyncStubBuffer_Connect@@YAJPEAUIRpcStubBuffer@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer_Connect(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CStdAsyncStubBuffer_Invoke@@YAJPEAUIRpcStubBuffer@@PEAUtagRPCOLEMESSAGE@@PEAUIRpcChannelBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer_Invoke(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988F0; ?CStdAsyncStubBuffer_QueryInterface@@YAJPEAUIRpcStubBuffer@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer_QueryInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988F0; ?CStdStubBuffer2_Connect@@YAJPEAUIRpcStubBuffer@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdStubBuffer2_Connect(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CStdStubBuffer2_QueryInterface@@YAJPEAUIRpcStubBuffer@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdStubBuffer2_QueryInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988F0; ?ConvertJsonValueToVariant@@YAJPEAUIJsonValue@@PEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ConvertJsonValueToVariant(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?CreateProviderAggregator@Nfp@@YAJ_NPEAPEAUIProviderAggregator@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_CreateProviderAggregator(void* self, bool p0, void* p1) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(self, p0, p1);
}

// RVA 0x1988F0; ?CreateQueryStringBuilder@@YAJPEAPEAUIQueryStringBuilder@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateQueryStringBuilder(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?CvInitialize@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CvInitialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?CvUninitialize@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CvUninitialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?DecodeWspHeaders@@YAJPEAEKPEAPEAEPEAKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DecodeWspHeaders(void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1988F0; ?DumpAllManifests@@YAJQEBGPEAUIRtlSystemIsolationLayer@Rtl@Windows@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DumpAllManifests(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?ExpandCabFile@@YAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExpandCabFile(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?FveDeleteRecoveryPasswordsFromCloudDomain@@YAJPEBGPEAU_FVE_AAD_DELETE_REQUEST@@KHPEAH2PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FveDeleteRecoveryPasswordsFromCloudDomain(const void* p0, void* p1, std::uint32_t p2, std::int32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1988F0; ?FveGetAllRecoveryPasswordsFromCloudDomain@@YAJHPEAKPEAPEAPEAU_FVE_AAD_GET_RESPONSE@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FveGetAllRecoveryPasswordsFromCloudDomain(std::int32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988F0; ?FveGetSkyDriveRecoveryPasswordBackupAccount@@YAJPEAGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FveGetSkyDriveRecoveryPasswordBackupAccount(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988F0; ?FveRecoveryPasswordAccountStrToBufObfuscate@@YAJPEAG0KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FveRecoveryPasswordAccountStrToBufObfuscate(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988F0; ?GetAndSendSigningInfo@@YAJQEBG000@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetAndSendSigningInfo(const void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988F0; ?HcsGetWorkerProcessJob@@YAJPEAUHCS_SYSTEM__@@KKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HcsGetWorkerProcessJob(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988F0; ?HvsiPolicyManager_SendPolicyChangedWnf@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_HvsiPolicyManager_SendPolicyChangedWnf() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?HvsiPolicyManager_SendWnfs@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_HvsiPolicyManager_SendWnfs() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?LoadJsonFromFile@@YAJPEBGPEAPEAUIJsonValue@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadJsonFromFile(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?MapExceptionToHResult@@YAJAEBVexception@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapExceptionToHResult(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?NoiseCloseHandle@@YAJPEAUNOISE_HANDLE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NoiseCloseHandle(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?NoiseHandshakeGetHash@@YAJPEAUNOISE_HANDLE__@@KPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NoiseHandshakeGetHash(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988F0; ?NoiseHandshakeInitialize@@YAJPEAUNOISE_HANDLE__@@QEBGQEAX11_NQEAEK24K4K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NoiseHandshakeInitialize(void* p0, const void* p1, const void* p2, const void* p3, const void* p4, bool p5, const void* p6, std::uint32_t p7, const void* p8, const void* p9, std::uint32_t p10, const void* p11, std::uint32_t p12) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, const void*, bool, const void*, std::uint32_t, const void*, const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x1988F0; ?NoiseHandshakeProcessMessage@@YAJPEAUNOISE_HANDLE__@@QEAEKKPEAEPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NoiseHandshakeProcessMessage(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1988F0; ?NoiseOpenHandle@@YAJPEAPEAUNOISE_HANDLE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NoiseOpenHandle(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?NoiseTransportMesssageDecrypt@@YAJPEAUNOISE_HANDLE__@@QEAEKKPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NoiseTransportMesssageDecrypt(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1988F0; ?NoiseTransportMesssageEncrypt@@YAJPEAUNOISE_HANDLE__@@QEAEKKPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NoiseTransportMesssageEncrypt(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1988F0; ?OpenContainerDownloadsFolderOnHost@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_OpenContainerDownloadsFolderOnHost() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?PAL_AllowNetworkInterface@Nfp@@YAJAEAU_GUID@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_AllowNetworkInterface(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(self, p0, p1);
}

// RVA 0x1988F0; ?PAL_ConvertAppIdToPackageName@Nfp@@YAJPEAGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_ConvertAppIdToPackageName(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(self, p0, p1);
}

// RVA 0x1988F0; ?PAL_CreateForegroundNotifier@Nfp@@YAJKPEAUIForegroundNotification@1@_NPEAPEAUIForegroundNotifier@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_CreateForegroundNotifier(void* self, std::uint32_t p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1988F0; ?PAL_GetCallingApplicationInfo@Nfp@@YAJPEAPEAGPEAPEAXPEA_NPEAK3@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_GetCallingApplicationInfo(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1988F0; ?PAL_IsCallerAssignedAccessUser@Nfp@@YAJKPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_IsCallerAssignedAccessUser(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(self, p0, p1);
}

// RVA 0x1988F0; ?PAL_IsInteractiveApplicationId@Nfp@@YAJPEBGKPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_IsInteractiveApplicationId(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1988F0; ?PAL_OpenProcessForQuery@Nfp@@YAJHKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_OpenProcessForQuery(void* self, std::int32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1988F0; ?PAL_ServiceFreeTransientObjectSecurityAttribute@Nfp@@YAJPEAPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_ServiceFreeTransientObjectSecurityAttribute(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(self, p0);
}

// RVA 0x1988F0; ?PAL_ServiceQueryTransientObjectSecurityAttribute@Nfp@@YAJPEBGPEAPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_ServiceQueryTransientObjectSecurityAttribute(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(self, p0, p1);
}

// RVA 0x1988F0; ?ParseJson@@YAJPEBGPEAPEAUIJsonValue@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ParseJson(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?RsopAccessCheckByTypeInternal@@YAJPEAX00KPEAU_OBJECT_TYPE_LIST@@KPEAU_GENERIC_MAPPING@@PEAU_PRIVILEGE_SET@@PEAK4PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopAccessCheckByTypeInternal(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5, void* p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x1988F0; ?RsopFileAccessCheckInternal@@YAJPEAGPEAXKPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopFileAccessCheckInternal(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1988F0; ?RsopResetPolicySettingStatusInternal@@YAJKPEAUIWbemServices@@PEAUIWbemClassObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopResetPolicySettingStatusInternal(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988F0; ?RsopSetPolicySettingStatusInternal@@YAJKPEAUIWbemServices@@PEAUIWbemClassObject@@KPEAU_POLICYSETTINGSTATUSINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopSetPolicySettingStatusInternal(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1988F0; ?SetupForOfflineRollback@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_SetupForOfflineRollback() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?SubmitRequestForData@@YAJPEBGK00PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubmitRequestForData(const void* p0, std::uint32_t p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1988F0; ?SubmitRequestForSettings@@YAJPEBGK00PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubmitRequestForSettings(const void* p0, std::uint32_t p1, const void* p2, const void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1988F0; ?Tpm20CanClearUsingAuthPolicy@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20CanClearUsingAuthPolicy(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?Tpm20ClearUsingAuthPolicy@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20ClearUsingAuthPolicy() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?Tpm20GetCompleteManufacturerVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20GetCompleteManufacturerVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?Tpm20GetResetResumeCount@@YAJPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20GetResetResumeCount(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?Tpm20IsResetLockoutCountNeeded@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20IsResetLockoutCountNeeded(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?Tpm20ResetLockoutCountIfNeeded@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20ResetLockoutCountIfNeeded(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmAddBlockedCommand@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmAddBlockedCommand(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmCertCheckEkCertMatchedEkPub@@YAJPEAEI0I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertCheckEkCertMatchedEkPub(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988F0; ?TpmCertDeleteHealthCert@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertDeleteHealthCert(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmCertDeleteHealthEndpoint@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertDeleteHealthEndpoint() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?TpmCertGetCurrentProtocolVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetCurrentProtocolVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmCertGetEkCertFromWeb@@YAJIHPEAEI0PEAIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetEkCertFromWeb(std::uint32_t p0, std::int32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1988F0; ?TpmCertGetEkCertFromWebEx@@YAJIHPEAEI0PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetEkCertFromWebEx(std::uint32_t p0, std::int32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1988F0; ?TpmCertGetFormattedHASUrl@@YAJPEAXIPEAGIPEAEPEAI13131PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetFormattedHASUrl(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x1988F0; ?TpmCertGetFormattedUrl@@YAJPEAXIPEAEIPEAGPEAI232PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetFormattedUrl(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x1988F0; ?TpmCertGetFwLinkId@@YAJIIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetFwLinkId(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988F0; ?TpmCertGetHealthCert@@YAJPEAIPEAEPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthCert(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988F0; ?TpmCertGetHealthCorrelationId@@YAJPEAGPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthCorrelationId(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988F0; ?TpmCertGetHealthEndpoint@@YAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthEndpoint(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmCertGetHealthForceRetrieve@@YAJPEAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthForceRetrieve(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmCertGetHealthStatusCode@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthStatusCode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmCertGetHealthStatusRequestBlob@@YAJPEAEI0I0I0PEAIPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthStatusRequestBlob(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x1988F0; ?TpmCertGetIsActiveZeroExhaust@@YAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetIsActiveZeroExhaust(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmCertGetMaximumSupportedProtocolVersion@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetMaximumSupportedProtocolVersion(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmCertGetPreferredMaximumProtocolVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetPreferredMaximumProtocolVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmCertGetTpmManufacturerId@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetTpmManufacturerId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmCertInstallEkCertInRegistry@@YAJPEAEI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertInstallEkCertInRegistry(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmCertInstallNvEkCerts@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertInstallNvEkCerts() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?TpmCertPostHealthXmlData@@YAJPEAEIIIPEBG10PEAIPEAG22@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertPostHealthXmlData(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x1988F0; ?TpmCertQueryEkPub@@YAJPEAEPEAIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertQueryEkPub(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988F0; ?TpmCertSetHealthEndpoint@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertSetHealthEndpoint(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmCertSetHealthForceRetrieve@@YAJHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertSetHealthForceRetrieve(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmCertSetHealthStatusCode@@YAJIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertSetHealthStatusCode(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmCertSetPreferredMaximumProtocolVersion@@YAJIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertSetPreferredMaximumProtocolVersion(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmCertVerifyHealthCertFromWeb@@YAJPEAEI0IPEAG0I1PEAI12@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertVerifyHealthCertFromWeb(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x1988F0; ?TpmChangeOwnerAuth@@YAJPEBG0EE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmChangeOwnerAuth(const void* p0, const void* p1, std::uint8_t p2, std::uint8_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint8_t, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988F0; ?TpmCheckCreateWindowsAIK@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCheckCreateWindowsAIK(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmClear@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmClear(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmClearUsingPhysicalPresence@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmClearUsingPhysicalPresence() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?TpmClearWithPolicyOrPPI@@YAJPEA_NPEAW4TPMClearStates@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmClearWithPolicyOrPPI(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmConvertToOwnerAuth@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmConvertToOwnerAuth(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988F0; ?TpmCreateEndorsementKeyPair@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCreateEndorsementKeyPair() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?TpmDeleteOwnerAuth@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmDeleteOwnerAuth() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?TpmDisable@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmDisable(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmDisableAutoProvisioning@@YAJE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmDisableAutoProvisioning(std::uint8_t p0) {
    using Fn = std::int32_t (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmEKCertValidateAndCleanup@@YAJPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmEKCertValidateAndCleanup(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmEnable@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmEnable(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmEnableAutoProvisioning@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmEnableAutoProvisioning() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?TpmEnrollWindowsAikCertificate@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmEnrollWindowsAikCertificate() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?TpmFetchEkCertificate@@YAJIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmFetchEkCertificate(std::uint32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmGatherLogs@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGatherLogs(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmGetCapLockoutInfo@@YAJPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetCapLockoutInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmGetDeviceInformation@@YAJPEAUTPMDeviceInformation@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetDeviceInformation(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmGetDictionaryAttackParameters@@YAJPEAI00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetDictionaryAttackParameters(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988F0; ?TpmGetEffectiveGroupPolicyOwnerAuthLevel@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetEffectiveGroupPolicyOwnerAuthLevel(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmGetEndorsementKeyCertificateState@@YAJPEAW4TpmEKCertState@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetEndorsementKeyCertificateState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmGetHealthCertRequest@@YAJIHPEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetHealthCertRequest(std::uint32_t p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988F0; ?TpmGetInformationFromTcgLog@@YAJGIQEAEI0PEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetInformationFromTcgLog(std::uint16_t p0, std::uint32_t p1, const void* p2, std::uint32_t p3, const void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint32_t, const void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1988F0; ?TpmGetInstalledEkCertificateCount@@YAJPEAI00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetInstalledEkCertificateCount(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988F0; ?TpmGetIntelMEFirmwareVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetIntelMEFirmwareVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmGetIsClearPossible@@YAJPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetIsClearPossible(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmGetNumberOfEkCertsInNV@@YAJPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetNumberOfEkCertsInNV(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmGetOrderlyShutdownInfo@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOrderlyShutdownInfo(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmGetOwnerAuth@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOwnerAuth(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmGetOwnerAuthForEscrow@@YAJPEAIPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOwnerAuthForEscrow(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988F0; ?TpmGetOwnerAuthStatus@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOwnerAuthStatus(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmGetOwnershipAuthBits@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOwnershipAuthBits(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmGetPPIVersion@@YAJPEAGIPEAI1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPPIVersion(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988F0; ?TpmGetPcrValuesFromHardware@@YAJPEAGPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPcrValuesFromHardware(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988F0; ?TpmGetPhysicalPresenceConfirmationStatus@@YAJIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPhysicalPresenceConfirmationStatus(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmGetPhysicalPresenceRequest@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPhysicalPresenceRequest(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmGetPhysicalPresenceResponse@@YAJPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPhysicalPresenceResponse(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmGetPhysicalPresenceTransition@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPhysicalPresenceTransition(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmGetPssSalt@@YAJPEAKPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPssSalt(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988F0; ?TpmGetRandomAuthValue@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetRandomAuthValue(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmGetSignedEKFromVendorCommand@@YAJIPEAEI0PEAI1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetSignedEKFromVendorCommand(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1988F0; ?TpmGetSrkADThumbprint@@YAJIPEBEPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetSrkADThumbprint(std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988F0; ?TpmGetSrkPublicKeyModulus@@YAJPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetSrkPublicKeyModulus(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmGetTcgLog@@YAJPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetTcgLog(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmGetTpmVersion@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetTpmVersion(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmGetVerificationRequest@@YAJIPEAEIPEAG0PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetVerificationRequest(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1988F0; ?TpmGet_IsPpiVersion12@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_IsPpiVersion12(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmGet_IsTpmPresent@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_IsTpmPresent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmGet_IsTpmVersion20@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_IsTpmVersion20(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmGet_ManufacturerId@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_ManufacturerId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmGet_ManufacturerVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_ManufacturerVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmGet_ManufacturerVersionInfo@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_ManufacturerVersionInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmGet_PhysicalPresenceVersionInfo@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_PhysicalPresenceVersionInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmGet_SpecVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_SpecVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmHasVulnerableFW@@YAJPEA_NPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmHasVulnerableFW(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmHealthCertGetAndVerify@@YAJPEBGPEAIPEAG1PEAU_FILETIME@@PEAE1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmHealthCertGetAndVerify(const void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1988F0; ?TpmImportOwnerAuth@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmImportOwnerAuth(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmIsActivated@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsActivated(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmIsAutoProvisioningEnabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsAutoProvisioningEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmIsAutoProvisioningEnabledEx@@YAJPEAE0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsAutoProvisioningEnabledEx(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmIsCommandBlocked@@YAJIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsCommandBlocked(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmIsCommandPresent@@YAJIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsCommandPresent(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmIsEnabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmIsEndorsementKeyPairPresent@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsEndorsementKeyPairPresent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmIsFIPS@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsFIPS(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmIsKeyAttestationCapable@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsKeyAttestationCapable(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmIsLockedOut@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsLockedOut(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmIsOwned@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsOwned(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmIsOwnerClearDisabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsOwnerClearDisabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmIsOwnershipAllowed@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsOwnershipAllowed(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmIsPhysicalClearDisabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsPhysicalClearDisabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmIsPhysicalPresenceHardwareEnabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsPhysicalPresenceHardwareEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmIsReady@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsReady(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmIsReadyInformation@@YAJPEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsReadyInformation(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmIsSrkAuthCompatible@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsSrkAuthCompatible(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmOwnerAuthEscrowed@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmOwnerAuthEscrowed(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmPrepForNgc@@YAJPEAE0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmPrepForNgc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmProvision@@YAJEEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmProvision(std::uint8_t p0, std::uint8_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint8_t, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988F0; ?TpmProvisionEkCert@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmProvisionEkCert() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?TpmRemoveBlockedCommand@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRemoveBlockedCommand(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmRemoveRegisteredWindowsAIK@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRemoveRegisteredWindowsAIK() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?TpmResetAuthLockOut@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmResetAuthLockOut(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmResetSrkAuth@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmResetSrkAuth(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmRetrieveEkCertOrReschedule@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveEkCertOrReschedule() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?TpmRetrieveEkCertificate@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveEkCertificate() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?TpmRetrieveEkCertificateURL@@YAJPEAGIPEAI_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveEkCertificateURL(void* p0, std::uint32_t p1, void* p2, bool p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988F0; ?TpmRetrieveEkCertificateURLEx@@YAJPEAGIPEAIGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveEkCertificateURLEx(void* p0, std::uint32_t p1, void* p2, std::uint16_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1988F0; ?TpmRetrieveHealthCertOrReschedule@@YAJPEAGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveHealthCertOrReschedule(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1988F0; ?TpmRetrieveHealthCertificate@@YAJPEBGHPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveHealthCertificate(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988F0; ?TpmSelfTest@@YAJPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSelfTest(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmSetDictionaryAttackParameters@@YAJPEBGIII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSetDictionaryAttackParameters(const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1988F0; ?TpmSetPhysicalPresenceRequest@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSetPhysicalPresenceRequest(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmSetPhysicalPresenceRequestEx@@YAJII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSetPhysicalPresenceRequestEx(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?TpmSetToLegacyDictionaryAttackParameters@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSetToLegacyDictionaryAttackParameters() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?TpmSyncEkCertStores@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSyncEkCertStores() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?TpmTakeOwnership@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmTakeOwnership(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?TpmVerifyDeviceHealth@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmVerifyDeviceHealth() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?TpmWriteInformationSnapshotFile@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmWriteInformationSnapshotFile(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?UpdateContainerSandboxInternal@@YAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateContainerSandboxInternal(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1);
}

// RVA 0x1988F0; ?VerifySelfSignedImageFile@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VerifySelfSignedImageFile(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?WSDRemoveFirewallCheck@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WSDRemoveFirewallCheck(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?WldpIsProductionConfiguration@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpIsProductionConfiguration(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?WldpIsWcosProductionConfiguration@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpIsWcosProductionConfiguration(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?WldpQueryWindowsLockdownMode@@YAJPEAW4WLDP_WINDOWS_LOCKDOWN_MODE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpQueryWindowsLockdownMode(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?WldpQueryWindowsLockdownRestriction@@YAJPEAW4WLDP_WINDOWS_LOCKDOWN_RESTRICTION@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpQueryWindowsLockdownRestriction(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0);
}

// RVA 0x1988F0; ?WldpResetProductionConfiguration@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpResetProductionConfiguration() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?WldpResetWcosProductionConfiguration@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpResetWcosProductionConfiguration() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target();
}

// RVA 0x1988F0; ?efswrt_GetEnterpriseActionForCopy@@YAJPEAX0PEBG1KHHPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_efswrt_GetEnterpriseActionForCopy(void* p0, void* p1, const void* p2, const void* p3, std::uint32_t p4, std::int32_t p5, std::int32_t p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::uint32_t, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x1988F0; ?efswrt_ProtectFileToIdentity@@YAJPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_efswrt_ProtectFileToIdentity(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1988F0U)));
    return target(p0, p1, p2);
}

// RVA 0x198C60; ?HvsiPolicyManager_GetRebootNeeded@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_HvsiPolicyManager_GetRebootNeeded() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198C60U)));
    return target();
}

// RVA 0x198C60; ?HvsiPolicyManager_IsWdagInstalled@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_HvsiPolicyManager_IsWdagInstalled() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198C60U)));
    return target();
}

// RVA 0x198C60; ?IsFileLaunchForWdagEnabled@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_IsFileLaunchForWdagEnabled() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198C60U)));
    return target();
}

// RVA 0x198C60; ?IsPlatformModeEnabled@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_IsPlatformModeEnabled() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198C60U)));
    return target();
}

// RVA 0x198C60; ?IsSaveFilesToHostEnabled@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_IsSaveFilesToHostEnabled() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198C60U)));
    return target();
}

// RVA 0x198C60; ?KerbKdcReplyContainsTgt@@YAEPEAUKERB_ENCRYPTED_KDC_REPLY@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_KerbKdcReplyContainsTgt(void* p0) {
    using Fn = std::uint8_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198C60U)));
    return target(p0);
}

// RVA 0x198C60; ?PAL_IsMachineDomainJoined@Nfp@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool Nfp_PAL_IsMachineDomainJoined(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198C60U)));
    return target(self);
}

// RVA 0x198E80; ?LsaOfflineCreateSecret@@YAJPEAXPEAU_UNICODE_STRING@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LsaOfflineCreateSecret(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198E80U)));
    return target(p0, p1, p2);
}

// RVA 0x198E80; ?LsaOfflineOpenPolicyExternal@@YAJPEAG000PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LsaOfflineOpenPolicyExternal(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198E80U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x198E80; ?SamOfflineConnectExternal@@YAJPEAG000PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SamOfflineConnectExternal(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198E80U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x198EE0; ?CleanBrowserEmulationCache@@YAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CleanBrowserEmulationCache(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0);
}

// RVA 0x198EE0; ?ClearSessionBasedEmulationData@@YAJHPEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClearSessionBasedEmulationData(std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1);
}

// RVA 0x198EE0; ?CoInternetGetBrowserEmulationState@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetGetBrowserEmulationState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0);
}

// RVA 0x198EE0; ?CoInternetGetBrowserUserAgentMode@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetGetBrowserUserAgentMode(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0);
}

// RVA 0x198EE0; ?CoInternetSetBrowserEmulationState@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetSetBrowserEmulationState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0);
}

// RVA 0x198EE0; ?CoInternetSetBrowserUserAgentMode@@YAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetSetBrowserUserAgentMode(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0);
}

// RVA 0x198EE0; ?CreateBrowserEmulationFilter@@YAJHPEAPEAUIBrowserEmulationFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateBrowserEmulationFilter(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1);
}

// RVA 0x198EE0; ?CreateDomainListBrowserEmulationFilter@@YAJHPEAPEAUIDomainListBrowserEmulationFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDomainListBrowserEmulationFilter(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1);
}

// RVA 0x198EE0; ?CreateIETldListManager@@YAJPEAPEAUIIETldListManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateIETldListManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0);
}

// RVA 0x198EE0; ?CreateReadOnlyBrowserEmulationFilter@@YAJHPEAPEAUIReadOnlyBrowserEmulationFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateReadOnlyBrowserEmulationFilter(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1);
}

// RVA 0x198EE0; ?DeleteBrowserEmulationUserData@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteBrowserEmulationUserData(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0);
}

// RVA 0x198EE0; ?DoesSiteRequireActiveX@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DoesSiteRequireActiveX(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1);
}

// RVA 0x198EE0; ?DoesSiteRequireVBScript@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DoesSiteRequireVBScript(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1);
}

// RVA 0x198EE0; ?GetActiveXCompatFlags@@YAJPEAUIUri@@PEAHPEAU_GUID@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetActiveXCompatFlags(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x198EE0; ?GetMinLayoutWidthFromCVList@@YAJPEAUIUri@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMinLayoutWidthFromCVList(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1);
}

// RVA 0x198EE0; ?GetZoneFromFileUri@@YAJPEAUIUri@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromFileUri(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1);
}

// RVA 0x198EE0; ?GetZoneFromUriPrivate@@YAJPEAUIInternetSecurityManagerEx2@@PEAUIUri@@PEAKKPEAPEAG2K2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromUriPrivate(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x198EE0; ?GetZoneFromUrlPrivate@@YAJPEAUIInternetSecurityManager@@PEBGPEAKKK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromUrlPrivate(void* p0, const void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x198EE0; ?GetZoneFromUrlPrivateForWebPlatform@@YAJPEAUIWebPlatformSecurityManager@@PEAUIUri@@PEAKKPEAPEAG2K2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromUrlPrivateForWebPlatform(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x198EE0; ?IEGetZoneIUri@@YAJPEAUIUri@@HPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IEGetZoneIUri(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x198EE0; ?IEGetZoneIUriEx@@YAJPEAUIUri@@HPEAK1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IEGetZoneIUriEx(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x198EE0; ?InitializeChannelBasedConnectionForProviderProxy@@YAJPEAUHWND__@@IK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeChannelBasedConnectionForProviderProxy(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1, p2);
}

// RVA 0x198EE0; ?IsRedirectToBrokerNeeded@@YAJPEBGPEBX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsRedirectToBrokerNeeded(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1);
}

// RVA 0x198EE0; ?LCIEGetRedirectionPolicyForURL2@@YAJPEBGHHKPEAKPEAHPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LCIEGetRedirectionPolicyForURL2(const void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x198EE0; ?LCIEGetRedirectionPolicyForURL@@YAJPEBGHHKPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LCIEGetRedirectionPolicyForURL(const void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x198EE0; ?MapBrowserEmulationStateToUserAgent@@YAJPEBXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapBrowserEmulationStateToUserAgent(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1);
}

// RVA 0x198EE0; ?MapUriToBrowserEmulationState@@YAJPEAUIInternetSecurityManagerEx2@@PEAUIUri@@HPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapUriToBrowserEmulationState(void* p0, void* p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x198EE0; ?RegisterPermanentUrlRedirectionPolicyManager@@YAJPEAUIUrlRedirectionPolicyManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterPermanentUrlRedirectionPolicyManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0);
}

// RVA 0x198EE0; ?ShouldAllowBFCaching@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowBFCaching(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1);
}

// RVA 0x198EE0; ?ShouldAllowFlashForImmersiveBrowser@@YAJPEAUIUri@@HPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowFlashForImmersiveBrowser(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1, p2);
}

// RVA 0x198EE0; ?ShouldAllowGDITextMetrics@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowGDITextMetrics(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1);
}

// RVA 0x198EE0; ?ShouldAllowNaturalTextMetrics@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowNaturalTextMetrics(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1);
}

// RVA 0x198EE0; ?ShouldEnableUTF8QueryString@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldEnableUTF8QueryString(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1);
}

// RVA 0x198EE0; ?ShouldRestrictPrerender@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldRestrictPrerender(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target(p0, p1);
}

// RVA 0x198EE0; ?UnregisterPermanentUrlRedirectionPolicyManager@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_UnregisterPermanentUrlRedirectionPolicyManager() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target();
}

// RVA 0x198EE0; ?Urlmon_CleanIETldListCache@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_Urlmon_CleanIETldListCache() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198EE0U)));
    return target();
}

// RVA 0x198F00; ?EventAccessControlDLOAD@@YAKPEAU_GUID@@KPEAXKE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EventAccessControlDLOAD(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, std::uint8_t p4) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198F00U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x198F00; ?EventAccessQueryDLOAD@@YAKPEAU_GUID@@PEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EventAccessQueryDLOAD(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198F00U)));
    return target(p0, p1, p2);
}

// RVA 0x198F00; ?EventAccessRemoveDLOAD@@YAKPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EventAccessRemoveDLOAD(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198F00U)));
    return target(p0);
}

// RVA 0x198F00; ?ProcessTraceBufferDecrementReferenceDLOAD@@YAKPEBUETW_BUFFER_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ProcessTraceBufferDecrementReferenceDLOAD(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198F00U)));
    return target(p0);
}

// RVA 0x198F00; ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ProcessTraceDLOAD(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198F00U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x198F00; ?QueryAllTracesWDLOAD@@YAKPEAPEAU_EVENT_TRACE_PROPERTIES@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_QueryAllTracesWDLOAD(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198F00U)));
    return target(p0, p1, p2);
}

// RVA 0x198F00; ?StartTraceWDLOAD@@YAKPEA_KPEBGPEAU_EVENT_TRACE_PROPERTIES@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_StartTraceWDLOAD(void* p0, const void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198F00U)));
    return target(p0, p1, p2);
}

// RVA 0x198F00; ?StopTraceWDLOAD@@YAKPEA_KPEBGPEAU_EVENT_TRACE_PROPERTIES@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_StopTraceWDLOAD(void* p0, const void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198F00U)));
    return target(p0, p1, p2);
}

// RVA 0x1990A0; ?GetCatalogCRMClerk@@YAJPEAPEAUICrmLogControl@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCatalogCRMClerk(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1990A0U)));
    return target(p0);
}

// RVA 0x1990A0; ?GetObjectContext@@YAJPEAPEAUIObjectContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetObjectContext(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1990A0U)));
    return target(p0);
}

// RVA 0x199100; ?ActivatorUpdateForIsRouterChanges@@YAJPEAUISimpleTableDispenser@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ActivatorUpdateForIsRouterChanges(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x199100U)));
    return target(p0, p1);
}

// RVA 0x199100; ?FreezeLocalTransactionManagers@@YAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FreezeLocalTransactionManagers(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x199100U)));
    return target(p0, p1);
}

// RVA 0x199100; ?ThawLocalTransactionManagers@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ThawLocalTransactionManagers() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x199100U)));
    return target();
}

// RVA 0x199100; ?UpdateFromAppChange@@YAJPEAUISimpleTableDispenser@@PEAUISimpleTableWrite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateFromAppChange(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x199100U)));
    return target(p0, p1);
}

// RVA 0x199170; ?CvCreateDataSource@@YAJKGKPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CvCreateDataSource(std::uint32_t p0, std::uint16_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint16_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x199170U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1991B0; ?ServerGetApplicationType@@YAJPEAUISimpleTableDispenser@@AEBU_GUID@@PEAW4__MIDL___MIDL_itf_registrar_0000_0000_0001@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ServerGetApplicationType(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1991B0U)));
    return target(p0, p1, p2);
}

// RVA 0x199370; ?GetMTAThreadPoolMetrics@@YAHPEAUMTA_METRICS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMTAThreadPoolMetrics(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x199370U)));
    return target(p0);
}

// RVA 0x1997E0; ?GetAutoUpdatePolicy@@YAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetAutoUpdatePolicy(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1997E0U)));
    return target(p0);
}

// RVA 0x1997E0; ?ReleaseAutoUpdatePolicy@@YAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseAutoUpdatePolicy(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1997E0U)));
    return target(p0);
}

// RVA 0x1997E0; ?ReleaseEnterprisePolicyValue@@YAJPEAPEAUtagEnterprisePolicyValue_V1@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseEnterprisePolicyValue(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1997E0U)));
    return target(p0);
}

// RVA 0x1997E0; ?ReleaseUpdatePolicyValue@@YAJPEAPEAUtagUpdatePolicyValue_V1@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseUpdatePolicyValue(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1997E0U)));
    return target(p0);
}

// RVA 0x199890; ?DuiCreateObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DuiCreateObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x199890U)));
    return target(p0, p1, p2);
}

// RVA 0x199950; ?TpmSetInstance@@YAEPEAVCTpmCoreClass@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_TpmSetInstance(void* p0) {
    using Fn = std::uint8_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x199950U)));
    return target(p0);
}

// RVA 0x199A50; ?DrawGadgetTree@@YAHPEAUHGADGET__@@PEAUHDC__@@PEBUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawGadgetTree(void* p0, void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x199A50U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x19A060; ?GetIslandCount@@YAKPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIslandCount(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19A060U)));
    return target(p0);
}

// RVA 0x19A080; ?GetPeripheralNameByMask@@YAPEAGK@Z; PDB internal.
[[nodiscard]] inline void* global_GetPeripheralNameByMask(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19A080U)));
    return target(p0);
}

// RVA 0x19A090; ?GetWorstPlatformMitigationLevel@@YAKPEAW4HgMitigationLevel@@PEAK1@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetWorstPlatformMitigationLevel(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19A090U)));
    return target(p0, p1, p2);
}

// RVA 0x19A0B0; ?HGTNI_GetIslandCount@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HGTNI_GetIslandCount(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19A0B0U)));
    return target(p0, p1);
}

// RVA 0x19A0D0; ?HGTNI_GetWorstPlatformMitigationLevel@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@PEAW4HgMitigationLevel@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HGTNI_GetWorstPlatformMitigationLevel(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19A0D0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x19A130; ?HotPlugEjectDevice@@YAKPEAUHWND__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugEjectDevice(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19A130U)));
    return target(p0, p1, p2);
}

// RVA 0x19A130; ?HotPlugEjectDeviceEx@@YAKPEAUHWND__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugEjectDeviceEx(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19A130U)));
    return target(p0, p1, p2);
}

// RVA 0x19A840; ?HvsiPostEncodedVectorBuffer@@YAJAEBU_GUID@@KPEAEAEA_N22AEA_K33@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HvsiPostEncodedVectorBuffer(const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19A840U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x19AA50; ?KerbClientBuildAsReqAuthenticator@@YAJPEAU_KERB_ENCRYPTION_KEY@@0PEAUKERB_ADJUSTED_TIME@@PEAUKERB_PA_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildAsReqAuthenticator(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x19AA50; ?KerbClientBuildEncryptedAuthData@@YAJKPEAU_KERB_ENCRYPTION_KEY@@PEAUPKERB_AUTHORIZATION_DATA_s@@PEAUKERB_ENCRYPTED_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildEncryptedAuthData(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x19AA50; ?KerbClientBuildExplicitArmorKey@@YAJPEAU_KERB_ENCRYPTION_KEY@@0000@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildExplicitArmorKey(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x19AA50; ?KerbClientBuildFastArmoredKdcRequest@@YAJPEAUKERB_KDC_REQUEST@@PEAUKERB_PA_DATA@@PEAUKrbFastArmor@@PEAU_KERB_ENCRYPTION_KEY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildFastArmoredKdcRequest(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x19AA50; ?KerbClientBuildKerbPriv@@YAJPEAU_KERB_RPC_HOST_ADDRESS@@JPEAEKPEAKPEAU_KERB_MESSAGE_BUFFER@@PEAU_KERB_ENCRYPTION_KEY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildKerbPriv(void* p0, std::int32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x19AA50; ?KerbClientBuildTicketArmorKey@@YAJPEAU_KERB_ENCRYPTION_KEY@@00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildTicketArmorKey(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2);
}

// RVA 0x19AA50; ?KerbClientComputeTgsChecksum@@YAJPEAUKERB_KDC_REQUEST_BODY@@PEAU_KERB_ENCRYPTION_KEY@@KPEAUKERB_CHECKSUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientComputeTgsChecksum(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x19AA50; ?KerbClientDecryptApReply@@YAJPEAUKERB_ENCRYPTED_DATA@@PEAU_KERB_ENCRYPTION_KEY@@PEAPEAUKERB_ENCRYPTED_AP_REPLY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientDecryptApReply(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2);
}

// RVA 0x19AA50; ?KerbClientDecryptPacCredentials@@YAJPEAU_KERB_ENCRYPTION_KEY@@KKKPEAEPEAPEAU_SECPKG_SUPPLEMENTAL_CRED_ARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientDecryptPacCredentials(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x19AA50; ?KerbClientDuplicateStoredCred@@YAJAEBU_KERB_STORED_CREDENTIAL@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientDuplicateStoredCred(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1);
}

// RVA 0x19AA50; ?KerbClientPackApReply@@YAJPEAUKERB_AP_REPLY@@PEAUKERB_ENCRYPTED_AP_REPLY@@PEAU_KERB_ENCRYPTION_KEY@@PEAPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientPackApReply(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x19AA50; ?KerbClientPackAsn1Buffer@@YAJPEAXKPEAU_KERB_ASN1_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientPackAsn1Buffer(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2);
}

// RVA 0x19AA50; ?KerbClientSharedInit@@YAJPEBU_KerbClientConfiguration@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientSharedInit(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0);
}

// RVA 0x19AA50; ?KerbClientTransformStoredCred@@YAJAEBU_KERB_STORED_CREDENTIAL@@PEAPEAU1@P6AJAEBU_KERB_KEY_DATA@@PEAU2@@Z@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientTransformStoredCred(const void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2);
}

// RVA 0x19AA50; ?KerbClientUnpackAsn1BufferVoid@@YAJAEBU_KERB_ASN1_DATA@@KPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientUnpackAsn1BufferVoid(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2);
}

// RVA 0x19AA50; ?KerbClientUnpackKdcReplyBody@@YAJPEAUKERB_ENCRYPTED_DATA@@PEAU_KERB_ENCRYPTION_KEY@@1KKPEAKPEAPEAU2@PEAJPEAPEAUKERB_ENCRYPTED_KDC_REPLY@@PEAU_DMSA_KEY_PACKAGE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientUnpackKdcReplyBody(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x19AA50; ?KerbClientUpdateSharedConfiguration@@YAJPEAU_KerbSharedConfiguration@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientUpdateSharedConfiguration(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1);
}

// RVA 0x19AA50; ?KerbClientVerifyChecksum@@YAJPEAU_KERB_ENCRYPTION_KEY@@KKPEBEK1PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyChecksum(void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, std::uint32_t p4, const void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x19AA50; ?KerbClientVerifyEncryptedChallengePaData@@YAJPEAU_KERB_ENCRYPTION_KEY@@0PEAUKERB_PA_DATA@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyEncryptedChallengePaData(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x19AA50; ?KerbClientVerifyFastArmoredKdcReply@@YAJPEAUKERB_KDC_REQUEST@@PEAPEAUKERB_KDC_REPLY@@PEAU_KERB_ENCRYPTION_KEY@@2PEAT_LARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyFastArmoredKdcReply(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x19AA50; ?KerbClientVerifyFastArmoredKerbError@@YAJHPEAPEAUKERB_ERROR@@PEAU_KERB_ENCRYPTION_KEY@@PEAPEAUKrbFastResponse@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyFastArmoredKerbError(std::int32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x19AA50; ?KerbClientVerifyFastArmoredTgsReply@@YAJPEAUKERB_KDC_REQUEST@@PEAPEAUKERB_KDC_REPLY@@PEAU_KERB_ENCRYPTION_KEY@@22PEAT_LARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyFastArmoredTgsReply(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x19AA50; ?KerbClientVerifyPrivMessage@@YAJPEAUKERB_PRIV_MESSAGE@@PEAU_KERB_ENCRYPTION_KEY@@PEAU_KERB_MESSAGE_BUFFER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyPrivMessage(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2);
}

// RVA 0x19AA50; ?KerbDHGetLittleEndianPublicKey@@YAJPEAXPEAU_CRYPTOAPI_BLOB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbDHGetLittleEndianPublicKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1);
}

// RVA 0x19AA50; ?KerbDHGetSharedSecretFromCapiKeyBuffer@@YAJPEAXAEBU_CRYPTOAPI_BLOB@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbDHGetSharedSecretFromCapiKeyBuffer(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2);
}

// RVA 0x19AA50; ?KerbPackKdcReplyWithEncryptedSessionKey@@YAJPEAUKERB_ENCRYPTED_KDC_REPLY@@PEAXP6AJ1PEAU_KERB_ENCRYPTION_KEY@@2@ZKPEAU_KERB_ASN1_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbPackKdcReplyWithEncryptedSessionKey(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA50U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x19AA60; ?KerbDHCreateBCryptKey@@YAJAEBU_CERT_X942_DH_PARAMETERS@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbDHCreateBCryptKey(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AA60U)));
    return target(p0, p1);
}

// RVA 0x19ADD0; ?UrlmonCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UrlmonCreateInstance(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19ADD0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x19B870; ?PAL_BluetoothFindFirstRadio@Nfp@@YAPEAXPEBU_BLUETOOTH_FIND_RADIO_PARAMS@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline void* Nfp_PAL_BluetoothFindFirstRadio(void* self, const void* p0, void* p1) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19B870U)));
    return target(self, p0, p1);
}

// RVA 0x19D4C0; ?WldpQueryPolicySettingEnabled2@@YAJPEBGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpQueryPolicySettingEnabled2(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19D4C0U)));
    return target(p0, p1);
}

// RVA 0x19D800; ?DtcGetTransactionManagerExW@@YAJPEAG0AEBU_GUID@@KPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DtcGetTransactionManagerExW(void* p0, void* p1, const void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19D800U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1A1F40; ??__Fempty@?1??get_reports@TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ@YAXXZ; PDB internal.
inline void empty__dynamic_atexit_destructor(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A1F40U)));
    target(self);
}

// RVA 0x1A1F60; ??__Finstance@?1??getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ@YAXXZ; PDB internal.
inline void instance__dynamic_atexit_destructor(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A1F60U)));
    target(self);
}

} // namespace windissect_calls
