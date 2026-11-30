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
if (live_timestamp != 2919107845U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "84dd42b6c635322f8704d685ab5f013080aff7e7f7eec0cfc039979999826f9a"; }

// RVA 0x1118; ?_HashData@@YAXPEBEKPEAEK@Z; PDB internal.
inline void global__HashData(const void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1118U)));
    target(p0, p1, p2, p3);
}

// RVA 0x249C; ?WininetFixFileSlashes@@YAXPEAG@Z; PDB internal.
inline void global_WininetFixFileSlashes(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x249CU)));
    target(p0);
}

// RVA 0x272C; ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z; PDB internal.
[[nodiscard]] inline bool DurableTestManager_class_tip__details__TipRegistryStorage__WriteStoredTestData(void* self, void* p0, const void* p1, const void* p2) {
    using Fn = bool (*)(void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x272CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x2EC0; ??4key_cache@TipRegistryStorage@details@tip@@QEAAAEAV0123@$$QEAV0123@@Z; PDB internal.
[[nodiscard]] inline void* key_cache_operator(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EC0U)));
    return target(self, p0);
}

// RVA 0x3090; ?wStringFromUUID@@YAJAEBU_GUID@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wStringFromUUID(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3090U)));
    return target(p0, p1);
}

// RVA 0x3118; ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z; PDB internal.
inline void DurableTestManager_class_tip__details__TipRegistryStorage__ReleaseTestHandle(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3118U)));
    target(self, p0, p1);
}

// RVA 0x3544; ??$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_StringContains_unsigned_short_const(void* self, const void* p0, const void* p1) {
    using Fn = bool (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3544U)));
    return target(self, p0, p1);
}

// RVA 0x35C0; ??$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsPublisherValid_unsigned_short__unsigned_short_const(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35C0U)));
    return target(self, p0, p1);
}

// RVA 0x35FC; ?ResultFromKnownLastError@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ResultFromKnownLastError() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35FCU)));
    return target();
}

// RVA 0x38D0; ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z; PDB internal.
inline void global_CanonCombineSegs(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38D0U)));
    target(p0);
}

// RVA 0x3968; ?BlendParts@@YAXPEAU_UrlParts@@00@Z; PDB internal.
inline void global_BlendParts(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3968U)));
    target(p0, p1, p2);
}

// RVA 0x3A70; ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z; PDB internal.
inline void global_BlendPath(const void* p0, void* p1, void* p2) {
    using Fn = void (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A70U)));
    target(p0, p1, p2);
}

// RVA 0x3B54; ?LastLiveSegment@@YAPEAGPEAGKH@Z; PDB internal.
[[nodiscard]] inline void* global_LastLiveSegment(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B54U)));
    return target(p0, p1, p2);
}

// RVA 0x4200; ?GetSecureSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSecureSystemAppDataFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4200U)));
    return target(self, p0, p1);
}

// RVA 0x42DC; ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSecureStateRootPathInternal(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42DCU)));
    return target(self, p0, p1);
}

// RVA 0x4580; ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackageSidFromFamilyName(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4580U)));
    return target(self, p0, p1);
}

// RVA 0x4B98; ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_DeleteContainerKey(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B98U)));
    return target(self, p0);
}

// RVA 0x4D0C; ?IsEscapedOctetW@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsEscapedOctetW(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D0CU)));
    return target(p0);
}

// RVA 0x4D50; ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_HashThePublisher_unsigned_short__unsigned_short_const(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D50U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x4E50; ?GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Base32Encoding_GetChars(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E50U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x5190; ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetPublisherRootFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5190U)));
    return target(self, p0, p1);
}

// RVA 0x5210; ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetPublisherRootPath(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5210U)));
    return target(self, p0);
}

// RVA 0x57F8; ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WininetCopyUrlForParse(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57F8U)));
    return target(p0, p1);
}

// RVA 0x6300; ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GetIsPackageIntegrityForContentEnabledFromSRCache(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6300U)));
    return target(p0, p1);
}

// RVA 0x64E0; ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedDefaultServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64E0U)));
    target(self, p0);
}

// RVA 0x6B70; ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_METADATA@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DeleteElement(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B70U)));
    return target(p0, p1, p2);
}

// RVA 0x7104; ?CheckBuiltInAccountUser@@YAJAEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckBuiltInAccountUser(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7104U)));
    return target(p0);
}

// RVA 0x7650; ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIAEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline bool DurableTestManager_class_tip__details__TipRegistryStorage__FindLatestTestInStorage(void* self, std::uint32_t p0, void* p1) {
    using Fn = bool (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7650U)));
    return target(self, p0, p1);
}

// RVA 0x7848; ?EnsureRootKey@TipRegistryStorage@details@tip@@AEAA_NXZ; PDB internal.
[[nodiscard]] inline bool TipRegistryStorage_EnsureRootKey(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7848U)));
    return target(self);
}

// RVA 0x8648; ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Policy_SharedLocalIsEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8648U)));
    return target(p0);
}

// RVA 0x86C8; ?Equals@String@Common@@SAHPEBGK0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_Equals(const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86C8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8DA0; ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_GetDevelopmentMode(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DA0U)));
    return target(self, p0, p1);
}

// RVA 0x8E6C; ??4?$AutoPtr@U_SID@@$1??$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* AutoPtr_struct__SID__void____cdecl_Common__AutoPtrDeallocate_struct__SID______s_d7ae2996f1e0a914(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E6CU)));
    return target(self, p0);
}

// RVA 0x8EA4; ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CreateProcessExtensions_PreCreationExtension(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EA4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x9BB4; ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CreateProcessExtensions_LoadContextForChildProcess(void* self, void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BB4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xA3AC; ?WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddMetadataToPEB(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3ACU)));
    return target(p0);
}

// RVA 0xA490; ?_FindMetadataByKey@@YAJPEBGPEAPEAU_WER_METADATA@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindMetadataByKey(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA490U)));
    return target(p0, p1, p2);
}

// RVA 0xA774; ?WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddRuntimeDllToPEB(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA774U)));
    return target(p0, p1);
}

// RVA 0xA8D8; ?WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapCreate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8D8U)));
    return target(p0);
}

// RVA 0xABA4; ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DeleteElement_2(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABA4U)));
    return target(p0, p1, p2);
}

// RVA 0xAC18; ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapFree(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC18U)));
    return target(p0, p1);
}

// RVA 0xADEC; ?_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindFileByPath(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADECU)));
    return target(p0, p1, p2);
}

// RVA 0xAEF4; ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpRegisterMemoryBlockInternal(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEF4U)));
    return target(p0, p1, p2);
}

// RVA 0xB14C; ?_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindMemBlockByAddress(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB14CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB244; ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddGatherToPEB(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB244U)));
    return target(p0);
}

// RVA 0xB318; ?WerpInitPEBStore@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpInitPEBStore() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB318U)));
    return target();
}

// RVA 0xB460; ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ; PDB internal.
[[nodiscard]] inline void* global_WerpGetHeapHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB460U)));
    return target();
}

// RVA 0xB51C; ?WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpValidateHeapSignature(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB51CU)));
    return target(p0);
}

// RVA 0xB578; ?WerpCheckOkToRegister@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpCheckOkToRegister() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB578U)));
    return target();
}

// RVA 0xB618; ?WerpAcquirePebLock@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAcquirePebLock() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB618U)));
    return target();
}

// RVA 0xB67C; ?WerpCurrentPeb@@YAPEAU_PEB@@XZ; PDB internal.
[[nodiscard]] inline void* global_WerpCurrentPeb() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB67CU)));
    return target();
}

// RVA 0xB6CC; ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpValidatePebHeader(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6CCU)));
    return target(p0);
}

// RVA 0xB924; ?WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapUnLock(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB924U)));
    return target(p0);
}

// RVA 0xB944; ?WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapLock(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB944U)));
    return target(p0);
}

// RVA 0xBD04; ?WerpStringIsValidXmlElementName@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpStringIsValidXmlElementName(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD04U)));
    return target(p0);
}

// RVA 0xBD8C; ?WerpStringOnlyContainsChars@@YAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpStringOnlyContainsChars(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD8CU)));
    return target(p0, p1);
}

// RVA 0xBDC8; ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t TOC_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDC8U)));
    return target(self, p0);
}

// RVA 0xBF24; ?IsProtectedProcess@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsProtectedProcess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF24U)));
    return target(p0);
}

// RVA 0xC498; ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DependencyMiniRepository_BuildFilenameForPackage(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC498U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC5A8; ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupMoniker(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5A8U)));
    return target(p0, p1);
}

// RVA 0xC66C; ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupStringValue(const void* p0, const void* p1, const void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC66CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xC768; ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_IsChildAppContainerSid(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC768U)));
    return target(p0, p1, p2);
}

// RVA 0xCD74; ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Create(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD74U)));
    return target(p0, p1);
}

// RVA 0xCE0C; ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReportRegReadErrorIfNeeded(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCE0CU)));
    return target(p0, p1);
}

// RVA 0xCE38; ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReadStateName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCE38U)));
    return target(p0, p1);
}

// RVA 0xCEF4; ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_OpenSystemAppDataRoamingSubkey(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCEF4U)));
    return target(self, p0, p1);
}

// RVA 0xD150; ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_OpenAppContainerKey(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD150U)));
    return target(p0, p1, p2);
}

// RVA 0xD4A8; ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSharedLocalFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD4A8U)));
    return target(self, p0, p1);
}

// RVA 0xD5A8; ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSystemMetadataPathForPackageFamily(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD5A8U)));
    return target(self, p0);
}

// RVA 0xD6F4; ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetSystemMetadataPathForPackageFamily(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD6F4U)));
    return target(self, p0, p1, p2);
}

// RVA 0xDA34; ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSystemAppDataKey(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDA34U)));
    return target(self, p0, p1, p2);
}

// RVA 0xDB08; ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStructuredSystemAppDataPath(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDB08U)));
    return target(self, p0, p1);
}

// RVA 0xDC7C; ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetStatusForUser(void* self, void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDC7CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xDD08; ?IsPackageUserStatusInStateRepository@Internal@ARI@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool Internal_IsPackageUserStatusInStateRepository(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD08U)));
    return target(self);
}

// RVA 0xDE10; ?IsPackageUserStatusInStateRepositoryAvailableOnDeviceFamily@Internal@ARI@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool Internal_IsPackageUserStatusInStateRepositoryAvailableOnDeviceFamily(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDE10U)));
    return target(self);
}

// RVA 0xDE44; ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t Security_NtGetUserSid(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDE44U)));
    return target(self, p0, p1, p2);
}

// RVA 0xDEF0; ?NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Security_NtGetUserSidString(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDEF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xE080; ?Free@GlobalHeap@Common@@SAXPEAX@Z; PDB internal.
inline void GlobalHeap_Free(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE080U)));
    target(p0);
}

// RVA 0xE284; ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_ReallocateCapabilityArray(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE284U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xE3E8; ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_CopyToLocalTarget(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE3E8U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xE4CC; ?GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ReservedForLocalUse_GetTargetLength(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE4CCU)));
    return target(self, p0, p1);
}

// RVA 0xE578; ?GetHeap@ReservedForLocalUse@@YAPEAXXZ; PDB internal.
[[nodiscard]] inline void* ReservedForLocalUse_GetHeap(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE578U)));
    return target(self);
}

// RVA 0xE69C; ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_GetPackageInformationForCreateProcess(void* self, const void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE69CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xE9B8; ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_ReadPackageCapabilities(void* self, void* p0, std::int32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE9B8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xEDC8; ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_Open(void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEDC8U)));
    return target(p0, p1, p2);
}

// RVA 0xEE50; ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_OpenWithSid(void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEE50U)));
    return target(p0, p1, p2);
}

// RVA 0xEF88; ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_GetCurrentUserSid(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEF88U)));
    return target(p0);
}

// RVA 0xEFB8; ?Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t SECURITY_CONTEXT_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEFB8U)));
    return target(self, p0);
}

// RVA 0xF01C; ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ; PDB internal.
inline void ProcessPackageGraphEntry_Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF01CU)));
    target(self);
}

// RVA 0xF068; ?Free@ARI@@YAXPEAX@Z; PDB internal.
inline void ARI_Free(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF068U)));
    target(self, p0);
}

// RVA 0xF114; ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DependencyMiniRepository_BuildFilenameForPackageForUserSid(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF114U)));
    return target(self, p0, p1, p2);
}

// RVA 0xF170; ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z; PDB internal.
inline void Security_NtFreeUserSidString(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF170U)));
    target(self, p0);
}

// RVA 0xF1AC; ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Security_NtSidToString(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF1ACU)));
    return target(self, p0, p1, p2);
}

// RVA 0xF214; ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_OpenPackageInfoByFile(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF214U)));
    return target(self, p0, p1);
}

// RVA 0xF348; ?Initialize@Globals@ARI@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Globals_Initialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF348U)));
    return target();
}

// RVA 0xF5E0; ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z; PDB internal.
[[nodiscard]] inline std::int32_t DependencyMiniRepository_Open(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF5E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xF780; ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF780U)));
    return target(self, p0);
}

// RVA 0xF7B8; ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t ALTERNATE_PATH_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF7B8U)));
    return target(self, p0);
}

// RVA 0xF8E0; ?AppendChar@StringBuilder@Common@@QEAAJG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_AppendChar(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF8E0U)));
    return target(self, p0);
}

// RVA 0xF958; ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_OpenPackageKey(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF958U)));
    return target(self, p0, p1, p2);
}

// RVA 0xF9BC; ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_TryOpenPackageKey(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF9BCU)));
    return target(self, p0, p1, p2);
}

// RVA 0xFD00; ?DeleteSetting@StateAtom@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_DeleteSetting(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFD00U)));
    return target(self, p0);
}

// RVA 0xFDB0; ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_DeleteSettingNode(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFDB0U)));
    return target(self, p0);
}

// RVA 0xFE10; ?Verify@_GLOBALIZATION@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t GLOBALIZATION_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFE10U)));
    return target(self, p0);
}

// RVA 0xFF64; ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootPathInternal(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFF64U)));
    return target(self, p0, p1);
}

// RVA 0x100B8; ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_Create(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x100B8U)));
    return target(p0, p1, p2);
}

// RVA 0x101A4; ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSeparation_GetPersistedRegKeyPath(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x101A4U)));
    return target(p0, p1);
}

// RVA 0x10214; ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_CopyStringToOutput(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10214U)));
    return target(self, p0, p1);
}

// RVA 0x103A0; ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t PathHelpers_AppendPathSegment(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x103A0U)));
    return target(p0, p1);
}

// RVA 0x10448; ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_AppendString(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10448U)));
    return target(self, p0);
}

// RVA 0x104A4; ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_InsertChars(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x104A4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x10518; ?Insert@StringBuilder@Common@@QEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_Insert(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10518U)));
    return target(self, p0, p1);
}

// RVA 0x10C78; ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z; PDB internal.
[[nodiscard]] inline std::uint32_t TOC_GetAccessibleBytesForEntry(const void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10C78U)));
    return target(self, p0, p1);
}

// RVA 0x10CB8; ?CountEntries@_TOC@DependencyMiniRepository@ARI@@QEBAII@Z; PDB internal.
[[nodiscard]] inline std::uint32_t TOC_CountEntries(const void* self, std::uint32_t p0) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10CB8U)));
    return target(self, p0);
}

// RVA 0x10CE4; ?Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRT_RESOURCES_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10CE4U)));
    return target(self, p0);
}

// RVA 0x10F10; ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoSysAppId_OpenIfPackaged(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10F10U)));
    return target(self, p0);
}

// RVA 0x10F60; ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoSysAppId_OpenProcessIfPackaged(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10F60U)));
    return target(self, p0);
}

// RVA 0x10FB0; ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_OpenProcess(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10FB0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x11044; ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_Open(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11044U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x11260; ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t AutoSysAppId_Close(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11260U)));
    return target(self);
}

// RVA 0x11290; ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_Create_2(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11290U)));
    return target(p0, p1, p2);
}

// RVA 0x112F8; ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_InitializeCommonString(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x112F8U)));
    return target(p0, p1);
}

// RVA 0x1134C; ?SetLength@ByteBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ByteBuffer_SetLength(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1134CU)));
    return target(self, p0);
}

// RVA 0x11384; ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ByteBuffer_SetCapacity(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11384U)));
    return target(self, p0);
}

// RVA 0x11424; ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetUserProfileFolderPathFromSid(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11424U)));
    return target(p0, p1, p2);
}

// RVA 0x11A5C; ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_ConvertSidToString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11A5CU)));
    return target(p0, p1);
}

// RVA 0x11F40; ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_Open(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x11FC0; ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBufferBuilder_SetLength(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11FC0U)));
    return target(self, p0);
}

// RVA 0x12118; ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetStringValue(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12118U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x121E8; ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetValueFromString(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x121E8U)));
    return target(self, p0);
}

// RVA 0x1224C; ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetValue(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1224CU)));
    return target(self, p0, p1);
}

// RVA 0x12310; ?SetLength@StringBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetLength(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12310U)));
    return target(self, p0);
}

// RVA 0x12380; ?SetCapacity@StringBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetCapacity(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12380U)));
    return target(self, p0);
}

// RVA 0x12470; ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSeparation_GetIsStateSeparationEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12470U)));
    return target(p0);
}

// RVA 0x125B8; ?Clear@StringBuffer@Common@@QEAAXXZ; PDB internal.
inline void StringBuffer_Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x125B8U)));
    target(self);
}

// RVA 0x125D4; ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_GetAppContainerSid(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x125D4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x126F8; ?GetEffectiveToken@CommonHelper@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CommonHelper_GetEffectiveToken(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x126F8U)));
    return target(p0);
}

// RVA 0x1280C; ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_GetUserSidFromToken(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1280CU)));
    return target(p0, p1);
}

// RVA 0x129D4; ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetStatus(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x129D4U)));
    return target(self, p0, p1);
}

// RVA 0x12B28; ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Registry_MapErrorForInvalidPackageFullName(void* self, std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B28U)));
    return target(self, p0, p1);
}

// RVA 0x12E64; ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegValueItemFetcher_operator(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E64U)));
    return target(self, p0, p1, p2);
}

// RVA 0x12F08; ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateEnumerator_class_RegValueItemFetcher__EnumerateNextItem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12F08U)));
    return target(self);
}

// RVA 0x133A0; ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootPath(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x133A0U)));
    return target(self, p0);
}

// RVA 0x13CBC; ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateEnumerator_class_RegKeyItemFetcher__EnumerateNextItem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13CBCU)));
    return target(self);
}

// RVA 0x13EBC; ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetSystemMetadataPathForPackage(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13EBCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x14000; ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetSystemMetadataPath(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14000U)));
    return target(self, p0, p1);
}

// RVA 0x140E0; ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_Create(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x140E0U)));
    return target(p0, p1, p2);
}

// RVA 0x1445C; ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_GetSettingInfo(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1445CU)));
    return target(self, p0, p1);
}

// RVA 0x14898; ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ReadSettingFromAtom(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14898U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x14980; ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ReadSetting(const void* self, const void* p0, void* p1, void* p2, const void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14980U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x14B18; ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogEvent(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14B18U)));
    return target(p0);
}

// RVA 0x14CCC; ?ValidateSettingNodes@StateAtom@@QEBAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ValidateSettingNodes(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14CCCU)));
    return target(self);
}

// RVA 0x14EBC; ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_ReadSetting(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14EBCU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1513C; ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_QueryItemInfo(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1513CU)));
    return target(self, p0, p1);
}

// RVA 0x153D0; ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_FindSetting(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153D0U)));
    return target(self, p0, p1);
}

// RVA 0x1547C; ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ValidateSettingNode(const void* self, void* p0) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1547CU)));
    return target(self, p0);
}

// RVA 0x1569C; ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z; PDB internal.
[[nodiscard]] inline std::int32_t SettingValidator_ValidateSettingPathAndSplitInContainerPathAndValueName(const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1569CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x15890; ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t SettingValidator_ValidateSettingNameInAtom(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15890U)));
    return target(p0);
}

// RVA 0x15D7C; ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t SettingValidator_ValidateContainerPathAndGetDepth(std::uint32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D7CU)));
    return target(p0, p1, p2);
}

// RVA 0x16088; ?LogApiSetError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogApiSetError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16088U)));
    return target(p0, p1);
}

// RVA 0x161FC; ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogEvent_2(const void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x161FCU)));
    return target(p0, p1, p2);
}

// RVA 0x16A3C; ?SetUserSid@User_NoThrow@Entity@Cache@StateRepository@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t User_NoThrow_SetUserSid(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A3CU)));
    return target(self, p0);
}

// RVA 0x17004; ?OpenIndex@PackageUser_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEAVContext_NoThrow@34@AEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageUser_NoThrow_OpenIndex(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17004U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x17218; ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t User_NoThrow_GetByToken(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17218U)));
    return target(p0, p1, p2);
}

// RVA 0x17294; ?GetByUserSid@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t User_NoThrow_GetByUserSid(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17294U)));
    return target(p0, p1, p2);
}

// RVA 0x17968; ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageFamily_NoThrow_GetByPackageFamilyName(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17968U)));
    return target(p0, p1, p2);
}

// RVA 0x1817C; ?OpenIndex@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEAVContext_NoThrow@34@AEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageExternalLocation_NoThrow_OpenIndex(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1817CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x18204; ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse__FindPackagesByPackageFamily(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18204U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x186B0; ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t User_NoThrow_GetByUserSidAsString(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x186B0U)));
    return target(p0, p1, p2);
}

// RVA 0x18D18; ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Context_NoThrow_GetField(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18D18U)));
    return target(self, p0, p1);
}

// RVA 0x18FC8; ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t Package_NoThrow_GetByPackageFullName(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18FC8U)));
    return target(p0, p1, p2);
}

// RVA 0x19250; ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Key_NoThrow_Append(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19250U)));
    return target(self, p0);
}

// RVA 0x193A8; ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t Context_NoThrow_EnumerateData(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x193A8U)));
    return target(self, p0, p1);
}

// RVA 0x198F4; ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetPackagedDataForFile(const void* p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198F4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1A658; ?GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_GetPackagedDataForFile(void* self, const void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A658U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1A9D0; ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_GetSerializedBytes(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A9D0U)));
    return target(self, p0, p1);
}

// RVA 0x1ABC8; ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_PerformPathConsistencyChecks(const void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1ABC8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1B154; ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_EnumerateSettingNodes(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B154U)));
    return target(self, p0, p1);
}

// RVA 0x1B294; ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateEnumerator_class_AtomSettingsItemFetcher__EnumerateNextItem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B294U)));
    return target(self);
}

// RVA 0x1B6FC; ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_CaseInsensitiveStartsWith(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B6FCU)));
    return target(p0, p1, p2);
}

// RVA 0x1B794; ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_CaseInsensitiveCompare(const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B794U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1B7D4; ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GenerateListOfPackagesToValidate(void* p0, bool p1, const void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, bool, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B7D4U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1BE1C; ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_VerifyTrustSidPresentOnFilesystemObject(const void* p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BE1CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1BEDC; ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_VerifyTrustSidPresentOnFilesystemObject_2(void* p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BEDCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1C030; ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_CheckForRemovableMediaEfsEncryption(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C030U)));
    return target(p0, p1);
}

// RVA 0x1C1E0; ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_GetSystemStorageId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C1E0U)));
    return target(p0);
}

// RVA 0x1C438; ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t UInt32_Encode(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C438U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1C9B8; ?GetPackageAliases@@YAJIPEAIPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPackageAliases(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C9B8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1D4A0; ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t PACKAGE_IDENTITY_ConvertToPackageInfo(const void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D4A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1D6B8; ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetFullName(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D6B8U)));
    return target(self);
}

// RVA 0x1D6F0; ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetPublisher(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D6F0U)));
    return target(self);
}

// RVA 0x1DDC0; ?DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_DoesDynamicPackageGraphEntryFlagMatchFilter(void* self, std::uint32_t p0, bool p1) {
    using Fn = bool (*)(void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DDC0U)));
    return target(self, p0, p1);
}

// RVA 0x1DDF0; ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetResourceId(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DDF0U)));
    return target(self);
}

// RVA 0x1E380; ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t PACKAGE_IDENTITY_ConvertToPackageId(const void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E380U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1E608; ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetPublisherId(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E608U)));
    return target(self);
}

// RVA 0x1E628; ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_AllocateAndCopyPackageId(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E628U)));
    return target(self, p0, p1);
}

// RVA 0x1E7BC; ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Globals_LoadDependencyMiniRepository(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E7BCU)));
    return target(p0, p1, p2);
}

// RVA 0x1E884; ?Create@StateSpace@@SAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_Create_3(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E884U)));
    return target(p0);
}

// RVA 0x1EEE4; ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_AppxIntegrityCheck(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EEE4U)));
    return target(p0);
}

// RVA 0x1F370; ?StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ; PDB internal.
inline void AppxIntegrityCheck_StopActivity(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F370U)));
    target(self);
}

// RVA 0x1F42C; ?StartActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAAXPEBG@Z; PDB internal.
inline void AppxIntegrityCheck_StartActivity(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F42CU)));
    target(self, p0);
}

// RVA 0x23D44; ?TipHookProcessLifecycle@@YAXXZ; PDB internal.
inline void global_TipHookProcessLifecycle() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23D44U)));
    target();
}

// RVA 0x23FE4; ?ReportTestResult@TipTelemetryReporter@details@tip@@SAX_NAEBUTipReportingInfo@@@Z; PDB internal.
inline void TipTelemetryReporter_ReportTestResult(bool p0, const void* p1) {
    using Fn = void (*)(bool, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23FE4U)));
    target(p0, p1);
}

// RVA 0x24134; ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z; PDB internal.
[[nodiscard]] inline bool TestReportingCache_TestReport(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24134U)));
    return target(self, p0);
}

// RVA 0x246A4; ?SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ; PDB internal.
inline void ShutdownTestReporter_SaveCachedResults(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x246A4U)));
    target(self);
}

// RVA 0x24A64; ?ReleaseTestHandle@ProcessTestManager@details@tip@@AEAAXAEAUProcessTestData@23@@Z; PDB internal.
inline void ProcessTestManager_ReleaseTestHandle(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24A64U)));
    target(self, p0);
}

// RVA 0x28518; ??$FormatNameFromMoniker@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatNameFromMoniker_unsigned_short__unsigned_short_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28518U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x285BC; ??$FormatPackageRelativeApplicationId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatPackageRelativeApplicationId_unsigned_short__unsigned_short_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x285BCU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2862C; ??$FormatPublisherId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatPublisherId_unsigned_short__unsigned_short_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2862CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2869C; ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z; PDB internal.
[[nodiscard]] inline bool global_IsCBSManifestRegisteredPackage(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2869CU)));
    return target(p0);
}

// RVA 0x2880C; ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_CaseInsensitiveEquals(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2880CU)));
    return target(p0, p1);
}

// RVA 0x28848; ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_93b40ea7ef6ca98d(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28848U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x28A64; ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_2c20fa1a9ce078ef(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28A64U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x29140; ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_8040132f43e85d4b(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29140U)));
    return target(p0, p1, p2);
}

// RVA 0x29470; ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_40371267142f0b20(const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29470U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x29F7C; ??$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_StringContains_unsigned_short__char_const(void* self, const void* p0, std::uint16_t p1) {
    using Fn = bool (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29F7CU)));
    return target(self, p0, p1);
}

// RVA 0x2A194; ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A194U)));
    target(self, p0);
}

// RVA 0x2A1D4; ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FormUrlCombineResultW(const void* p0, const void* p1, void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A1D4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2A3D0; ?Setup@URL@@QEAAXPEBGK@Z; PDB internal.
inline void URL_Setup(void* self, const void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A3D0U)));
    target(self, p0, p1);
}

// RVA 0x2B1C4; ?DefaultDetectServer@URL@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DefaultDetectServer(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B1C4U)));
    return target(self);
}

// RVA 0x2BBD4; ?DetectAbsolutePath@URL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectAbsolutePath(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BBD4U)));
    return target(self);
}

// RVA 0x2BF20; ?TrimAndStripInsignificantWhite@@YAXPEAG@Z; PDB internal.
inline void global_TrimAndStripInsignificantWhite(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BF20U)));
    target(p0);
}

// RVA 0x2BFA0; ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlCreateFromPath(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BFA0U)));
    return target(p0, p1, p2);
}

// RVA 0x2C1D8; ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BlendUrls(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C1D8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2C63C; ?EnableMunging@URL_STRING@@QEAAXXZ; PDB internal.
inline void URL_STRING_EnableMunging(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C63CU)));
    target(self);
}

// RVA 0x2C6A4; ?DetectServer@URL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectServer(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C6A4U)));
    return target(self);
}

// RVA 0x2C700; ?DetectPath@URL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectPath(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C700U)));
    return target(self);
}

// RVA 0x2C77C; ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedFileServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C77CU)));
    target(self, p0);
}

// RVA 0x2C85C; ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedLocalDrive(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C85CU)));
    target(self, p0);
}

// RVA 0x2C8C4; ?EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EscapePath(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C8C4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2C8F8; ?SetSize@ShStrW@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_SetSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C8F8U)));
    return target(self, p0);
}

// RVA 0x2CB94; ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildUrl(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CB94U)));
    return target(p0, p1, p2);
}

// RVA 0x2CC80; ?BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildQuery(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CC80U)));
    return target(p0, p1, p2);
}

// RVA 0x2CCF8; ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_DefaultBreakServer(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CCF8U)));
    target(p0, p1);
}

// RVA 0x2CD74; ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildServer(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CD74U)));
    return target(p0, p1, p2);
}

// RVA 0x2CE60; ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildDosPath(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CE60U)));
    return target(p0, p1, p2);
}

// RVA 0x2D424; ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_PathIsVolumeGUIDWorker(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D424U)));
    return target(p0);
}

// RVA 0x2D518; ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z; PDB internal.
inline void URL_FeedPath(void* self, void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D518U)));
    target(self, p0, p1);
}

// RVA 0x2D600; ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z; PDB internal.
[[nodiscard]] inline const void* URL_CopySegment(void* self, const void* p0, void* p1, void* p2) {
    using Fn = const void* (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D600U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2D824; ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedHttpServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D824U)));
    target(self, p0);
}

// RVA 0x2D9E4; ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedQueryAndFragment(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D9E4U)));
    target(self, p0);
}

// RVA 0x2DAD8; ?Accept@URL_STRING@@QEAAXG@Z; PDB internal.
inline void URL_STRING_Accept(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DAD8U)));
    target(self, p0);
}

// RVA 0x2DC50; ?DetectSymbols@URL@@AEAAHGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectSymbols(void* self, std::uint16_t p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DC50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2DC9C; ?IsInsignificantWhite@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsInsignificantWhite(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DC9CU)));
    return target(p0);
}

// RVA 0x2DCC0; ?DetectDots@URL@@QEAAKPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t URL_DetectDots(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DCC0U)));
    return target(self, p0);
}

// RVA 0x2DD04; ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EscapeSegments(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DD04U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2DE10; ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyOutW(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DE10U)));
    return target(p0, p1, p2);
}

// RVA 0x2DFC0; ?SHUrlUnescapeW@@YAJPEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlUnescapeW(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DFC0U)));
    return target(p0, p1);
}

// RVA 0x2E1D8; ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlGetPart(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E1D8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2E2F4; ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHPathCreateFromUrl(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E2F4U)));
    return target(p0, p1, p2);
}

// RVA 0x2E3E4; ?Reset@ShStrW@@QEAAXXZ; PDB internal.
inline void ShStrW_Reset(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E3E4U)));
    target(self);
}

// RVA 0x2E424; ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectAndFeedScheme(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E424U)));
    return target(self, p0, p1);
}

// RVA 0x2E604; ?IsLocalDrive@URL@@AEAAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t URL_IsLocalDrive(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E604U)));
    return target(self, p0);
}

// RVA 0x2E658; ?NextChar@URL@@AEAAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* URL_NextChar(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E658U)));
    return target(self, p0);
}

// RVA 0x2E8A0; ?IsValidSchemeCharW@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsValidSchemeCharW(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E8A0U)));
    return target(p0);
}

// RVA 0x2E908; ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BreakUrls(void* p0, void* p1, const void* p2, void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E908U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2EA34; ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_BreakPath(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EA34U)));
    target(p0, p1);
}

// RVA 0x2EAE8; ?IsDosDrive@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDosDrive(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EAE8U)));
    return target(p0);
}

// RVA 0x2EB30; ?DefaultBreakSegments@@YAXPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_DefaultBreakSegments(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EB30U)));
    target(p0, p1);
}

// RVA 0x2EB9C; ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z; PDB internal.
inline void global_BreakServer(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EB9CU)));
    target(p0, p1, p2);
}

// RVA 0x2EC0C; ?_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ShouldBreakBase(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EC0CU)));
    return target(p0, p1);
}

// RVA 0x2EC64; ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_BreakQuery(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EC64U)));
    target(p0, p1);
}

// RVA 0x2ED30; ?BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z; PDB internal.
inline void global_BreakFragment(const void* p0, void* p1) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2ED30U)));
    target(p0, p1);
}

// RVA 0x2ED78; ?FindFragmentW@@YAPEBGPEBGH@Z; PDB internal.
[[nodiscard]] inline const void* global_FindFragmentW(const void* p0, std::int32_t p1) {
    using Fn = const void* (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2ED78U)));
    return target(p0, p1);
}

// RVA 0x2EE84; ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z; PDB internal.
inline void global_EscapeString(const void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EE84U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2EFEC; ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EscapeSegmentsGetNeededSize(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EFECU)));
    return target(p0, p1, p2);
}

// RVA 0x2F0B8; ?IsSafe@@YAHGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSafe(std::uint16_t p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F0B8U)));
    return target(p0, p1);
}

// RVA 0x2F378; ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_BreakScheme(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F378U)));
    target(p0, p1);
}

// RVA 0x2F4A0; ?GetEscapeStringSize@@YAHPEBGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetEscapeStringSize(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F4A0U)));
    return target(p0, p1, p2);
}

// RVA 0x2F5BC; ?IsDrive@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDrive(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F5BCU)));
    return target(p0);
}

// RVA 0x2F604; ?IsAsciiCharW@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsAsciiCharW(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F604U)));
    return target(p0);
}

// RVA 0x2F624; ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_FileBreakServer(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F624U)));
    target(p0, p1);
}

// RVA 0x2F72C; ?CountSlashes@@YAKPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CountSlashes(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F72CU)));
    return target(p0);
}

// RVA 0x2F858; ?IsSeparator@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSeparator(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F858U)));
    return target(p0);
}

// RVA 0x2F8D4; ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivOpenNonRelativeUSKeyW(const void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F8D4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x30078; ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_IsExtendedLengthDosDevicePath(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30078U)));
    return target(p0);
}

// RVA 0x300A8; ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z; PDB internal.
inline void ReservedForLocalUse_FreeSidsInSidArray(void* self, void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x300A8U)));
    target(self, p0, p1, p2);
}

// RVA 0x300E8; ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildPath(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x300E8U)));
    return target(p0, p1, p2);
}

// RVA 0x30224; ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z; PDB internal.
[[nodiscard]] inline void* global_FirstLiveSegment(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30224U)));
    return target(p0, p1, p2);
}

// RVA 0x30F9C; ?AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z; PDB internal.
[[nodiscard]] inline bool global_AreOptionsValidAndOptInLongPathAwareProcess(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30F9CU)));
    return target(p0);
}

// RVA 0x31A94; ?Append@ShStrW@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_Append(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31A94U)));
    return target(self, p0, p1);
}

// RVA 0x31C60; ?_SetStr@ShStrW@@AEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW__SetStr(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31C60U)));
    return target(self, p0, p1);
}

// RVA 0x31DF0; ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildSegments(void* p0, std::uint32_t p1, void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31DF0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x4B03C; ?_SetStr@ShStrA@@AEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrA__SetStr(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B03CU)));
    return target(self, p0, p1);
}

// RVA 0x4C758; ?SetSize@ShStrA@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrA_SetSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C758U)));
    return target(self, p0);
}

// RVA 0x4C7F4; ?Reset@ShStrA@@QEAAXXZ; PDB internal.
inline void ShStrA_Reset(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C7F4U)));
    target(self);
}

// RVA 0x4C960; ?SHUrlUnescapeA@@YAJPEADK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlUnescapeA(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C960U)));
    return target(p0, p1);
}

// RVA 0x4CA18; ?HexToWord@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_HexToWord(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CA18U)));
    return target(p0);
}

// RVA 0x4CA50; ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyOutA(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CA50U)));
    return target(p0, p1, p2);
}

// RVA 0x508F0; ?FindSchemeA@@YAPEBDPEBDPEAK@Z; PDB internal.
[[nodiscard]] inline const void* global_FindSchemeA(const void* p0, void* p1) {
    using Fn = const void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x508F0U)));
    return target(p0, p1);
}

// RVA 0x50E48; ?_StrCmpNMixed@@YAHPEBDPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__StrCmpNMixed(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50E48U)));
    return target(p0, p1, p2);
}

// RVA 0x51890; ?TestExpirationTimerCallback@details@tip@@YA_NI@Z; PDB internal.
[[nodiscard]] inline bool details_TestExpirationTimerCallback(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51890U)));
    return target(self, p0);
}

// RVA 0x51AF0; ?PsmStateChangeNotificationHandler@@YAXEPEAX0@Z; PDB internal.
inline void global_PsmStateChangeNotificationHandler(std::uint8_t p0, void* p1, void* p2) {
    using Fn = void (*)(std::uint8_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51AF0U)));
    target(p0, p1, p2);
}

// RVA 0x51B1C; ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ; PDB internal.
inline void ShutdownTestReporter_ReportCachedResults(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51B1CU)));
    target(self);
}

// RVA 0x51E04; ?save@TipRegistryAggregateResultsStorage@details@tip@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool TipRegistryAggregateResultsStorage_save(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51E04U)));
    return target(self);
}

// RVA 0x51E90; ?_load@TipRegistryAggregateResultsStorage@details@tip@@AEAAXXZ; PDB internal.
inline void TipRegistryAggregateResultsStorage__load(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51E90U)));
    target(self);
}

// RVA 0x53B70; ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z; PDB internal.
[[nodiscard]] inline bool DurableTestManager_class_tip__details__TipRegistryStorage__TestFailExpired(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53B70U)));
    return target(self, p0);
}

// RVA 0x58244; ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivOpenRelativeUSKeyW(void* p0, const void* p1, std::uint32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58244U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x5970C; ?DeleteSetting@StateContainer@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_DeleteSetting(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5970CU)));
    return target(self, p0);
}

// RVA 0x5A94C; ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlApplyScheme(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A94CU)));
    return target(p0, p1, p2);
}

// RVA 0x5A9E4; ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlParse(const void* p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A9E4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5AC50; ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyUrlForParse(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AC50U)));
    return target(p0, p1, p2);
}

// RVA 0x5ACC8; ?FindDosPath@@YAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* global_FindDosPath(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5ACC8U)));
    return target(p0);
}

// RVA 0x5AD28; ?FindSchemeW@@YAPEBGPEBGPEAKH@Z; PDB internal.
[[nodiscard]] inline const void* global_FindSchemeW(const void* p0, void* p1, std::int32_t p2) {
    using Fn = const void* (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AD28U)));
    return target(p0, p1, p2);
}

// RVA 0x5AD98; ?CanonSegments@@YAXPEAGKH@Z; PDB internal.
inline void global_CanonSegments(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AD98U)));
    target(p0, p1, p2);
}

// RVA 0x5AE70; ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z; PDB internal.
[[nodiscard]] inline void* global_NextLiveSegment(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AE70U)));
    return target(p0, p1, p2);
}

// RVA 0x5AF00; ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UrlGuessScheme(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AF00U)));
    return target(p0, p1);
}

// RVA 0x5CDB0; ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FInternalParseHttpDate(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CDB0U)));
    return target(p0, p1, p2);
}

// RVA 0x5CFA0; ?MapDayMonthToDword@@YAKPEBD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MapDayMonthToDword(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CFA0U)));
    return target(p0);
}

// RVA 0x5D8C0; ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_GetAppUserModelId(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D8C0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5D980; ?GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_GetPackageRelativeApplicationId(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D980U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5D9D4; ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_GetPackageFamilyName(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D9D4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5DF50; ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlEscape(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DF50U)));
    return target(p0, p1, p2);
}

// RVA 0x5F1CC; ?IsLockdownSKU@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLockdownSKU(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F1CCU)));
    return target(p0);
}

// RVA 0x5F48C; ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivUpdateUSKeyComponent(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F48CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x5F84C; ?StartTimer@TestExpirationTimer@details@tip@@AEAAXXZ; PDB internal.
inline void TestExpirationTimer_StartTimer(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F84CU)));
    target(self);
}

// RVA 0x63768; ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z; PDB internal.
inline void details_abi_RtlFreeFastFailOnErr(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63768U)));
    target(self, p0);
}

// RVA 0x63E20; ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_e76fbd2dd3a39023(const void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63E20U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x64E80; ?baseAccept@URL_STRING@@IEAAXG@Z; PDB internal.
inline void URL_STRING_baseAccept(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64E80U)));
    target(self, p0);
}

// RVA 0x66AD4; ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootSubfolderPath(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66AD4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x66B5C; ?GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSubfolderPath(void* self, const void* p0, const void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66B5CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x67050; ?PathMatchSpecHelper@@YAHPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathMatchSpecHelper(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67050U)));
    return target(p0, p1, p2);
}

// RVA 0x676E0; ?ReserveBuffer@StateAtom@@IEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ReserveBuffer(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x676E0U)));
    return target(self, p0);
}

// RVA 0x68170; ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Context_NoThrow_GetField_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68170U)));
    return target(self, p0, p1);
}

// RVA 0x6A0C0; ?FindDll@@YAPEBU_DLOAD_DLL_ENTRY@@PEBDPEBU_DLOAD_DLL_MAP@@@Z; PDB internal.
[[nodiscard]] inline const void* global_FindDll(const void* p0, const void* p1) {
    using Fn = const void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A0C0U)));
    return target(p0, p1);
}

// RVA 0x6A9F0; ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A9F0U)));
    return target(self, p0, p1);
}

// RVA 0x6BF3C; ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivCreateNonRelativeUSKeyW(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BF3CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6C7B8; ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_CreateWithSid(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C7B8U)));
    return target(p0, p1, p2);
}

// RVA 0x6CA38; ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z; PDB internal.
[[nodiscard]] inline const void* URL_FeedPort(void* self, const void* p0, void* p1) {
    using Fn = const void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CA38U)));
    return target(self, p0, p1);
}

// RVA 0x6CAE0; ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t URL_STRING_CompareMarkWith(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CAE0U)));
    return target(self, p0);
}

// RVA 0x6CB20; ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z; PDB internal.
[[nodiscard]] inline const void* URL_FeedUntil(void* self, const void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = const void* (*)(void*, const void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CB20U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x6CB8C; ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_5fb6189d51dff3d5(const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CB8CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6CC38; ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsCharacterValid_unsigned_short(void* self, std::uint16_t p0) {
    using Fn = bool (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CC38U)));
    return target(self, p0);
}

// RVA 0x6DE40; ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Subscribe(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DE40U)));
    return target(self, p0, p1);
}

// RVA 0x6EEC4; ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StrCopyOutW(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EEC4U)));
    return target(p0, p1, p2);
}

// RVA 0x6F598; ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z; PDB internal.
inline void global_AutoPtrRtlHeapDeallocate_unsigned_char(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F598U)));
    target(p0);
}

// RVA 0x6F79C; ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z; PDB internal.
inline void AppIntegrityEtw_LogInformation(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F79CU)));
    target(p0, p1);
}

// RVA 0x6F84C; ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z; PDB internal.
inline void AppIntegrityEtw_LogInformationWithErrorCode(const void* p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F84CU)));
    target(p0, p1, p2);
}

// RVA 0x7072C; ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
inline void CreateProcessExtensions_ReleaseAppXContext(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7072CU)));
    target(p0);
}

// RVA 0x71930; ?IsValidExtensionWorker@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_IsValidExtensionWorker(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71930U)));
    return target(p0);
}

// RVA 0x71EB8; ?GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_GetCurrentGlobalizationResourceIndex(const void* self, void* p0) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71EB8U)));
    return target(self, p0);
}

// RVA 0x72570; ?Initialize@Logging@@CAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_Initialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72570U)));
    return target();
}

// RVA 0x72618; ?Unsubscribe@StateChangeNotification@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Unsubscribe(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72618U)));
    return target(self);
}

// RVA 0x72844; ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternetGetPart(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72844U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x728D0; ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z; PDB internal.
inline void global_BreakLogon(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x728D0U)));
    target(p0, p1);
}

// RVA 0x7312C; ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GetWindowsAppsLocation(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7312CU)));
    return target(p0);
}

// RVA 0x73420; ?GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GetIsPackageStageInPlaceFromSRCache(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73420U)));
    return target(p0, p1);
}

// RVA 0x738E0; ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootFolderBase(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x738E0U)));
    return target(self, p0, p1);
}

// RVA 0x73A30; ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_GetDependencyGraph(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73A30U)));
    return target(self, p0, p1);
}

// RVA 0x73BDC; ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z; PDB internal.
inline void global_AutoPtrRtlHeapDeallocate_unsigned_short(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73BDCU)));
    target(p0);
}

// RVA 0x740E8; ?GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_GetWindowsPplTrustLabelSid(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x740E8U)));
    return target(p0);
}

// RVA 0x74230; ?GetPackageApplicationContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEntry@ARI@@IIPEAPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_GetPackageApplicationContextFromPackageGraph(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74230U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x74280; ?PAL_BluetoothFindDeviceClose@Nfp@@YAHPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t Nfp_PAL_BluetoothFindDeviceClose(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74280U)));
    return target(self, p0);
}

// RVA 0x74280; ?PAL_BluetoothFindRadioClose@Nfp@@YAHPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t Nfp_PAL_BluetoothFindRadioClose(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74280U)));
    return target(self, p0);
}

// RVA 0x74D68; ?GetContentUriRules@_APPLICATION@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* APPLICATION_GetContentUriRules(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74D68U)));
    return target(self);
}

// RVA 0x74DAC; ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z; PDB internal.
[[nodiscard]] inline const void* DEPENDENCY_GRAPH_GetNode(const void* self, std::uint32_t p0) {
    using Fn = const void* (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74DACU)));
    return target(self, p0);
}

// RVA 0x74F64; ?Contract@URL_STRING@@QEAAXH@Z; PDB internal.
inline void URL_STRING_Contract(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74F64U)));
    target(self, p0);
}

// RVA 0x759F0; ?<lambda_invoker_cdecl>@<lambda_d094db74b39ba668dfbe03edb2950c4f>@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_d094db74b39ba668dfbe03edb2950c4f___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x759F0U)));
    target(p0, p1, p2);
}

// RVA 0x7B254; ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_wil_details_GetNtDllModuleHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B254U)));
    return target();
}

// RVA 0x7B71C; ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageSid_FamilyMonikerStringToSid(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B71CU)));
    return target(p0, p1);
}

// RVA 0x7B9B4; ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_GetDigest(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B9B4U)));
    return target(self, p0);
}

// RVA 0x7BA8C; ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_DigestData(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BA8CU)));
    return target(self, p0);
}

// RVA 0x7BACC; ?StartDigest@CryptoProvider@Common@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_StartDigest(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BACCU)));
    return target(self);
}

// RVA 0x7BBE0; ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_Create(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BBE0U)));
    return target(p0);
}

// RVA 0x7CE88; ?Load@BcryptLibrary@Common@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t BcryptLibrary_Load() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CE88U)));
    return target();
}

// RVA 0x7F954; ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_DuplicateObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F954U)));
    return target(self, p0);
}

// RVA 0x8BA70; ?GetGlobalBabyJITEnabled@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_GetGlobalBabyJITEnabled() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BA70U)));
    return target();
}

// RVA 0x8BA70; ?IsLicensedComponentAC3_ENC@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentAC3_ENC() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BA70U)));
    return target();
}

// RVA 0x8BA70; ?IsLicensedComponentDOLBY@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentDOLBY() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BA70U)));
    return target();
}

// RVA 0x8BA70; ?IsLicensedComponentMPEG2@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentMPEG2() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BA70U)));
    return target();
}

// RVA 0x8BA70; ?IsLicensedComponentMPEG2_ENC@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentMPEG2_ENC() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BA70U)));
    return target();
}

// RVA 0x8BA70; ?MFPlatformBigEndian@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_MFPlatformBigEndian() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BA70U)));
    return target();
}

// RVA 0x8BA70; ?MtxCluIsClusterPresent@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_MtxCluIsClusterPresent() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BA70U)));
    return target();
}

// RVA 0x8BA70; ?PAL_HasWFDHardwareSupport@Nfp@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_HasWFDHardwareSupport(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BA70U)));
    return target(self);
}

// RVA 0x8BA70; ?sqlite3_win32_is_nt@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_sqlite3_win32_is_nt() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BA70U)));
    return target();
}

// RVA 0x8BA80; ?MFPlatformLittleEndian@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_MFPlatformLittleEndian() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BA80U)));
    return target();
}

// RVA 0x8BAE0; ?SbFilterProcedure_GetFileVersion@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_SbFilterProcedure_GetFileVersion(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BAE0U)));
    return target(p0);
}

// RVA 0x8BB00; ?SbFilterProcedure_Registry@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_SbFilterProcedure_Registry(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BB00U)));
    return target(p0);
}

// RVA 0x8BBB0; ?DsFreeCloneDcResult@@YAXPEAX@Z; PDB internal.
inline void global_DsFreeCloneDcResult(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BBB0U)));
    target(p0);
}

// RVA 0x8BBB0; ?FreeEapAuthAttributes@@YAXPEAX@Z; PDB internal.
inline void global_FreeEapAuthAttributes(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BBB0U)));
    target(p0);
}

// RVA 0x8BBB0; ?FreeEapAuthPacket@@YAXPEAX@Z; PDB internal.
inline void global_FreeEapAuthPacket(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BBB0U)));
    target(p0);
}

// RVA 0x8BBB0; ?FreeTrafficSelectors@@YAXPEAX@Z; PDB internal.
inline void global_FreeTrafficSelectors(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BBB0U)));
    target(p0);
}

// RVA 0x8BBB0; ?KerbClientFree@@YAXPEAX@Z; PDB internal.
inline void global_KerbClientFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BBB0U)));
    target(p0);
}

// RVA 0x8BBB0; ?PAL_UnregisterConnectedStandbyNotification@Nfp@@YAXPEAX@Z; PDB internal.
inline void Nfp_PAL_UnregisterConnectedStandbyNotification(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BBB0U)));
    target(self, p0);
}

// RVA 0x8BBB0; ?ReleaseIESqmMutex@@YAXPEAX@Z; PDB internal.
inline void global_ReleaseIESqmMutex(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BBB0U)));
    target(p0);
}

// RVA 0x8BBB0; ?feclient_EdpFree@@YAXPEAX@Z; PDB internal.
inline void global_feclient_EdpFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BBB0U)));
    target(p0);
}

// RVA 0x8BBF0; ?SbFilterProcedure_KernelBase@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_SbFilterProcedure_KernelBase(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BBF0U)));
    return target(p0);
}

// RVA 0x8BC60; ?CloseFidoAuthenticationSession@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CloseFidoAuthenticationSession(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BC60U)));
    return target(p0);
}

// RVA 0x8BC70; ?CreateAuthBuffer@@YAJPEBG0PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateAuthBuffer(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BC70U)));
    return target(p0, p1, p2);
}

// RVA 0x8BC70; ?CreateTokenAuthBuffer@@YAJPEBG0PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateTokenAuthBuffer(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BC70U)));
    return target(p0, p1, p2);
}

// RVA 0x8BC80; ?CreateResourceAccountAuthBuffer@@YAJPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateResourceAccountAuthBuffer(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BC80U)));
    return target(p0, p1);
}

// RVA 0x8BC90; ?CreateTokenAuthBufferEx@@YAJPEBG0HPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateTokenAuthBufferEx(const void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BC90U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8BCA0; ?GetFidoAuthenticationSessionStatus@@YAJPEAXPEAJPEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFidoAuthenticationSessionStatus(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BCA0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8BCB0; ?GetSerializedAuthBuffer@@YAJPEAXHPEAKPEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetSerializedAuthBuffer(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BCB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8BCC0; ?StartChangingFidoPin@@YAJPEAXPEBG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StartChangingFidoPin(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BCC0U)));
    return target(p0, p1, p2);
}

// RVA 0x8BCE0; ?StartSigningFidoClientData@@YAJPEAXPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StartSigningFidoClientData(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BCE0U)));
    return target(p0, p1);
}

// RVA 0x8BD40; ?CDPResume@@YAXPEAPEAX@Z; PDB internal.
inline void global_CDPResume(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BD40U)));
    target(p0);
}

// RVA 0x8BD40; ?CDPSuspend@@YAXPEAPEAX@Z; PDB internal.
inline void global_CDPSuspend(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BD40U)));
    target(p0);
}

// RVA 0x8CA50; ?CancelProcessEapAuthPacket@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CancelProcessEapAuthPacket(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CA50U)));
    return target(p0);
}

// RVA 0x8CA50; ?NcaEngineClose@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaEngineClose(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CA50U)));
    return target(p0);
}

// RVA 0x8CA50; ?NcaToggleNamePreferenceState@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaToggleNamePreferenceState(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CA50U)));
    return target(p0);
}

// RVA 0x8CD60; ?CDPPreShutdown@@YAXXZ; PE export.
inline void global_CDPPreShutdown() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?CDPShutdown@@YAXXZ; PE export.
inline void global_CDPShutdown() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?CDPShutdownBluetooth@@YAXXZ; PE export.
inline void global_CDPShutdownBluetooth() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?CDPUninitializeUserService@@YAXXZ; PE export.
inline void global_CDPUninitializeUserService() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?FlushUrlmonZonesCache@@YAXXZ; PE export.
inline void global_FlushUrlmonZonesCache() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?HideVAN@@YAXXZ; PE export.
inline void global_HideVAN() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?HvsiPolicyManager_RefreshHvsiPolicies@@YAXXZ; PE export.
inline void global_HvsiPolicyManager_RefreshHvsiPolicies() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?KccUnInitializeTrigger@@YAXXZ; PE export.
inline void global_KccUnInitializeTrigger() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?MFClearLocalMFTs@@YAXXZ; PE export.
inline void global_MFClearLocalMFTs() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction10@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction10() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction11@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction11() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction12@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction12() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction13@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction13() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction14@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction14() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction15@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction15() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction16@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction16() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction17@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction17() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction18@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction18() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction19@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction19() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction20@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction20() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction21@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction21() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction22@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction22() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction23@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction23() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction24@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction24() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction25@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction25() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction26@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction26() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction27@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction27() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction28@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction28() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction29@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction29() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction30@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction30() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction31@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction31() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction32@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction32() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction3@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction3() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction4@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction4() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction5@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction5() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction6@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction6() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction7@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction7() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction8@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction8() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NdrProxyForwardingFunction9@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction9() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?NrpStopRpcServer@@YAXXZ; PE export.
inline void global_NrpStopRpcServer() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient10@@YAXXZ; PE export.
inline void global_ObjectStublessClient10() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient11@@YAXXZ; PE export.
inline void global_ObjectStublessClient11() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient12@@YAXXZ; PE export.
inline void global_ObjectStublessClient12() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient13@@YAXXZ; PE export.
inline void global_ObjectStublessClient13() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient14@@YAXXZ; PE export.
inline void global_ObjectStublessClient14() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient15@@YAXXZ; PE export.
inline void global_ObjectStublessClient15() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient16@@YAXXZ; PE export.
inline void global_ObjectStublessClient16() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient17@@YAXXZ; PE export.
inline void global_ObjectStublessClient17() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient18@@YAXXZ; PE export.
inline void global_ObjectStublessClient18() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient19@@YAXXZ; PE export.
inline void global_ObjectStublessClient19() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient20@@YAXXZ; PE export.
inline void global_ObjectStublessClient20() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient21@@YAXXZ; PE export.
inline void global_ObjectStublessClient21() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient22@@YAXXZ; PE export.
inline void global_ObjectStublessClient22() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient23@@YAXXZ; PE export.
inline void global_ObjectStublessClient23() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient24@@YAXXZ; PE export.
inline void global_ObjectStublessClient24() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient25@@YAXXZ; PE export.
inline void global_ObjectStublessClient25() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient26@@YAXXZ; PE export.
inline void global_ObjectStublessClient26() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient27@@YAXXZ; PE export.
inline void global_ObjectStublessClient27() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient28@@YAXXZ; PE export.
inline void global_ObjectStublessClient28() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient29@@YAXXZ; PE export.
inline void global_ObjectStublessClient29() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient30@@YAXXZ; PE export.
inline void global_ObjectStublessClient30() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient31@@YAXXZ; PE export.
inline void global_ObjectStublessClient31() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient32@@YAXXZ; PE export.
inline void global_ObjectStublessClient32() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient3@@YAXXZ; PE export.
inline void global_ObjectStublessClient3() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient4@@YAXXZ; PE export.
inline void global_ObjectStublessClient4() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient5@@YAXXZ; PE export.
inline void global_ObjectStublessClient5() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient6@@YAXXZ; PE export.
inline void global_ObjectStublessClient6() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient7@@YAXXZ; PE export.
inline void global_ObjectStublessClient7() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient8@@YAXXZ; PE export.
inline void global_ObjectStublessClient8() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?ObjectStublessClient9@@YAXXZ; PE export.
inline void global_ObjectStublessClient9() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8CD60; ?PAL_UnregisterConsoleDisplayStateNotifications@Nfp@@YAXXZ; PE export.
inline void Nfp_PAL_UnregisterConsoleDisplayStateNotifications(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target(self);
}

// RVA 0x8CD60; ?ShutdownVAN@@YAXXZ; PE export.
inline void global_ShutdownVAN() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    target();
}

// RVA 0x8D580; ?BthProcessEventOccurrence@@YAXPEBD@Z; PDB internal.
inline void global_BthProcessEventOccurrence(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D580U)));
    target(p0);
}

// RVA 0x8D590; ?BthProcessEventOccurrenceResult@@YAXPEBDJ@Z; PDB internal.
inline void global_BthProcessEventOccurrenceResult(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D590U)));
    target(p0, p1);
}

// RVA 0x8D8C0; ?KccUnInitializeWait@@YAKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KccUnInitializeWait(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D8C0U)));
    return target(p0);
}

// RVA 0x8DFB0; ?VideoCCCreate@@YAPEAXPEAW4tagColorConvertStatus@@PEBUtagBITMAPINFOHEADER@@1H@Z; PDB internal.
[[nodiscard]] inline void* global_VideoCCCreate(void* p0, const void* p1, const void* p2, std::int32_t p3) {
    using Fn = void* (*)(void*, const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DFB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8DFD0; ?VideoDCCCreate@@YAPEAXPEAW4tagColorConvertStatus@@PEBUtagBITMAPINFOHEADER@@1HH@Z; PDB internal.
[[nodiscard]] inline void* global_VideoDCCCreate(void* p0, const void* p1, const void* p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void* (*)(void*, const void*, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DFD0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8E410; ?MFGetPlatformFlags@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_MFGetPlatformFlags() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E410U)));
    return target();
}

// RVA 0x8E410; ?MFGetPlatformVersion@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_MFGetPlatformVersion() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E410U)));
    return target();
}

// RVA 0x8E4E0; ?MFEnumLocalMFTRegistrations@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MFEnumLocalMFTRegistrations(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E4E0U)));
    return target(p0);
}

// RVA 0x8E520; ?ComSvcsExceptionFilter@@YAKPEAU_EXCEPTION_POINTERS@@PEBG1@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ComSvcsExceptionFilter(void* p0, const void* p1, const void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E520U)));
    return target(p0, p1, p2);
}

// RVA 0x8EAD0; ?sqlite3_win32_sleep@@YAXK@Z; PDB internal.
inline void global_sqlite3_win32_sleep(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EAD0U)));
    target(p0);
}

// RVA 0x8F100; ?DiscoveryAsync@@YAJPEAXPEBG11KP6AX0J1111@Z@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DiscoveryAsync(void* p0, const void* p1, const void* p2, const void* p3, std::uint32_t p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F100U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8F120; ?FindDiscoveryServiceAsync@@YAJPEAXPEBGP6AX0J1H@Z@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindDiscoveryServiceAsync(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F120U)));
    return target(p0, p1, p2);
}

// RVA 0x8F220; ?BreakRecordsIntoBlob@@YAXPEAXPEAU_DnsRecordW@@G@Z; PDB internal.
inline void global_BreakRecordsIntoBlob(void* p0, void* p1, std::uint16_t p2) {
    using Fn = void (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F220U)));
    target(p0, p1, p2);
}

// RVA 0x8F3A0; ?Dns_CacheServiceInitEx@@YAKKPEAXK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Dns_CacheServiceInitEx(std::uint32_t p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F3A0U)));
    return target(p0, p1, p2);
}

// RVA 0x8F910; ?sqlite3_win32_mbcs_to_utf8@@YAPEADPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_sqlite3_win32_mbcs_to_utf8(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F910U)));
    return target(p0);
}

// RVA 0x8F910; ?sqlite3_win32_utf8_to_mbcs@@YAPEADPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_sqlite3_win32_utf8_to_mbcs(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F910U)));
    return target(p0);
}

// RVA 0x8FA10; ?NrpStartRpcServer@@YAJE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NrpStartRpcServer(std::uint8_t p0) {
    using Fn = std::int32_t (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FA10U)));
    return target(p0);
}

// RVA 0x8FE20; ?NcaNetworkClose@@YAKPEAX0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaNetworkClose(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FE20U)));
    return target(p0, p1);
}

// RVA 0x8FE20; ?NcaStatusEventUnsubscribe@@YAKPEAX0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaStatusEventUnsubscribe(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FE20U)));
    return target(p0, p1);
}

// RVA 0x902E0; ?InitUserAgentGlobals@@YAXPEAD@Z; PDB internal.
inline void global_InitUserAgentGlobals(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x902E0U)));
    target(p0);
}

// RVA 0x909C0; ?UnregisterPermanentUrlRedirectionPolicyManager@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_UnregisterPermanentUrlRedirectionPolicyManager() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x909C0U)));
    return target();
}

// RVA 0x909C0; ?Urlmon_CleanIETldListCache@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_Urlmon_CleanIETldListCache() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x909C0U)));
    return target();
}

// RVA 0x90EE0; ?HvsiPolicyManager_GetRebootNeeded@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_HvsiPolicyManager_GetRebootNeeded() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90EE0U)));
    return target();
}

// RVA 0x90EE0; ?HvsiPolicyManager_IsWdagInstalled@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_HvsiPolicyManager_IsWdagInstalled() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90EE0U)));
    return target();
}

// RVA 0x90EE0; ?IsFileLaunchForWdagEnabled@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_IsFileLaunchForWdagEnabled() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90EE0U)));
    return target();
}

// RVA 0x90EE0; ?IsPlatformModeEnabled@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_IsPlatformModeEnabled() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90EE0U)));
    return target();
}

// RVA 0x90EE0; ?IsSaveFilesToHostEnabled@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_IsSaveFilesToHostEnabled() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90EE0U)));
    return target();
}

// RVA 0x90EE0; ?PAL_IsMachineDomainJoined@Nfp@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool Nfp_PAL_IsMachineDomainJoined(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90EE0U)));
    return target(self);
}

// RVA 0x91E10; ?feclient_EfsClientDecryptFile@@YAKPEBGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientDecryptFile(const void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91E10U)));
    return target(p0, p1);
}

// RVA 0x91E20; ?feclient_EfsClientDuplicateEncryptionInfo@@YAKPEBG0KKPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientDuplicateEncryptionInfo(const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::uint32_t (*)(const void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91E20U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x91E30; ?feclient_EfsClientEncryptFileEx@@YAKPEBG0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientEncryptFileEx(const void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91E30U)));
    return target(p0, p1);
}

// RVA 0x91E40; ?feclient_EfsClientFreeProtectorList@@YAXPEAU_ENCRYPTION_PROTECTOR_LIST@@@Z; PDB internal.
inline void global_feclient_EfsClientFreeProtectorList(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91E40U)));
    target(p0);
}

// RVA 0x91E50; ?feclient_EfsClientGetEncryptedFileVersion@@YAKPEBGPEAK1@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientGetEncryptedFileVersion(const void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91E50U)));
    return target(p0, p1, p2);
}

// RVA 0x91E60; ?feclient_EfsClientQueryProtectors@@YAKPEBGPEAPEAU_ENCRYPTION_PROTECTOR_LIST@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientQueryProtectors(const void* p0, void* p1) {
    using Fn = std::uint32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91E60U)));
    return target(p0, p1);
}

// RVA 0x91F70; ?NcaExecuteAndCaptureLogs@@YAKPEAXPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaExecuteAndCaptureLogs(void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91F70U)));
    return target(p0, p1);
}

// RVA 0x92110; ?NcaEngineOpen@@YAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaEngineOpen(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92110U)));
    return target(p0);
}

// RVA 0x92DD0; ?PAL_BluetoothEnableDiscovery@Nfp@@YAHPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_BluetoothEnableDiscovery(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92DD0U)));
    return target(self, p0, p1);
}

// RVA 0x92FB0; ?HotPlugChildWithInvalidIdW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugChildWithInvalidIdW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92FB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x92FB0; ?HotPlugDriverBlockedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugDriverBlockedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92FB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x92FB0; ?HotPlugEjectVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugEjectVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92FB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x92FB0; ?HotPlugHibernateVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugHibernateVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92FB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x92FB0; ?HotPlugRemovalVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugRemovalVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92FB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x92FB0; ?HotPlugSafeRemovalNotificationW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugSafeRemovalNotificationW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92FB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x92FB0; ?HotPlugStandbyVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugStandbyVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92FB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x92FB0; ?HotPlugWarmEjectVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugWarmEjectVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92FB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x92FC0; ?HotPlugEjectDevice@@YAKPEAUHWND__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugEjectDevice(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92FC0U)));
    return target(p0, p1, p2);
}

// RVA 0x92FC0; ?HotPlugEjectDeviceEx@@YAKPEAUHWND__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugEjectDeviceEx(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92FC0U)));
    return target(p0, p1, p2);
}

// RVA 0x92FD0; ?HotPlugSafeRemovalDriveNotificationW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
inline void global_HotPlugSafeRemovalDriveNotificationW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92FD0U)));
    target(p0, p1, p2, p3);
}

// RVA 0x93C20; ?CoInternetGetBrowserEmulationState@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetGetBrowserEmulationState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93C20U)));
    return target(p0);
}

// RVA 0x93C20; ?CoInternetSetBrowserEmulationState@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetSetBrowserEmulationState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93C20U)));
    return target(p0);
}

// RVA 0x93C20; ?DeleteBrowserEmulationUserData@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteBrowserEmulationUserData(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93C20U)));
    return target(p0);
}

// RVA 0x93C50; ?CoInternetGetBrowserUserAgentMode@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetGetBrowserUserAgentMode(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93C50U)));
    return target(p0);
}

// RVA 0x93D10; ?HvsiQueryUrlTrustedOnHost@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HvsiQueryUrlTrustedOnHost(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93D10U)));
    return target(p0);
}

// RVA 0x93E70; ?GetAbsoluteAppContainerRegistryRootPath@@YAXPEAGK@Z; PDB internal.
inline void global_GetAbsoluteAppContainerRegistryRootPath(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93E70U)));
    target(p0, p1);
}

// RVA 0x93E80; ?GetCorrectBrowsingEnvironment@@YAPEAUIBrowsingEnvironment@@XZ; PDB internal.
[[nodiscard]] inline void* global_GetCorrectBrowsingEnvironment() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93E80U)));
    return target();
}

// RVA 0x93EB0; ?GetEdgeBrowsingEnvironment@@YAPEAUIEdgeBrowsingEnvironment@@XZ; PDB internal.
[[nodiscard]] inline void* global_GetEdgeBrowsingEnvironment() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93EB0U)));
    return target();
}

// RVA 0x93F10; ?GetLegacyBrowsingEnvironment@@YAPEAUILegacyBrowsingEnvironment@@XZ; PDB internal.
[[nodiscard]] inline void* global_GetLegacyBrowsingEnvironment() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93F10U)));
    return target();
}

// RVA 0x93F60; ?GetAppPlatformQualifier@@YAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* global_GetAppPlatformQualifier() {
    using Fn = const void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93F60U)));
    return target();
}

// RVA 0x94000; ?IECompatLogMimeSniffImageNotUpgraded@@YAXPEBG0@Z; PDB internal.
inline void global_IECompatLogMimeSniffImageNotUpgraded(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94000U)));
    target(p0, p1);
}

// RVA 0x94000; ?IECompatLogMimeSniffUnsafe@@YAXPEBG0@Z; PDB internal.
inline void global_IECompatLogMimeSniffUnsafe(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94000U)));
    target(p0, p1);
}

// RVA 0x942D0; ?SetFilePathFullControlByTrustedAC@@YAJPEBG_N0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetFilePathFullControlByTrustedAC(const void* p0, bool p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, bool, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x942D0U)));
    return target(p0, p1, p2);
}

// RVA 0x94320; ?SetRegistryPathFullControlByTrustedAC@@YAJPEAUHKEY__@@PEBG_N1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetRegistryPathFullControlByTrustedAC(void* p0, const void* p1, bool p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, bool, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94320U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x945C0; ?WasDTCInstalledBySQL@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WasDTCInstalledBySQL() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x945C0U)));
    return target();
}

// RVA 0x94880; ?PAL_CreateUnicastIpAddressEntry@Nfp@@YAKPEBU_MIB_UNICASTIPADDRESS_ROW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Nfp_PAL_CreateUnicastIpAddressEntry(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94880U)));
    return target(self, p0);
}

// RVA 0x94880; ?PAL_DeleteUnicastIpAddressEntry@Nfp@@YAKPEBU_MIB_UNICASTIPADDRESS_ROW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Nfp_PAL_DeleteUnicastIpAddressEntry(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94880U)));
    return target(self, p0);
}

// RVA 0x95030; ?KerbClientBuildAsReqAuthenticator@@YAJPEAU_KERB_ENCRYPTION_KEY@@0PEAUKERB_ADJUSTED_TIME@@PEAUKERB_PA_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildAsReqAuthenticator(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95030U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x95040; ?KerbClientBuildEncryptedAuthData@@YAJKPEAU_KERB_ENCRYPTION_KEY@@PEAUPKERB_AUTHORIZATION_DATA_s@@PEAUKERB_ENCRYPTED_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildEncryptedAuthData(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95040U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x95050; ?KerbClientBuildExplicitArmorKey@@YAJPEAU_KERB_ENCRYPTION_KEY@@0000@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildExplicitArmorKey(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95050U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x95060; ?KerbClientBuildFastArmoredKdcRequest@@YAJPEAUKERB_KDC_REQUEST@@PEAUKERB_PA_DATA@@PEAUKrbFastArmor@@PEAU_KERB_ENCRYPTION_KEY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildFastArmoredKdcRequest(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95060U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x95080; ?KerbClientBuildTicketArmorKey@@YAJPEAU_KERB_ENCRYPTION_KEY@@00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildTicketArmorKey(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95080U)));
    return target(p0, p1, p2);
}

// RVA 0x95090; ?KerbClientComputeTgsChecksum@@YAJPEAUKERB_KDC_REQUEST_BODY@@PEAU_KERB_ENCRYPTION_KEY@@KPEAUKERB_CHECKSUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientComputeTgsChecksum(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95090U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x950A0; ?KerbClientDecryptApReply@@YAJPEAUKERB_ENCRYPTED_DATA@@PEAU_KERB_ENCRYPTION_KEY@@PEAPEAUKERB_ENCRYPTED_AP_REPLY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientDecryptApReply(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x950A0U)));
    return target(p0, p1, p2);
}

// RVA 0x950B0; ?KerbClientDecryptPacCredentials@@YAJPEAU_KERB_ENCRYPTION_KEY@@KKKPEAEPEAPEAU_SECPKG_SUPPLEMENTAL_CRED_ARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientDecryptPacCredentials(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x950B0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x950C0; ?KerbClientFreeStoredCred@@YAXPEAU_KERB_STORED_CREDENTIAL@@@Z; PDB internal.
inline void global_KerbClientFreeStoredCred(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x950C0U)));
    target(p0);
}

// RVA 0x950D0; ?KerbClientFreeSupplementalCredentials@@YAXPEAPEAU_SECPKG_SUPPLEMENTAL_CRED_ARRAY@@@Z; PDB internal.
inline void global_KerbClientFreeSupplementalCredentials(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x950D0U)));
    target(p0);
}

// RVA 0x950E0; ?KerbClientPackApReply@@YAJPEAUKERB_AP_REPLY@@PEAUKERB_ENCRYPTED_AP_REPLY@@PEAU_KERB_ENCRYPTION_KEY@@PEAPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientPackApReply(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x950E0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x950F0; ?KerbClientPackAsn1Buffer@@YAJPEAXKPEAU_KERB_ASN1_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientPackAsn1Buffer(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x950F0U)));
    return target(p0, p1, p2);
}

// RVA 0x95100; ?KerbClientSharedInit@@YAJPEBU_KerbClientConfiguration@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientSharedInit(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95100U)));
    return target(p0);
}

// RVA 0x95110; ?KerbClientUnpackAsn1BufferVoid@@YAJAEBU_KERB_ASN1_DATA@@KPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientUnpackAsn1BufferVoid(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95110U)));
    return target(p0, p1, p2);
}

// RVA 0x95120; ?KerbClientUnpackKdcReplyBody@@YAJPEAUKERB_ENCRYPTED_DATA@@PEAU_KERB_ENCRYPTION_KEY@@1KKPEAKPEAPEAU2@PEAJPEAPEAUKERB_ENCRYPTED_KDC_REPLY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientUnpackKdcReplyBody(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95120U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x95130; ?KerbClientUpdateSharedConfiguration@@YAJPEAU_KerbSharedConfiguration@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientUpdateSharedConfiguration(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95130U)));
    return target(p0, p1);
}

// RVA 0x95140; ?KerbClientVerifyChecksum@@YAJPEAU_KERB_ENCRYPTION_KEY@@KKPEBEK1PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyChecksum(void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, std::uint32_t p4, const void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95140U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x95150; ?KerbClientVerifyEncryptedChallengePaData@@YAJPEAU_KERB_ENCRYPTION_KEY@@0PEAUKERB_PA_DATA@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyEncryptedChallengePaData(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95150U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x95160; ?KerbClientVerifyFastArmoredKdcReply@@YAJPEAUKERB_KDC_REQUEST@@PEAPEAUKERB_KDC_REPLY@@PEAU_KERB_ENCRYPTION_KEY@@2PEAT_LARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyFastArmoredKdcReply(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95160U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x95170; ?KerbClientVerifyFastArmoredKerbError@@YAJHPEAPEAUKERB_ERROR@@PEAU_KERB_ENCRYPTION_KEY@@PEAPEAUKrbFastResponse@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyFastArmoredKerbError(std::int32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95170U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x95180; ?KerbClientVerifyFastArmoredTgsReply@@YAJPEAUKERB_KDC_REQUEST@@PEAPEAUKERB_KDC_REPLY@@PEAU_KERB_ENCRYPTION_KEY@@22PEAT_LARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyFastArmoredTgsReply(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95180U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x95190; ?KerbDHCreateBCryptKey@@YAJAEBU_CERT_X942_DH_PARAMETERS@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbDHCreateBCryptKey(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95190U)));
    return target(p0, p1);
}

// RVA 0x951A0; ?KerbDHGetLittleEndianPublicKey@@YAJPEAXPEAU_CRYPTOAPI_BLOB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbDHGetLittleEndianPublicKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x951A0U)));
    return target(p0, p1);
}

// RVA 0x951B0; ?KerbDHGetSharedSecretFromCapiKeyBuffer@@YAJPEAXAEBU_CRYPTOAPI_BLOB@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbDHGetSharedSecretFromCapiKeyBuffer(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x951B0U)));
    return target(p0, p1, p2);
}

// RVA 0x951C0; ?KerbKdcReplyContainsTgt@@YAEPEAUKERB_ENCRYPTED_KDC_REPLY@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_KerbKdcReplyContainsTgt(void* p0) {
    using Fn = std::uint8_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x951C0U)));
    return target(p0);
}

// RVA 0x951D0; ?KerbPackKdcReplyWithEncryptedSessionKey@@YAJPEAUKERB_ENCRYPTED_KDC_REPLY@@PEAXP6AJ1PEAU_KERB_ENCRYPTION_KEY@@2@ZKPEAU_KERB_ASN1_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbPackKdcReplyWithEncryptedSessionKey(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x951D0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x95EF0; ?FormatTagFromWfx@@YAGPEBUtWAVEFORMATEX@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_FormatTagFromWfx(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95EF0U)));
    return target(p0);
}

// RVA 0x95F20; ?GetD3DFormatFromMFSubtype@@YAIAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetD3DFormatFromMFSubtype(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95F20U)));
    return target(p0);
}

// RVA 0x95F30; ?MFGetRandomNumber@@YAJPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MFGetRandomNumber(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95F30U)));
    return target(p0, p1);
}

// RVA 0x95F50; ?ValidateWaveFormat@@YAHPEBUtWAVEFORMATEX@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateWaveFormat(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95F50U)));
    return target(p0);
}

// RVA 0x96820; ?IECompatLogNoCompression@@YAXJ@Z; PDB internal.
inline void global_IECompatLogNoCompression(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96820U)));
    target(p0);
}

// RVA 0x973F0; ?MprmsgGetErrorStringWithArgs@@YAKKPEAPEAGHPEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MprmsgGetErrorStringWithArgs(std::uint32_t p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x973F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x978F0; ?UrlmonCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UrlmonCreateInstance(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x978F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x981E0; ?NcaNetworkOpen@@YAKPEAXPEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaNetworkOpen(void* p0, const void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x981E0U)));
    return target(p0, p1, p2);
}

// RVA 0x981F0; ?NcaStatusEventSubscribe@@YAKPEAXP6AX0PEBUNCA_STATUS_EVENT_@@@Z0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaStatusEventSubscribe(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x981F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x98BB0; ?NetpwListTraverse@@YAPEAGPEAGPEAPEAGK@Z; PDB internal.
[[nodiscard]] inline void* global_NetpwListTraverse(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98BB0U)));
    return target(p0, p1, p2);
}

// RVA 0x98DF0; ?DSInstanceCompare@@YAHPEAU_DSA_RPC_INST@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DSInstanceCompare(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98DF0U)));
    return target(p0, p1);
}

// RVA 0x98E00; ?DSInstanceFromNTDSAddrEx@@YAPEAU_DSA_RPC_INST@@PEAGP6APEAX_K@Z@Z; PDB internal.
[[nodiscard]] inline void* global_DSInstanceFromNTDSAddrEx(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98E00U)));
    return target(p0, p1);
}

// RVA 0x98E10; ?DSInstanceFromNameEx@@YAPEAU_DSA_RPC_INST@@PEAU_DSNAME@@P6APEAX_K@Z@Z; PDB internal.
[[nodiscard]] inline void* global_DSInstanceFromNameEx(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98E10U)));
    return target(p0, p1);
}

// RVA 0x98E40; ?DebugTest@@YAGGPEAD@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_DebugTest(std::uint16_t p0, void* p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98E40U)));
    return target(p0, p1);
}

// RVA 0x98F80; ?IsValidDSInstance@@YAHPEAU_DSA_RPC_INST@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsValidDSInstance(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98F80U)));
    return target(p0);
}

// RVA 0x98FC0; ?ReplicaLinkSizeFromParts@@YAKPEAU_DSA_RPC_INST@@PEAU_PAS_Data@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ReplicaLinkSizeFromParts(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98FC0U)));
    return target(p0, p1);
}

// RVA 0x98FD0; ?ReplicaLinkUpdateDSInstance@@YAXPEAPEAU_ReplicaLink@@PEAU_DSA_RPC_INST@@@Z; PDB internal.
inline void global_ReplicaLinkUpdateDSInstance(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98FD0U)));
    target(p0, p1);
}

// RVA 0x996F0; ?DsAddCloneDCW@@YAKPEAXPEBG1PEAPEAG2PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DsAddCloneDCW(void* p0, const void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, const void*, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x996F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x99C80; ?KccExecuteTask@@YAKKPEAT__MIDL_drsuapi_0029@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KccExecuteTask(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99C80U)));
    return target(p0, p1);
}

// RVA 0x99C90; ?KccGetFailureCache@@YAKKPEAPEAU_DS_REPL_KCC_DSA_FAILURESW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KccGetFailureCache(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99C90U)));
    return target(p0, p1);
}

// RVA 0x99EE0; ?LsaOfflineOpenPolicyExternal@@YAJPEAG000PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LsaOfflineOpenPolicyExternal(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99EE0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x99EE0; ?SamOfflineConnectExternal@@YAJPEAG000PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SamOfflineConnectExternal(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99EE0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x99FE0; ?CStdAsyncStubBuffer2_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z; PDB internal.
inline void global_CStdAsyncStubBuffer2_Disconnect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99FE0U)));
    target(p0);
}

// RVA 0x99FE0; ?CStdAsyncStubBuffer_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z; PDB internal.
inline void global_CStdAsyncStubBuffer_Disconnect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99FE0U)));
    target(p0);
}

// RVA 0x99FE0; ?CStdStubBuffer2_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z; PDB internal.
inline void global_CStdStubBuffer2_Disconnect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99FE0U)));
    target(p0);
}

// RVA 0x99FF0; ?CStdAsyncStubBuffer2_Release@@YAKPEAUIRpcStubBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CStdAsyncStubBuffer2_Release(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99FF0U)));
    return target(p0);
}

// RVA 0x99FF0; ?CStdAsyncStubBuffer_AddRef@@YAKPEAUIRpcStubBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CStdAsyncStubBuffer_AddRef(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99FF0U)));
    return target(p0);
}

// RVA 0x99FF0; ?CStdAsyncStubBuffer_Release@@YAKPEAUIRpcStubBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CStdAsyncStubBuffer_Release(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99FF0U)));
    return target(p0);
}

// RVA 0x99FF0; ?CStdStubBuffer2_CountRefs@@YAKPEAUIRpcStubBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CStdStubBuffer2_CountRefs(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99FF0U)));
    return target(p0);
}

// RVA 0x9A020; ?HMONITOR_UserFree64@@YAXPEAKPEAPEAUHMONITOR__@@@Z; PDB internal.
inline void global_HMONITOR_UserFree64(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A020U)));
    target(p0, p1);
}

// RVA 0x9ACB0; ?ConnectAndAbortSession@Nfp@@YAXPEAUNFP_SESSION_INFO@@@Z; PDB internal.
inline void Nfp_ConnectAndAbortSession(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ACB0U)));
    target(self, p0);
}

// RVA 0x9ACD0; ?PAL_BluetoothFindFirstDevice@Nfp@@YAPEAXPEBU_BLUETOOTH_DEVICE_SEARCH_PARAMS@@PEAU_BLUETOOTH_DEVICE_INFO@@@Z; PDB internal.
[[nodiscard]] inline void* Nfp_PAL_BluetoothFindFirstDevice(void* self, const void* p0, void* p1) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ACD0U)));
    return target(self, p0, p1);
}

// RVA 0x9ACE0; ?PAL_BluetoothFindFirstRadio@Nfp@@YAPEAXPEBU_BLUETOOTH_FIND_RADIO_PARAMS@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline void* Nfp_PAL_BluetoothFindFirstRadio(void* self, const void* p0, void* p1) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ACE0U)));
    return target(self, p0, p1);
}

// RVA 0x9ACF0; ?PAL_GetConsoleSessionInfo@Nfp@@YAXPEAKPEA_N@Z; PDB internal.
inline void Nfp_PAL_GetConsoleSessionInfo(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9ACF0U)));
    target(self, p0, p1);
}

// RVA 0x9AD00; ?PAL_RegisterConnectedStandbyNotification@Nfp@@YAPEAXPEAXP6AK0K0@Z@Z; PDB internal.
[[nodiscard]] inline void* Nfp_PAL_RegisterConnectedStandbyNotification(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AD00U)));
    return target(self, p0, p1);
}

// RVA 0x9AD10; ?PAL_RegisterConsoleDisplayStateNotifications@Nfp@@YAXPEAUIConsoleDisplayStateNotification@1@@Z; PDB internal.
inline void Nfp_PAL_RegisterConsoleDisplayStateNotifications(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AD10U)));
    target(self, p0);
}

// RVA 0x9AD30; ?RasConfigUserProxySettingsW@@YAXHQEAPEAG@Z; PDB internal.
inline void global_RasConfigUserProxySettingsW(std::int32_t p0, const void* p1) {
    using Fn = void (*)(std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AD30U)));
    target(p0, p1);
}

// RVA 0x9EA50; ?GetAutoUpdatePolicy@@YAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetAutoUpdatePolicy(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EA50U)));
    return target(p0);
}

// RVA 0x9EA50; ?ReleaseAutoUpdatePolicy@@YAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseAutoUpdatePolicy(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EA50U)));
    return target(p0);
}

// RVA 0x9F050; ?Tpm20ResetLockoutCountIfNeeded@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20ResetLockoutCountIfNeeded(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F050U)));
    return target(p0);
}

// RVA 0x9F050; ?TpmCertDeleteHealthCert@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertDeleteHealthCert(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F050U)));
    return target(p0);
}

// RVA 0x9F050; ?TpmCertSetHealthEndpoint@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertSetHealthEndpoint(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F050U)));
    return target(p0);
}

// RVA 0x9F050; ?TpmClear@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmClear(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F050U)));
    return target(p0);
}

// RVA 0x9F050; ?TpmDisable@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmDisable(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F050U)));
    return target(p0);
}

// RVA 0x9F050; ?TpmEnable@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmEnable(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F050U)));
    return target(p0);
}

// RVA 0x9F050; ?TpmGatherLogs@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGatherLogs(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F050U)));
    return target(p0);
}

// RVA 0x9F050; ?TpmImportOwnerAuth@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmImportOwnerAuth(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F050U)));
    return target(p0);
}

// RVA 0x9F050; ?TpmOwnerAuthEscrowed@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmOwnerAuthEscrowed(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F050U)));
    return target(p0);
}

// RVA 0x9F050; ?TpmResetAuthLockOut@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmResetAuthLockOut(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F050U)));
    return target(p0);
}

// RVA 0x9F050; ?TpmResetSrkAuth@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmResetSrkAuth(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F050U)));
    return target(p0);
}

// RVA 0x9F050; ?TpmTakeOwnership@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmTakeOwnership(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F050U)));
    return target(p0);
}

// RVA 0x9F050; ?TpmWriteInformationSnapshotFile@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmWriteInformationSnapshotFile(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F050U)));
    return target(p0);
}

// RVA 0x9F050; ?VerifySelfSignedImageFile@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VerifySelfSignedImageFile(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F050U)));
    return target(p0);
}

// RVA 0x9F9D0; ?Tbsi_Get_TCG_Logs@@YAIIPEAIPEAEI0I@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Tbsi_Get_TCG_Logs(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F9D0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x9FD40; ?InitializeChannelBasedConnectionForProviderProxy@@YAJPEAUHWND__@@IK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeChannelBasedConnectionForProviderProxy(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FD40U)));
    return target(p0, p1, p2);
}

// RVA 0xA00B0; ?CleanBrowserEmulationCache@@YAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CleanBrowserEmulationCache(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA00B0U)));
    return target(p0);
}

// RVA 0xA00B0; ?CoInternetSetBrowserUserAgentMode@@YAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetSetBrowserUserAgentMode(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA00B0U)));
    return target(p0);
}

// RVA 0xA00C0; ?ClearSessionBasedEmulationData@@YAJHPEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClearSessionBasedEmulationData(std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA00C0U)));
    return target(p0, p1);
}

// RVA 0xA0180; ?CreateBrowserEmulationFilter@@YAJHPEAPEAUIBrowserEmulationFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateBrowserEmulationFilter(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0180U)));
    return target(p0, p1);
}

// RVA 0xA0190; ?CreateDomainListBrowserEmulationFilter@@YAJHPEAPEAUIDomainListBrowserEmulationFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDomainListBrowserEmulationFilter(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0190U)));
    return target(p0, p1);
}

// RVA 0xA01A0; ?CreateIETldListManager@@YAJPEAPEAUIIETldListManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateIETldListManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA01A0U)));
    return target(p0);
}

// RVA 0xA01C0; ?CreateReadOnlyBrowserEmulationFilter@@YAJHPEAPEAUIReadOnlyBrowserEmulationFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateReadOnlyBrowserEmulationFilter(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA01C0U)));
    return target(p0, p1);
}

// RVA 0xA01E0; ?DoesSiteRequireActiveX@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DoesSiteRequireActiveX(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA01E0U)));
    return target(p0, p1);
}

// RVA 0xA01E0; ?DoesSiteRequireVBScript@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DoesSiteRequireVBScript(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA01E0U)));
    return target(p0, p1);
}

// RVA 0xA01E0; ?ShouldAllowBFCaching@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowBFCaching(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA01E0U)));
    return target(p0, p1);
}

// RVA 0xA01E0; ?ShouldAllowGDITextMetrics@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowGDITextMetrics(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA01E0U)));
    return target(p0, p1);
}

// RVA 0xA01E0; ?ShouldAllowNaturalTextMetrics@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowNaturalTextMetrics(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA01E0U)));
    return target(p0, p1);
}

// RVA 0xA01E0; ?ShouldEnableUTF8QueryString@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldEnableUTF8QueryString(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA01E0U)));
    return target(p0, p1);
}

// RVA 0xA01E0; ?ShouldRestrictPrerender@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldRestrictPrerender(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA01E0U)));
    return target(p0, p1);
}

// RVA 0xA0210; ?GetActiveXCompatFlags@@YAJPEAUIUri@@PEAHPEAU_GUID@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetActiveXCompatFlags(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0210U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA0270; ?GetMinLayoutWidthFromCVList@@YAJPEAUIUri@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMinLayoutWidthFromCVList(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0270U)));
    return target(p0, p1);
}

// RVA 0xA02D0; ?GetZoneFromFileUri@@YAJPEAUIUri@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromFileUri(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA02D0U)));
    return target(p0, p1);
}

// RVA 0xA0350; ?GetZoneFromUriPrivate@@YAJPEAUIInternetSecurityManagerEx2@@PEAUIUri@@PEAKKPEAPEAG2K2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromUriPrivate(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0350U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xA0360; ?GetZoneFromUrlPrivate@@YAJPEAUIInternetSecurityManager@@PEBGPEAKKK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromUrlPrivate(void* p0, const void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0360U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA0370; ?GetZoneFromUrlPrivateForWebPlatform@@YAJPEAUIWebPlatformSecurityManager@@PEAUIUri@@PEAKKPEAPEAG2K2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromUrlPrivateForWebPlatform(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0370U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xA0380; ?IECompatLogApplicationProtocolDialog@@YAXPEBG0I@Z; PDB internal.
inline void global_IECompatLogApplicationProtocolDialog(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = void (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0380U)));
    target(p0, p1, p2);
}

// RVA 0xA03A0; ?IECompatLogControlBlock@@YAXPEAVCLogInformation@ControlLogging@@@Z; PDB internal.
inline void global_IECompatLogControlBlock(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA03A0U)));
    target(p0);
}

// RVA 0xA03D0; ?IECompatLogNavigationRestricted@@YAXPEBG00@Z; PDB internal.
inline void global_IECompatLogNavigationRestricted(const void* p0, const void* p1, const void* p2) {
    using Fn = void (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA03D0U)));
    target(p0, p1, p2);
}

// RVA 0xA03E0; ?IECompatLogProxyContentManaged@@YAXPEBGPEBDHHJK@Z; PDB internal.
inline void global_IECompatLogProxyContentManaged(const void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = void (*)(const void*, const void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA03E0U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA0420; ?IEGetZoneIUri@@YAJPEAUIUri@@HPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IEGetZoneIUri(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0420U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA0430; ?IEGetZoneIUriEx@@YAJPEAUIUri@@HPEAK1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IEGetZoneIUriEx(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0430U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA0510; ?IsRedirectToBrokerNeeded@@YAJPEBGPEBX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsRedirectToBrokerNeeded(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0510U)));
    return target(p0, p1);
}

// RVA 0xA0540; ?LCIEGetRedirectionPolicyForURL2@@YAJPEBGHHKPEAKPEAHPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LCIEGetRedirectionPolicyForURL2(const void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0540U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xA0550; ?LCIEGetRedirectionPolicyForURL@@YAJPEBGHHKPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LCIEGetRedirectionPolicyForURL(const void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0550U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA05A0; ?MapBrowserEmulationStateToUserAgent@@YAJPEBXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapBrowserEmulationStateToUserAgent(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA05A0U)));
    return target(p0, p1);
}

// RVA 0xA05B0; ?MapUriToBrowserEmulationState@@YAJPEAUIInternetSecurityManagerEx2@@PEAUIUri@@HPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapUriToBrowserEmulationState(void* p0, void* p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA05B0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA0610; ?RegisterPermanentUrlRedirectionPolicyManager@@YAJPEAUIUrlRedirectionPolicyManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterPermanentUrlRedirectionPolicyManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0610U)));
    return target(p0);
}

// RVA 0xA0680; ?ShouldAllowFlashForImmersiveBrowser@@YAJPEAUIUri@@HPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowFlashForImmersiveBrowser(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0680U)));
    return target(p0, p1, p2);
}

// RVA 0xA37D0; ?sqlite3_win32_mbcs_to_utf8_v2@@YAPEADPEBDH@Z; PDB internal.
[[nodiscard]] inline void* global_sqlite3_win32_mbcs_to_utf8_v2(const void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA37D0U)));
    return target(p0, p1);
}

// RVA 0xA37D0; ?sqlite3_win32_utf8_to_mbcs_v2@@YAPEADPEBDH@Z; PDB internal.
[[nodiscard]] inline void* global_sqlite3_win32_utf8_to_mbcs_v2(const void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA37D0U)));
    return target(p0, p1);
}

// RVA 0xA37E0; ?sqlite3_win32_unicode_to_utf8@@YAPEADPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_sqlite3_win32_unicode_to_utf8(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA37E0U)));
    return target(p0);
}

// RVA 0xA37F0; ?sqlite3_win32_utf8_to_unicode@@YAPEAGPEBD@Z; PDB internal.
[[nodiscard]] inline void* global_sqlite3_win32_utf8_to_unicode(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA37F0U)));
    return target(p0);
}

// RVA 0xA3800; ?sqlite3_win32_write_debug@@YAXPEBDH@Z; PDB internal.
inline void global_sqlite3_win32_write_debug(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3800U)));
    target(p0, p1);
}

// RVA 0xA5240; ?CallBlockTabForDialogUntilActive@@YAJPEAPEAUHWND__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CallBlockTabForDialogUntilActive(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5240U)));
    return target(p0);
}

// RVA 0xA56A0; ?FreeWspHeaders@@YAXPEAEPEAG@Z; PDB internal.
inline void global_FreeWspHeaders(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA56A0U)));
    target(p0, p1);
}

// RVA 0xA5C5C; ?StringIsGUIDWorker@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_StringIsGUIDWorker(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5C5CU)));
    return target(p0);
}

// RVA 0xA5E38; ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpGetHeaderFromProcess(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5E38U)));
    return target(p0, p1);
}

// RVA 0xA5F38; ?WerpReadPebFromProcess@@YAJPEAX0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpReadPebFromProcess(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5F38U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA7098; ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UrlApplyDefaultScheme(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7098U)));
    return target(p0, p1);
}

// RVA 0xA7340; ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_UnregisterSid(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7340U)));
    return target(p0);
}

// RVA 0xA76B0; ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_RegisterSid(const void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA76B0U)));
    return target(p0, p1, p2);
}

// RVA 0xA7D2C; ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_OpenMappingsRegistryKey(const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7D2CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA7F44; ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_OpenSubKey(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7F44U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA7FC4; ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_SetStringValue(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7FC4U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA80AC; ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupDisplayName(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA80ACU)));
    return target(p0, p1);
}

// RVA 0xA816C; ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_CreateAppContainerKeySecurityDescriptor(const void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA816CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xA85E0; ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_CheckPolicyChildAppContainer(const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA85E0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA869C; ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_IsAppContainerToken(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA869CU)));
    return target(p0, p1);
}

// RVA 0xA86DC; ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ImpersonationContext_GetEffectiveToken(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA86DCU)));
    return target(p0);
}

// RVA 0xA8A14; ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_CreateSubKey(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8A14U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xAA53C; ?_SetStr@ShStrW@@AEAAJPEBDK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW__SetStr_2(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA53CU)));
    return target(self, p0, p1);
}

// RVA 0xADBD4; ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Globals_UpdateLoaderAlternatePath() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADBD4U)));
    return target();
}

// RVA 0xADD24; ?Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0I@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_Insert(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADD24U)));
    return target(p0, p1, p2);
}

// RVA 0xADDB0; ?SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_SetPackageNameAlias(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADDB0U)));
    return target(self, p0);
}

// RVA 0xADE68; ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_CountPackageFamilyInGraph(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADE68U)));
    return target(self, p0, p1);
}

// RVA 0xAE240; ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ImpersonationContext_GetThreadImpersonationToken(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE240U)));
    return target(p0);
}

// RVA 0xB0DB0; ?api_ms_win_core_winrt_l1_1_0_RoActivateInstance@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoActivateInstance(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0DB0U)));
    return target(p0, p1);
}

// RVA 0xB0DB0; ?api_ms_win_core_winrt_l1_1_0_RoGetActivationFactory@@YAJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoGetActivationFactory(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0DB0U)));
    return target(p0, p1, p2);
}

// RVA 0xB0DB0; ?api_ms_win_core_winrt_l1_1_0_RoGetApartmentIdentifier@@YAJPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoGetApartmentIdentifier(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0DB0U)));
    return target(p0);
}

// RVA 0xB0DB0; ?api_ms_win_core_winrt_l1_1_0_RoRegisterActivationFactories@@YAJPEAPEAUHSTRING__@@PEAP6AJPEAU1@PEAPEAUIActivationFactory@@@ZIPEAPEAU_RO_REGISTRATION_COOKIE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoRegisterActivationFactories(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0DB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB0DB0; ?api_ms_win_core_winrt_l1_1_0_RoRegisterForApartmentShutdown@@YAJPEAUIApartmentShutdown@@PEA_KPEAPEAUAPARTMENT_SHUTDOWN_REGISTRATION_COOKIE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoRegisterForApartmentShutdown(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0DB0U)));
    return target(p0, p1, p2);
}

// RVA 0xB0DB0; ?api_ms_win_core_winrt_l1_1_0_RoUnregisterForApartmentShutdown@@YAJPEAUAPARTMENT_SHUTDOWN_REGISTRATION_COOKIE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoUnregisterForApartmentShutdown(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0DB0U)));
    return target(p0);
}

// RVA 0xB0DB0; ?api_ms_win_core_winrt_registration_l1_1_0_RoGetActivatableClassRegistration@@YAJPEAUHSTRING__@@PEAPEAUIActivatableClassRegistration@Foundation@Windows@ABI@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_registration_l1_1_0_RoGetActivatableClassRegistration(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0DB0U)));
    return target(p0, p1);
}

// RVA 0xB0DB0; ?api_ms_win_core_winrt_registration_l1_1_0_RoGetServerActivatableClasses@@YAJPEAUHSTRING__@@PEAPEAPEAU1@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_registration_l1_1_0_RoGetServerActivatableClasses(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0DB0U)));
    return target(p0, p1, p2);
}

// RVA 0xB0E10; ?api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal2@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V2@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal2(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0, p1, p2);
}

// RVA 0xB0E10; ?api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V1@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0, p1, p2);
}

// RVA 0xB0E10; ?api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal2@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V2@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal2(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0, p1, p2);
}

// RVA 0xB0E10; ?api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V1@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0, p1, p2);
}

// RVA 0xB0E10; ?api_ms_win_core_winrt_l1_1_0_RoRevokeActivationFactories@@YAXPEAU_RO_REGISTRATION_COOKIE@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_l1_1_0_RoRevokeActivationFactories(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0);
}

// RVA 0xB0E10; ?api_ms_win_core_winrt_l1_1_0_RoUninitialize@@YAXXZ; PDB internal.
inline void global_api_ms_win_core_winrt_l1_1_0_RoUninitialize() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target();
}

// RVA 0xB0E10; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree64@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree64(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0, p1);
}

// RVA 0xB0E10; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0, p1);
}

// RVA 0xB0E10; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree64@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree64(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0, p1);
}

// RVA 0xB0E10; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0, p1);
}

// RVA 0xB0E10; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcFree@@YAXPEAX@Z; PDB internal.
inline void global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0);
}

// RVA 0xB0E10; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcFree@@YAXPEAX@Z; PDB internal.
inline void global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0);
}

// RVA 0xB0E10; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditCredentialsBackupRestore@@YAXPEAU_LUID@@PEAGE@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditCredentialsBackupRestore(void* p0, void* p1, std::uint8_t p2) {
    using Fn = void (*)(void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0, p1, p2);
}

// RVA 0xB0E10; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditCredentialsRead@@YAXPEAU_LUID@@KPEAGKKJ@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditCredentialsRead(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = void (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xB0E10; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditLogoff@@YAXPEAU_LSAP_LOGON_SESSION@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditLogoff(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0);
}

// RVA 0xB0E10; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditLogonProcessRegistration@@YAXPEAGPEAU_LUID@@PEAU_TOKEN_USER@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditLogonProcessRegistration(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0, p1, p2);
}

// RVA 0xB0E10; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditPerUserTableCreation@@YAXE@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditPerUserTableCreation(std::uint8_t p0) {
    using Fn = void (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0);
}

// RVA 0xB0E10; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditSidFiltration@@YAXPEAXPEAU_UNICODE_STRING@@1KKK0PEAU_LSA_ADT_SID_LIST@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditSidFiltration(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, void* p6, void* p7) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB0E10; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtDecrementCountersPerUserAuditing@@YAXPEAU_TOKEN_AUDIT_POLICY@@PEAJ1@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtDecrementCountersPerUserAuditing(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0, p1, p2);
}

// RVA 0xB0E10; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtFreeTablePerUserAuditing@@YAXXZ; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtFreeTablePerUserAuditing() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target();
}

// RVA 0xB0E10; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogAuditFailureEvent@@YAXJ@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogAuditFailureEvent(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0);
}

// RVA 0xB0E10; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogAuditFailureEventWithCount@@YAXJJ@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogAuditFailureEventWithCount(std::int32_t p0, std::int32_t p1) {
    using Fn = void (*)(std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0, p1);
}

// RVA 0xB0E10; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogonIncrementPerUserAuditing@@YAXPEAU_TOKEN_AUDIT_POLICY@@PEAJ1@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogonIncrementPerUserAuditing(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0, p1, p2);
}

// RVA 0xB0E10; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtSystemRestart@@YAXXZ; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtSystemRestart() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target();
}

// RVA 0xB0E10; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFreeClaimsInAdtParams@@YAXPEAU_SE_ADT_PARAMETER_ARRAY@@K@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFreeClaimsInAdtParams(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0, p1);
}

// RVA 0xB0E10; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFreeClaimsInfoFromToken@@YAXPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFreeClaimsInfoFromToken(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0);
}

// RVA 0xB0E10; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapReserveSlotsForClaims@@YAXPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@KKPEAK@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapReserveSlotsForClaims(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E10U)));
    target(p0, p1, p2, p3);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAddClaimsToAdtParamsAt@@YAJPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@PEAU_SE_ADT_PARAMETER_ARRAY@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAddClaimsToAdtParamsAt(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1, p2);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditGroupsInToken@@YAJPEAXPEAU_LUID@@PEAU_UNICODE_STRING@@21PEAW4_SECURITY_LOGON_TYPE@@KK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditGroupsInToken(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtConstructTablePerUserAuditing@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtConstructTablePerUserAuditing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target();
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtEnumeratePerUserAuditing@@YAJPEAPEAU_POLICY_AUDIT_SID_ARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtEnumeratePerUserAuditing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtFilterAdminPerUserAuditing@@YAJPEAXPEAU_TOKEN_AUDIT_POLICY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtFilterAdminPerUserAuditing(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtGenerateSpecialGroupsLogonAudit@@YAJPEAU_TOKEN_GROUPS@@PEAU_LUID@@PEAU_UNICODE_STRING@@2PEAXPEAU_SECPKG_CLIENT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtGenerateSpecialGroupsLogonAudit(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitGenericAudits@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitGenericAudits() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target();
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitParametersArrayWorker@@YAJPEAU_SE_ADT_PARAMETER_ARRAY@@KKGGGPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitParametersArrayWorker(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint16_t, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeExtensibleAuditing@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeExtensibleAuditing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target();
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeSpecialGroupsLogon@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeSpecialGroupsLogon() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target();
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeSpecializedProcessing@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeSpecializedProcessing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target();
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadPolicySecurityDescriptor@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadPolicySecurityDescriptor() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target();
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadProcessCreationParameters@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadProcessCreationParameters() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target();
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadSpecialGroups@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadSpecialGroups() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target();
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogoffPerUserAuditing@@YAJPEAU_LUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogoffPerUserAuditing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogonPerUserAuditing@@YAJPEAXPEAU_LUID@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogonPerUserAuditing(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1, p2);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenLog@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenLog(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenPerUserAuditingKey@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenPerUserAuditingKey() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target();
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenSpecializedProcessingAuditingKey@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenSpecializedProcessingAuditingKey() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target();
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtQueryPerUserAuditingByLuid@@YAJPEAU_LUID@@PEAU_TOKEN_AUDIT_POLICY@@KPEAKPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtQueryPerUserAuditingByLuid(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtQueryPerUserAuditingBySid@@YAJPEAXPEAU_TOKEN_AUDIT_POLICY@@KPEAKPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtQueryPerUserAuditingBySid(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtRemoveLuidQueryPerUserAuditing@@YAJPEAU_LUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtRemoveLuidQueryPerUserAuditing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtStorePolicyByLuidPerUserAuditing@@YAJPEAU_LUID@@PEAU_TOKEN_AUDIT_POLICY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtStorePolicyByLuidPerUserAuditing(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtUpdatePerUserCache@@YAJPEAXPEAU_LSA_AUDIT_POLICY_STORAGE@@EPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtUpdatePerUserCache(void* p0, void* p1, std::uint8_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtWriteLogEx@@YAJPEAU_SE_ADT_PARAMETER_ARRAY@@PEAU_SE_ADT_PARAMETER_ARRAY_EX@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtWriteLogEx(void* p0, void* p1, std::uint8_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1, p2);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtWritePerUserPolicyToStore@@YAJPEBGPEAU_LSA_AUDIT_POLICY_STORAGE@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtWritePerUserPolicyToStore(const void* p0, void* p1, std::uint8_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1, p2);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFlushSecurityLog@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFlushSecurityLog() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target();
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapGetImageNameFromProcessId@@YAJKKPEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapGetImageNameFromProcessId(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1, p2);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapReportGroupsAtLogonEvent@@YAJPEBU_EVENT_DESCRIPTOR@@PEAU_TOKEN_GROUPS@@PEAXPEAU_LUID@@PEAU_UNICODE_STRING@@43PEAW4_SECURITY_LOGON_TYPE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapReportGroupsAtLogonEvent(const void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtLookupCategoryName@@YAJPEBU_GUID@@PEAPEAU_LSAPR_UNICODE_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtLookupCategoryName(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtLookupSubCategoryName@@YAJPEBU_GUID@@PEAPEAU_LSAPR_UNICODE_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtLookupSubCategoryName(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtRegisterSecurityEventSource@@YAJKPEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtRegisterSecurityEventSource(std::uint32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1, p2);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtReportSecurityEvent@@YAJKPEAU_LSAP_SECURITY_EVENT_SOURCE@@KPEAXPEAU_AUDIT_PARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtReportSecurityEvent(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtRundownSecurityEventSource@@YAJKKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtRundownSecurityEventSource(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1, p2);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtUnregisterSecurityEventSource@@YAJKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtUnregisterSecurityEventSource(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapGenAuditEvent@@YAJPEAXKPEAU_AUDIT_PARAMS@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapGenAuditEvent(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapQueryAuditSecurity@@YAJKPEAPEAU_LSAPR_SR_SECURITY_DESCRIPTOR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapQueryAuditSecurity(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapRegisterAuditEvent@@YAJPEAU_AUTHZ_AUDIT_EVENT_TYPE_OLD@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapRegisterAuditEvent(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapSetAuditSecurity@@YAJKPEAU_LSAPR_SR_SECURITY_DESCRIPTOR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapSetAuditSecurity(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0, p1);
}

// RVA 0xB0E20; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapUnregisterAuditEvent@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapUnregisterAuditEvent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E20U)));
    return target(p0);
}

// RVA 0xB0E40; ?ext_ms_win_audiocore_policymanager_l1_1_0_ActivateAudioPolicyManagerExtension@@YAJPEAUIAudioPolicyManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_ActivateAudioPolicyManagerExtension(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0);
}

// RVA 0xB0E40; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_GetAudioConfig@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_GetAudioConfig(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0, p1);
}

// RVA 0xB0E40; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_GetShellReadyWnfStateName@@YAJPEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ge_574f194664f9443f(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0);
}

// RVA 0xB0E40; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandlePolicyVolumeUpdates@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_defc367ec7c7fe7b(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0);
}

// RVA 0xB0E40; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleProxyProcessVolumeUpdates@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_2d49bc23316dc05e(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0);
}

// RVA 0xB0E40; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleShellApplicationStateChange@@YAJIPEAUApplicationRecord@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_453158941e5f8e64(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0, p1);
}

// RVA 0xB0E40; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleStreamStateChanges@@YAJPEBGPEAUIAudioStreamInfo@@PEAUIAudioProcess@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_5c3997e0c46b7371(const void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB0E40; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_MonoMixChange@@YAJ_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_MonoMixChange(bool p0) {
    using Fn = std::int32_t (*)(bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0);
}

// RVA 0xB0E40; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_OnDeviceFormatChanged@@YAJPEBGPEBUtWAVEFORMATEX@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_On_5c637561424186cb(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0, p1);
}

// RVA 0xB0E40; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_RpcHandleProxyProcessCreated@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Rp_629d02e27a4e77d1(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0);
}

// RVA 0xB0E40; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_RpcHandleProxyProcessTerminated@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Rp_370b39adaf3e3292(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0);
}

// RVA 0xB0E40; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_SetAudioConfig@@YAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_SetAudioConfig(const void* p0, const void* p1, bool p2) {
    using Fn = std::int32_t (*)(const void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0, p1, p2);
}

// RVA 0xB0E40; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_TryGetAudioSessionPropertyStore@@YAJPEAUIAudioSessionInfo@@PEAPEAUIPropertyStore@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Tr_b395e12d4d8f3fb6(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0, p1);
}

// RVA 0xB0E40; ?ext_ms_win_audiocore_policymanager_l1_1_0_DeactivateAudioPolicyManagerExtension@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_DeactivateAudioPolicyManagerExtension() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target();
}

// RVA 0xB0E40; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerId@@YAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0);
}

// RVA 0xB0E40; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerIdForUser@@YAJQEAXPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerIdForUser(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0, p1);
}

// RVA 0xB0E40; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerPolicyInfo@@YAJPEAU_GUID@@PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerPolicyInfo(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0, p1, p2);
}

// RVA 0xB0E40; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerPolicyInfoForUser@@YAJQEAXPEAU_GUID@@PEAPEAG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerPolicyInfoForUser(const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB0E40; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetTokenForContainer@@YAJPEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetTokenForContainer(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0, p1);
}

// RVA 0xB0E40; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcPrelaunchContainerForUser@@YAJQEAXP6AXJUCPM_CONTAINER_POLICY_INFO@@PEAX@Z2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcPrelaunchContainerForUser(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0, p1, p2);
}

// RVA 0xB0E40; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerId@@YAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0);
}

// RVA 0xB0E40; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerIdForUser@@YAJQEAXPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerIdForUser(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0, p1);
}

// RVA 0xB0E40; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerPolicyInfo@@YAJPEAU_GUID@@PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerPolicyInfo(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0, p1, p2);
}

// RVA 0xB0E40; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerPolicyInfoForUser@@YAJQEAXPEAU_GUID@@PEAPEAG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerPolicyInfoForUser(const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB0E40; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetTokenForContainer@@YAJPEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetTokenForContainer(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0, p1);
}

// RVA 0xB0E40; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcPrelaunchContainerForUser@@YAJQEAXP6AXJUCPM_CONTAINER_POLICY_INFO@@PEAX@Z2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcPrelaunchContainerForUser(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E40U)));
    return target(p0, p1, p2);
}

// RVA 0xB0EA0; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0EA0U)));
    return target(p0, p1, p2);
}

// RVA 0xB0EA0; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0EA0U)));
    return target(p0, p1, p2);
}

// RVA 0xB0EA0; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0EA0U)));
    return target(p0, p1, p2);
}

// RVA 0xB0EA0; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0EA0U)));
    return target(p0, p1, p2);
}

// RVA 0xB0EA0; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0EA0U)));
    return target(p0, p1, p2);
}

// RVA 0xB0EA0; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0EA0U)));
    return target(p0, p1, p2);
}

// RVA 0xB0EA0; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0EA0U)));
    return target(p0, p1, p2);
}

// RVA 0xB0EA0; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0EA0U)));
    return target(p0, p1, p2);
}

// RVA 0xB0EA0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsConcurrentSharedExclusiveSupported@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_14d27b17fd2ce55f() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0EA0U)));
    return target();
}

// RVA 0xB0EA0; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsEndpointExemptFromStreamClassPolicy@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_f9c462ec436b1173(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0EA0U)));
    return target(p0);
}

// RVA 0xB0EA0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializePerUserAuditingAndSD@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializePerUserAuditingAndSD(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0EA0U)));
    return target(p0);
}

// RVA 0xB0EA0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtNotifySpecialGroupLogonChange@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtNotifySpecialGroupLogonChange(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0EA0U)));
    return target(p0);
}

// RVA 0xB0EA0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtNotifySpecializedProcessingChange@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtNotifySpecializedProcessingChange(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0EA0U)));
    return target(p0);
}

// RVA 0xB0F10; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize64@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize64(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0F10U)));
    return target(p0, p1, p2);
}

// RVA 0xB0F10; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0F10U)));
    return target(p0, p1, p2);
}

// RVA 0xB0F10; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize64@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize64(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0F10U)));
    return target(p0, p1, p2);
}

// RVA 0xB0F10; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0F10U)));
    return target(p0, p1, p2);
}

// RVA 0xB0F40; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtConstructPolicyPerUserAuditing@@YAEPEAU_LSA_AUDIT_POLICY_STORAGE@@PEAU_PER_USER_AUDITING_ELEMENT@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtConstructPolicyPerUserAuditing(void* p0, void* p1) {
    using Fn = std::uint8_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0F40U)));
    return target(p0, p1);
}

// RVA 0xB0F80; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_DoesVolumeGroupApplyToEndpoint@@YAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Do_20c4e3b3053fe74f(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0F80U)));
    return target(p0, p1);
}

// RVA 0xB0F80; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsEndpointExemptFromLayoutPolicy@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_a10e89f31b97d697(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0F80U)));
    return target(p0);
}

// RVA 0xB0F80; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsExclusiveModeAllowedForProcess@@YAHPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_2abfb7e350a3472c(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0F80U)));
    return target(p0);
}

// RVA 0xB27B0; ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CAXPEAX@Z; PDB internal.
inline void lambda_152aa9d2a3a0648fa2fa7fcef514b376___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB27B0U)));
    target(p0);
}

// RVA 0xB27E0; ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CAXPEAX@Z; PDB internal.
inline void lambda_1ad7ecfab602a777ecf020873216a663___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB27E0U)));
    target(p0);
}

// RVA 0xB2810; ?<lambda_invoker_cdecl>@<lambda_2dc8c16b065ff3f125398c2fa221b2b5>@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_2dc8c16b065ff3f125398c2fa221b2b5___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2810U)));
    target(p0, p1, p2);
}

// RVA 0xB2860; ?<lambda_invoker_cdecl>@<lambda_5c328152646180ee288d1a9dd0b78bc9>@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_5c328152646180ee288d1a9dd0b78bc9___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2860U)));
    target(p0, p1, p2);
}

// RVA 0xB51D0; ?wil_HasFeatureVariantTestState@@YAHIPEAEPEAIPEAW4wil_FeatureVariantPayloadKind@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_HasFeatureVariantTestState(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB51D0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB523C; ?wil_InitializeFeatureStagingUsageReporting@@YAXXZ; PDB internal.
inline void global_wil_InitializeFeatureStagingUsageReporting() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB523CU)));
    target();
}

// RVA 0xB5350; ?wil_RtlStagingConfig_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_RtlStagingConfig_QueryFeatureState(void* p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5350U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB5474; ?wil_UninitializeFeatureStagingUsageReporting@@YAXXZ; PDB internal.
inline void global_wil_UninitializeFeatureStagingUsageReporting() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5474U)));
    target();
}

// RVA 0xB54A4; ?wil_details_ArmFeatureUsageSubscriberFlushNotification@@YAXXZ; PDB internal.
inline void global_wil_details_ArmFeatureUsageSubscriberFlushNotification() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB54A4U)));
    target();
}

// RVA 0xB5540; ?wil_details_FlushFeatureUsageCache@@YAXPEAX@Z; PDB internal.
inline void global_wil_details_FlushFeatureUsageCache(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5540U)));
    target(p0);
}

// RVA 0xB5630; ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_NtQueryWnfStateData(const void* p0, const void* p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5630U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xB56BC; ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_NtUpdateWnfStateData(const void* p0, const void* p1, std::uint32_t p2, const void* p3, const void* p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t, const void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB56BCU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xB575C; ?wil_details_RecordCachedUsage@@YAXIPEAUwil_details_FeatureReportingCache@@P6AXIIIPEBD@Z@Z; PDB internal.
inline void global_wil_details_RecordCachedUsage(std::uint32_t p0, void* p1, const void* p2) {
    using Fn = void (*)(std::uint32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB575CU)));
    target(p0, p1, p2);
}

// RVA 0xB58C0; ?wil_details_RecordFeatureUsageCallback@@YAXIIIPEBD@Z; PDB internal.
inline void global_wil_details_RecordFeatureUsageCallback(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3) {
    using Fn = void (*)(std::uint32_t, std::uint32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB58C0U)));
    target(p0, p1, p2, p3);
}

// RVA 0xB5938; ?wil_details_RtlRegisterFeatureConfigurationChangeNotification@@YAJP6AXPEAX@Z0PEA_KPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_RtlRegisterFeatureConfigurationChangeNotification(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5938U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB5BA4; ?SetCompletionEventHandle@um_io_ring@ioring_impl@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t um_io_ring_SetCompletionEventHandle(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5BA4U)));
    return target(self, p0);
}

// RVA 0xB5CA8; ?GetCurrentApplication@ProcessPackageGraphEntry@ARI@@QEBAPEBU_APPLICATION@DependencyMiniRepository@2@XZ; PDB internal.
[[nodiscard]] inline const void* ProcessPackageGraphEntry_GetCurrentApplication(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5CA8U)));
    return target(self);
}

// RVA 0xB5D20; ?<lambda_invoker_cdecl>@<lambda_4e4c124ec39f92f1d8674e3458fb02bd>@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_4e4c124ec39f92f1d8674e3458fb02bd___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5D20U)));
    target(p0, p1, p2);
}

// RVA 0xB5D30; ?<lambda_invoker_cdecl>@<lambda_aa194dc0bf891154933407eb98fb868a>@@CAXPEAX@Z; PDB internal.
inline void lambda_aa194dc0bf891154933407eb98fb868a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5D30U)));
    target(p0);
}

// RVA 0xB60C8; ?GetHResultFromError@Common@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_GetHResultFromError(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB60C8U)));
    return target(self, p0);
}

// RVA 0xB610C; ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_IsFileSystemObjectTrustable(const void* p0, void* p1, bool p2, bool p3, bool p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, void*, bool, bool, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB610CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xB842C; ??$ReportTestResult@$01$02@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB842CU)));
    target(p0);
}

// RVA 0xB85C0; ??$ReportTestResult@$01$04@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__5(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB85C0U)));
    target(p0);
}

// RVA 0xB8754; ??$ReportTestResult@$01$0CAAAAAAAAAAD@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__3_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8754U)));
    target(p0);
}

// RVA 0xB88EC; ??$ReportTestResult@$01$0CAAAAAAAAAAF@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__5_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB88ECU)));
    target(p0);
}

// RVA 0xB8A84; ??$ReportTestResult@$01$0EAAAAAAAAAAD@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__3_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8A84U)));
    target(p0);
}

// RVA 0xB8C1C; ??$ReportTestResult@$01$0EAAAAAAAAAAF@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__5_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8C1CU)));
    target(p0);
}

// RVA 0xB8DB4; ??$ReportTestResult@$02$01@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8DB4U)));
    target(p0);
}

// RVA 0xB8F48; ??$ReportTestResult@$02$03@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__4(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8F48U)));
    target(p0);
}

// RVA 0xB90DC; ??$ReportTestResult@$02$0CAAAAAAAAAAC@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__2_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB90DCU)));
    target(p0);
}

// RVA 0xB9274; ??$ReportTestResult@$02$0CAAAAAAAAAAE@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__4_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9274U)));
    target(p0);
}

// RVA 0xB940C; ??$ReportTestResult@$02$0EAAAAAAAAAAC@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__2_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB940CU)));
    target(p0);
}

// RVA 0xB95A4; ??$ReportTestResult@$02$0EAAAAAAAAAAE@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__4_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB95A4U)));
    target(p0);
}

// RVA 0xB973C; ??$ReportTestResult@$04$01@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB973CU)));
    target(p0);
}

// RVA 0xB98D0; ??$ReportTestResult@$04$03@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__4(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB98D0U)));
    target(p0);
}

// RVA 0xB9A64; ??$ReportTestResult@$04$0CAAAAAAAAAAC@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__2_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9A64U)));
    target(p0);
}

// RVA 0xB9BFC; ??$ReportTestResult@$04$0CAAAAAAAAAAE@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__4_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9BFCU)));
    target(p0);
}

// RVA 0xB9D94; ??$ReportTestResult@$04$0EAAAAAAAAAAC@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__2_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9D94U)));
    target(p0);
}

// RVA 0xB9F2C; ??$ReportTestResult@$04$0EAAAAAAAAAAE@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__4_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9F2CU)));
    target(p0);
}

// RVA 0xBA0C4; ?IsVerbose@TipTelemetryReporter@details@tip@@SA_NAEBUTipReportingInfo@@@Z; PDB internal.
[[nodiscard]] inline bool TipTelemetryReporter_IsVerbose(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA0C4U)));
    return target(p0);
}

// RVA 0xBCDE0; ?ExpandCabFile@@YAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExpandCabFile(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCDE0U)));
    return target(p0, p1);
}

// RVA 0xBCFD0; ?CDPGetAccountsNeedAttention@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetAccountsNeedAttention(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFD0U)));
    return target(p0);
}

// RVA 0xBCFD0; ?CDPIsEnabled@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPIsEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFD0U)));
    return target(p0);
}

// RVA 0xBCFD0; ?WldpIsProductionConfiguration@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpIsProductionConfiguration(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFD0U)));
    return target(p0);
}

// RVA 0xBCFD0; ?WldpIsWcosProductionConfiguration@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpIsWcosProductionConfiguration(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFD0U)));
    return target(p0);
}

// RVA 0xBCFE0; ?CDPInitialize@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?CDPInitializeUserService@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeUserService() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?CDPInitializeUserServicePhase2@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeUserServicePhase2() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?CDPSetServicePid@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetServicePid() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?CDPStartCCSPolling@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPStartCCSPolling() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?CDPStopCCSPolling@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPStopCCSPolling() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?CvInitialize@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CvInitialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?CvUninitialize@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CvUninitialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?HvsiPolicyManager_SendPolicyChangedWnf@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_HvsiPolicyManager_SendPolicyChangedWnf() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?HvsiPolicyManager_SendWnfs@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_HvsiPolicyManager_SendWnfs() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?OpenContainerDownloadsFolderOnHost@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_OpenContainerDownloadsFolderOnHost() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?Tpm20ClearUsingAuthPolicy@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20ClearUsingAuthPolicy() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?TpmCertDeleteHealthEndpoint@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertDeleteHealthEndpoint() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?TpmCertInstallNvEkCerts@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertInstallNvEkCerts() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?TpmClearUsingPhysicalPresence@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmClearUsingPhysicalPresence() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?TpmCreateEndorsementKeyPair@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCreateEndorsementKeyPair() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?TpmDeleteOwnerAuth@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmDeleteOwnerAuth() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?TpmEKCertValidateAndCleanup@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmEKCertValidateAndCleanup() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?TpmEnableAutoProvisioning@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmEnableAutoProvisioning() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?TpmEnrollWindowsAikCertificate@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmEnrollWindowsAikCertificate() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?TpmRemoveRegisteredWindowsAIK@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRemoveRegisteredWindowsAIK() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?TpmRetrieveEkCertOrReschedule@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveEkCertOrReschedule() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?TpmRetrieveEkCertificate@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveEkCertificate() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?TpmSetToLegacyDictionaryAttackParameters@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSetToLegacyDictionaryAttackParameters() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?TpmVerifyDeviceHealth@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmVerifyDeviceHealth() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?WldpResetProductionConfiguration@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpResetProductionConfiguration() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xBCFE0; ?WldpResetWcosProductionConfiguration@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpResetWcosProductionConfiguration() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCFE0U)));
    return target();
}

// RVA 0xC3B52; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC3B52U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xC3D30; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings_2(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC3D30U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xC4112; ?ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReportWNFCreateErrorIfNeeded(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC4112U)));
    return target(p0);
}

// RVA 0xC41F6; ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_WriteStateName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC41F6U)));
    return target(p0, p1);
}

// RVA 0xC443A; ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_PackageIdFullFromFullNameInternal(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC443AU)));
    return target(self, p0, p1, p2);
}

// RVA 0xC466C; ??$IsPublisherIdValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsPublisherIdValid_unsigned_short__unsigned_short_const(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC466CU)));
    return target(self, p0, p1);
}

// RVA 0xC46D2; ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_88c962ae77f98a56(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC46D2U)));
    return target(p0, p1, p2);
}

// RVA 0xC4916; ?GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetStatusForUserInAppxMiniRepository(void* self, void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC4916U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xC4B9A; ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_EnumKey(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC4B9AU)));
    return target(self, p0, p1, p2);
}

// RVA 0xF63B8; ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivCreateRelativeUSKeyW(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF63B8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xF6AD4; ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ColonSlashSlashW(const void* p0, const void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF6AD4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xF6BF8; ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EscapeSpaces(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF6BF8U)));
    return target(p0, p1, p2);
}

// RVA 0xF6D30; ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedFtpServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF6D30U)));
    target(self, p0);
}

// RVA 0xF6EF8; ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedMkServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF6EF8U)));
    target(self, p0);
}

// RVA 0xF6F88; ?FindFragmentA@@YAPEBDPEBDHH@Z; PDB internal.
[[nodiscard]] inline const void* global_FindFragmentA(const void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = const void* (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF6F88U)));
    return target(p0, p1, p2);
}

// RVA 0xF7050; ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FormUrlCombineResultA(const void* p0, const void* p1, void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF7050U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xF7424; ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_MkBreakServer(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF7424U)));
    target(p0, p1);
}

// RVA 0xF7488; ?NotifyFragment@URL_STRING@@QEAAXXZ; PDB internal.
inline void URL_STRING_NotifyFragment(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF7488U)));
    target(self);
}

// RVA 0xF74B0; ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z; PDB internal.
inline void URL_STRING_TrackWhiteSpace(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF74B0U)));
    target(self, p0);
}

// RVA 0xF8490; ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CAXPEAX@Z; PDB internal.
inline void lambda_fee8cea507d2413a58be13acfb66740a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF8490U)));
    target(p0);
}

// RVA 0xF8B68; ?MemoryFree@@YAXPEAX@Z; PDB internal.
inline void global_MemoryFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF8B68U)));
    target(p0);
}

// RVA 0xF9618; ?wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_RtlStagingConfig_RecordFeatureUsage(std::uint32_t p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF9618U)));
    return target(p0, p1, p2);
}

// RVA 0xF9B54; ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t um_io_ring_AcquireSubmissionQueueEntry(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF9B54U)));
    return target(self, p0);
}

// RVA 0xF9BB8; ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ; PDB internal.
inline void TelemetryAssert_AssertTriggeredNoArgs() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF9BB8U)));
    target();
}

// RVA 0xF9E98; ?GetImageTuple@TelemetryAssert@di@@CAHPEAU_IMAGE_DOS_HEADER@@PEADKPEAK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t TelemetryAssert_GetImageTuple(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF9E98U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xF9FB0; ?InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t um_io_ring_InternalCleanup(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF9FB0U)));
    return target(self);
}

// RVA 0x109F54; ?_ExpandEnvironmentStringSimple@@YAKPEAXPEBGPEAGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ExpandEnvironmentStringSimple(void* p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x109F54U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x109F6C; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x109F6CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x10A350; ?MbsChrWorker@@YAPEADPEBDD@Z; PDB internal.
[[nodiscard]] inline void* global_MbsChrWorker(const void* p0, std::int8_t p1) {
    using Fn = void* (*)(const void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10A350U)));
    return target(p0, p1);
}

// RVA 0x10A98C; ?PathCchIsRootA@@YAHPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathCchIsRootA(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10A98CU)));
    return target(p0);
}

// RVA 0x10AB78; ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathCchSkipRootA(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10AB78U)));
    return target(p0, p1);
}

// RVA 0x10AD1C; ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathIsUNCExA(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10AD1CU)));
    return target(p0, p1);
}

// RVA 0x10AECC; ?PathMatchSpecHelper@@YAHPEBD0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathMatchSpecHelper_2(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10AECCU)));
    return target(p0, p1, p2);
}

// RVA 0x10AFF8; ?_ExpandEnvironmentStringSimple@@YAKPEAXPEBDPEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ExpandEnvironmentStringSimple_2(void* p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10AFF8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x10B010; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString_2(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10B010U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x10FC28; ?Acquire@StateLock@@QEAAJII@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Acquire(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10FC28U)));
    return target(self, p0, p1);
}

// RVA 0x10FDD4; ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_BuildFilename(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10FDD4U)));
    return target(p0, p1);
}

// RVA 0x10FFE0; ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Close(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10FFE0U)));
    return target(p0);
}

// RVA 0x110038; ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Create(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x110038U)));
    return target(p0, p1);
}

// RVA 0x110130; ?Register@StateLock@@SAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Register(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x110130U)));
    return target(p0);
}

// RVA 0x110220; ?Unregister@StateLock@@SAJPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Unregister(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x110220U)));
    return target(p0, p1);
}

// RVA 0x1115C0; ?<lambda_invoker_cdecl>@<lambda_5dce0da71e288338b5fb44c2606543f3>@@CAXXZ; PDB internal.
inline void lambda_5dce0da71e288338b5fb44c2606543f3___lambda_invoker_cdecl() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1115C0U)));
    target();
}

// RVA 0x111B0C; ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogAppHiveLoadError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x111B0CU)));
    return target(p0, p1);
}

// RVA 0x111B84; ?LogDataStoreError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogDataStoreError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x111B84U)));
    return target(p0, p1);
}

// RVA 0x111BFC; ?LogDeleteDirectoryError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogDeleteDirectoryError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x111BFCU)));
    return target(p0, p1);
}

// RVA 0x111C74; ?LogDeleteFileError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogDeleteFileError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x111C74U)));
    return target(p0, p1);
}

// RVA 0x111CEC; ?LogReadSettingError@Logging@@SAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogReadSettingError(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x111CECU)));
    return target(p0);
}

// RVA 0x111DCC; ?LogWriteSettingError@Logging@@SAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogWriteSettingError(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x111DCCU)));
    return target(p0);
}

// RVA 0x1127D8; ?ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoNoImpersonateDuringScope_ChangeThreadToken(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1127D8U)));
    return target(self, p0);
}

// RVA 0x112808; ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_CheckIfExists(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x112808U)));
    return target(p0, p1);
}

// RVA 0x112930; ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_DeleteStateName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x112930U)));
    return target(p0, p1);
}

// RVA 0x112A38; ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t AutoNoImpersonateDuringScope_DropImpersonation(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x112A38U)));
    return target(self);
}

// RVA 0x112AC8; ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_GetPackageStateKey(bool p0, void* p1) {
    using Fn = std::int32_t (*)(bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x112AC8U)));
    return target(p0, p1);
}

// RVA 0x112C10; ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_GetUserKey(const void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x112C10U)));
    return target(p0, p1, p2);
}

// RVA 0x112E50; ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_OpenAppxKey(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x112E50U)));
    return target(p0);
}

// RVA 0x112F24; ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Register(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x112F24U)));
    return target(p0, p1);
}

// RVA 0x113124; ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_RemoveStateNameFromList(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x113124U)));
    return target(p0);
}

// RVA 0x113204; ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReportRegWriteErrorIfNeeded(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x113204U)));
    return target(p0, p1);
}

// RVA 0x1132CC; ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Unregister(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1132CCU)));
    return target(p0);
}

// RVA 0x1143E0; ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z; PDB internal.
[[nodiscard]] inline const void* String_CaseInsensitiveGetSubString(const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3) {
    using Fn = const void* (*)(const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1143E0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x114468; ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_CreateSystemAppDataRoamingSubkey(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114468U)));
    return target(self, p0);
}

// RVA 0x114704; ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetPublisherCacheFolder(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114704U)));
    return target(self, p0, p1, p2);
}

// RVA 0x11485C; ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateSettingsFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11485CU)));
    return target(self, p0, p1);
}

// RVA 0x1148C4; ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateVersion(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1148C4U)));
    return target(self, p0, p1);
}

// RVA 0x114A48; ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline bool StateFileTime_IsValidOverride(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114A48U)));
    return target(p0);
}

// RVA 0x114AD8; ?ResetState@StateSpace@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_ResetState(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114AD8U)));
    return target(self);
}

// RVA 0x114DA8; ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_SetRoamingLastObservedChangeTime(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114DA8U)));
    return target(self, p0);
}

// RVA 0x114EF0; ?SetStateVersion@StateSpace@@QEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_SetStateVersion(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114EF0U)));
    return target(self, p0);
}

// RVA 0x115018; ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z; PDB internal.
inline void global_AutoPtrRtlHeapDeallocate_struct_tag_STATE_ENUM_ITEM(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x115018U)));
    target(p0);
}

// RVA 0x1154EC; ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Containers_AddContainers(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1154ECU)));
    return target(self, p0);
}

// RVA 0x11578C; ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t RoamingTimestampFixer_FixRoamingTimestamps(void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11578CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x115828; ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Containers_GetNext(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x115828U)));
    return target(self, p0);
}

// RVA 0x115900; ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z; PDB internal.
[[nodiscard]] inline bool StateFileTime_IsInRange(const void* p0, const void* p1, const void* p2) {
    using Fn = bool (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x115900U)));
    return target(p0, p1, p2);
}

// RVA 0x115950; ?IsValidRange@StateFileTime@@SA_NAEBU_FILETIME@@0@Z; PDB internal.
[[nodiscard]] inline bool StateFileTime_IsValidRange(const void* p0, const void* p1) {
    using Fn = bool (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x115950U)));
    return target(p0, p1);
}

// RVA 0x1159B8; ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Containers_Push(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1159B8U)));
    return target(self, p0, p1);
}

// RVA 0x115AB4; ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t WalkStructuredState_Walk(void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x115AB4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x115B80; ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RoamingTimestampFixer_WalkFileSystemVisitor(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x115B80U)));
    return target(p0, p1, p2);
}

// RVA 0x115C78; ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z; PDB internal.
[[nodiscard]] inline std::int32_t WalkStructuredState_WalkSetting(void* p0, const void* p1, const void* p2, const void* p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x115C78U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x115ED0; ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t WalkStructuredState_WalkSettings(void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x115ED0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x116028; ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_Commit(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116028U)));
    return target(self, p0, p1);
}

// RVA 0x116648; ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatProductId(void* self, const void* p0, void* p1, void* p2) {
    using Fn = bool (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116648U)));
    return target(self, p0, p1, p2);
}

// RVA 0x116734; ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackageFamilyNameFromProductId(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116734U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1167D0; ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t Internal_PackageSidFromProductId(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1167D0U)));
    return target(self, p0, p1);
}

// RVA 0x116AD8; ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t TransientContextList_Add(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116AD8U)));
    return target(self, p0, p1);
}

// RVA 0x116C38; ?CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_CountPackageFamilyInGraphByPackageFullName(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116C38U)));
    return target(self, p0, p1);
}

// RVA 0x116E08; ?EnsurePackageDependencyTransientContextListIsReady@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_EnsurePackageDependencyTransientContextListIsReady() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116E08U)));
    return target();
}

// RVA 0x116E98; ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool DEPENDENCY_GRAPH_IsPackageInGraph(const void* self, const void* p0) {
    using Fn = bool (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116E98U)));
    return target(self, p0);
}

// RVA 0x117464; ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z; PDB internal.
inline void DependencyMiniRepository_LogDMRRefreshPackageInfoFailed(void* self, const void* p0, std::int32_t p1, const void* p2) {
    using Fn = void (*)(void*, const void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x117464U)));
    target(self, p0, p1, p2);
}

// RVA 0x1176EC; ?MemFree@?$ArrayOperations@VTransientContext@PackageDependency@ARI@@V123@@Common@@SAXPEAPEAVTransientContext@PackageDependency@ARI@@@Z; PDB internal.
inline void ArrayOperations_class_ARI__PackageDependency__TransientContext__class_ARI__Pack_18152c0ecc1753e0(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1176ECU)));
    target(p0);
}

// RVA 0x117720; ?Remove@TransientContextList@PackageDependency@ARI@@QEAAPEAVTransientContext@23@PEBG@Z; PDB internal.
[[nodiscard]] inline void* TransientContextList_Remove(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x117720U)));
    return target(self, p0);
}

// RVA 0x1177D0; ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z; PDB internal.
inline void DependencyMiniRepository_SetEventDescriptor(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1177D0U)));
    target(self, p0, p1);
}

// RVA 0x117824; ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t REDIRECTION_DLL_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x117824U)));
    return target(self, p0);
}

// RVA 0x118ABC; ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z; PDB internal.
[[nodiscard]] inline void* AutoPtr_class_Common__StringBuffer__void____cdecl_Common__AutoPtrDeallocate_cla_ca17d7d11d3707a0(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x118ABCU)));
    return target(self, p0);
}

// RVA 0x118B98; ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Array_class_Common__StringBuffer__class_Common__ContainerOperations_class_Commo_c1de5aeffc832a3d(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x118B98U)));
    return target(self, p0);
}

// RVA 0x118BDC; ?Add@?$Array@_JV?$ContainerOperations@_J_J@Common@@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@_J@2@V?$ArrayOperations@_JVNoKey@Common@@@2@@Common@@QEAAJPEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t Array_int64_t__class_Common__ContainerOperations_int64_t__int64_t___class_Commo_991fb9205e33262a(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x118BDCU)));
    return target(self, p0);
}

// RVA 0x119AA4; ?Delete@?$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z; PDB internal.
inline void ContainerOperations_class_Common__StringBuffer__class_Common__StringBuffer__Delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x119AA4U)));
    target(p0);
}

// RVA 0x11A2F4; ?GetApplicationExtensionIdsFromProgId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@PEBGAEAV?$Array@_JV?$ContainerOperations@_J_J@Common@@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@_J@2@V?$ArrayOperations@_JVNoKey@Common@@@2@@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetApplicationExtensionIdsFromProgId(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11A2F4U)));
    return target(p0, p1, p2);
}

// RVA 0x11BE18; ?OpenByFileType@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t FileTypeAssociationIndexIterator_NoThrow_OpenByFileType(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11BE18U)));
    return target(self, p0, p1);
}

// RVA 0x11C080; ?OpenByHostName@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppUriHandlerIndexIterator_NoThrow_OpenByHostName(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11C080U)));
    return target(self, p0, p1);
}

// RVA 0x11C2E8; ?OpenByName@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProtocolIndexIterator_NoThrow_OpenByName(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11C2E8U)));
    return target(self, p0, p1);
}

// RVA 0x11C550; ?OpenByProgID@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppUriHandlerIndexIterator_NoThrow_OpenByProgID(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11C550U)));
    return target(self, p0, p1);
}

// RVA 0x11C7B8; ?OpenByProgID@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t FileTypeAssociationIndexIterator_NoThrow_OpenByProgID(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11C7B8U)));
    return target(self, p0, p1);
}

// RVA 0x11CA20; ?OpenByProgID@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProtocolIndexIterator_NoThrow_OpenByProgID(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11CA20U)));
    return target(self, p0, p1);
}

// RVA 0x11E990; ?GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Package_NoThrow_GetIsEffectiveSupportedUsersMultiple(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E990U)));
    return target(p0, p1, p2);
}

// RVA 0x11EA3C; ?GetIsSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N2@Z; PDB internal.
[[nodiscard]] inline std::int32_t Package_NoThrow_GetIsSupportedUsersMultiple(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11EA3CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x120624; ?EtwDynamicPropertiesError@ReservedForLocalUse@@YAXAEBU_EVENT_DESCRIPTOR@@JPEBG@Z; PDB internal.
inline void ReservedForLocalUse_EtwDynamicPropertiesError(void* self, const void* p0, std::int32_t p1, const void* p2) {
    using Fn = void (*)(void*, const void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x120624U)));
    target(self, p0, p1, p2);
}

// RVA 0x1206F8; ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_GetDynamicApplicationContentUriRules(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1206F8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x120A48; ?GetPackageOrigin@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_NODE_GetPackageOrigin(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x120A48U)));
    return target(self);
}

// RVA 0x12166C; ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageLocationInformation_GetPackageFamilyNameFromPath(const void* p0, std::uint32_t p1, void* p2, bool p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12166CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x122790; ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z; PDB internal.
inline void DependencyMiniRepository_LogDMRExceptionDuringLoad(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122790U)));
    target(self, p0, p1);
}

// RVA 0x122838; ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z; PDB internal.
inline void DependencyMiniRepository_LogDMROpenFailed(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122838U)));
    target(self, p0, p1);
}

// RVA 0x1228F8; ??$FormatArchitecture@DPEBD@ReservedForLocalUse@@YA_NIIPEAIPEAD@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatArchitecture_char__char_const(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1228F8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1229A4; ??$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatArchitecture_unsigned_short__unsigned_short_const(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1229A4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x122A58; ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatName_char__char_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122A58U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x122AE8; ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatName_unsigned_short__unsigned_short_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122AE8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x122B60; ??$FormatNameFromMoniker@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatNameFromMoniker_char__char_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122B60U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x122BF0; ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatResourceId_char__char_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122BF0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x122CA4; ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatResourceId_unsigned_short__unsigned_short_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122CA4U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x122D58; ??$FormatVersion@D@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAD@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatVersion_char(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122D58U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x122DC4; ??$FormatVersion@G@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatVersion_unsigned_short(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122DC4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x122E34; ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsCharacterValid_char(void* self, std::int8_t p0) {
    using Fn = bool (*)(void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122E34U)));
    return target(self, p0);
}

// RVA 0x122E60; ??$IsPublisherIdValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsPublisherIdValid_char__char_const(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122E60U)));
    return target(self, p0, p1);
}

// RVA 0x122EB4; ??$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsPublisherValid_char__char_const(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122EB4U)));
    return target(self, p0, p1);
}

// RVA 0x123028; ??$ParseVersion@DPEBD@ReservedForLocalUse@@YAJPEBDPEAUPACKAGE_VERSION@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_ParseVersion_char__char_const(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x123028U)));
    return target(self, p0, p1);
}

// RVA 0x1230B0; ??$ParseVersionField@DPEBD@ReservedForLocalUse@@YAJDPEBDPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_ParseVersionField_char__char_const(void* self, std::int8_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int8_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1230B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x123118; ??$StringContains@PEBD@ReservedForLocalUse@@YA_NPEBD0@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_StringContains_char_const(void* self, const void* p0, const void* p1) {
    using Fn = bool (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x123118U)));
    return target(self, p0, p1);
}

// RVA 0x123184; ?FormatApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__FormatApplicationUserModelId(const void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x123184U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x12331C; ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__PackageFamilyNameFromId(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12331CU)));
    return target(p0, p1, p2);
}

// RVA 0x12342C; ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__PackageFullNameFromId(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12342CU)));
    return target(p0, p1, p2);
}

// RVA 0x12360C; ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__PackageIdBasicFromFullName(const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12360CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1238B8; ?PackageNameAndPublisherIdFromFamilyName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__PackageNameAndPublisherIdFromFamilyName(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1238B8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x123A20; ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackagePublisherIdFromPublisher(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x123A20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x123AD0; ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_ID__ParseApplicationUserModelId(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x123AD0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x123C70; ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__ParseApplicationUserModelId(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x123C70U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x12403C; ?Insert@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@I0@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_Insert_2(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12403CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1240DC; ?Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_Remove(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1240DCU)));
    return target(p0, p1, p2);
}

// RVA 0x124160; ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z; PDB internal.
inline void Internal_EtwGetPackageStatusError(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124160U)));
    target(self, p0, p1);
}

// RVA 0x1241DC; ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z; PDB internal.
inline void Internal_EtwGetPackageStatusForUserError(void* self, const void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1241DCU)));
    target(self, p0, p1, p2);
}

// RVA 0x1242A0; ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z; PDB internal.
inline void Internal_EtwIncrementPackageStatusVersionError(void* self, std::int32_t p0, const void* p1) {
    using Fn = void (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1242A0U)));
    target(self, p0, p1);
}

// RVA 0x12431C; ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z; PDB internal.
inline void Internal_EtwLogEvent(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12431CU)));
    target(self, p0, p1, p2);
}

// RVA 0x1243C0; ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusError(void* self, const void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1243C0U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x12445C; ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusForUserError(void* self, const void* p0, void* p1, std::int32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void (*)(void*, const void*, void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12445CU)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x124538; ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusForUserSuccess(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, const void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124538U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x1245F8; ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusSuccess(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1245F8U)));
    target(self, p0, p1, p2);
}

// RVA 0x124688; ?IncrementStatusVersion@Internal@ARI@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Internal_IncrementStatusVersion(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124688U)));
    return target(self);
}

// RVA 0x124820; ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_UpdateStatus(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124820U)));
    return target(self, p0, p1, p2);
}

// RVA 0x124A94; ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_UpdateStatusForUser(void* self, void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124A94U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x124C18; ?UpdateStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGII@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_UpdateStatusForUserInAppxMiniRepository(void* self, void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124C18U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x124D64; ?GetIsDevelopmentMode@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N2@Z; PDB internal.
[[nodiscard]] inline std::int32_t Package_NoThrow_GetIsDevelopmentMode(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124D64U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x125460; ??$DeallocateArray@PEBG@Common@@YAXPEBG@Z; PDB internal.
inline void Common_DeallocateArray_unsigned_short_const(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x125460U)));
    target(self, p0);
}

// RVA 0x12547C; ?CreateCacheMapIfNeeded@Common@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Common_CreateCacheMapIfNeeded(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12547CU)));
    return target(self);
}

// RVA 0x125530; ?GenericMapAllocate@?$GenericMap@PEBGPEBG@Common@@CAPEAXPEAU_RTL_AVL_TABLE@@K@Z; PDB internal.
[[nodiscard]] inline void* GenericMap_unsigned_short_const____unsigned_short_const____GenericMapAllocate(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x125530U)));
    return target(p0, p1);
}

// RVA 0x1255E0; ?GenericMapFree@?$GenericMap@PEBGPEBG@Common@@CAXPEAU_RTL_AVL_TABLE@@PEAX@Z; PDB internal.
inline void GenericMap_unsigned_short_const____unsigned_short_const____GenericMapFree(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1255E0U)));
    target(p0, p1);
}

// RVA 0x1258A4; ?IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline bool Common_IsDirectoryReparsePointOpaque(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1258A4U)));
    return target(self, p0);
}

// RVA 0x125A24; ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_AppendNameToDirPath(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x125A24U)));
    return target(self, p0);
}

// RVA 0x125B40; ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_DefaultFindCloseCallback(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x125B40U)));
    return target(p0, p1);
}

// RVA 0x125B60; ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_DefaultFindFirstCallback(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x125B60U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x125BB0; ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_DefaultFindNextCallback(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x125BB0U)));
    return target(p0, p1, p2);
}

// RVA 0x125BDC; ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_GetFirstFindHandle(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x125BDCU)));
    return target(self, p0, p1);
}

// RVA 0x125D3C; ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_InitializePath(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x125D3CU)));
    return target(self, p0);
}

// RVA 0x125EB4; ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline bool DirectoryTreeWalker_IsDirAndShouldBeWalked(const void* self, const void* p0) {
    using Fn = bool (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x125EB4U)));
    return target(self, p0);
}

// RVA 0x125EE0; ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_IsRootValidToWalk(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x125EE0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x125FCC; ?Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t FindDataStack_Push(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x125FCCU)));
    return target(self, p0, p1);
}

// RVA 0x126140; ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_Walk(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x126140U)));
    return target(self, p0, p1);
}

// RVA 0x1265C4; ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_WalkDirectoryTree(void* self, const void* p0, std::uint32_t p1, const void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1265C4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1266A8; ?InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_InsertGuid(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1266A8U)));
    return target(self, p0, p1);
}

// RVA 0x126740; ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_Create(void* self, const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, const void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x126740U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x1267D0; ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetMultiStringValue(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1267D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1268AC; ?OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_OpenIfExists(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1268ACU)));
    return target(self, p0, p1, p2);
}

// RVA 0x1268F4; ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_SetStringValue_2(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1268F4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x126998; ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Guid_Encode(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x126998U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x126B98; ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Guid_Encode_2(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x126B98U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x126C4C; ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_GetApplicationData(void* self, const void* p0, const void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x126C4CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x1275D8; ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_CreateMappingsRegistryKey(const void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1275D8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x12779C; ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_GetAppContainerSidFromToken(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12779CU)));
    return target(p0, p1, p2);
}

// RVA 0x127E00; ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_VerifyChildParentAppContainerRelationship(const void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x127E00U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x127F24; ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CreateProcessExtensions_CreateSharedLocalFolder(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x127F24U)));
    return target(p0);
}

// RVA 0x1281EC; ?DirectoryExists@Common@@YAJPEBGPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_DirectoryExists(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1281ECU)));
    return target(self, p0, p1);
}

// RVA 0x128364; ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z; PDB internal.
inline void ErrorContext_LogError(void* self, std::int32_t p0, void* p1) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x128364U)));
    target(self, p0, p1);
}

// RVA 0x128950; ?AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_AdjustActivationToken(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x128950U)));
    return target(self, p0);
}

// RVA 0x128BA4; ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_CheckIfSamePath(const void* p0, const void* p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x128BA4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x128CDC; ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_CheckIfValidCall(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x128CDCU)));
    return target(p0, p1, p2);
}

// RVA 0x129F54; ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetLocationInfo(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x129F54U)));
    return target(p0, p1, p2);
}

// RVA 0x12A07C; ?GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetMatchingAppExecutionAliasIfPresent(const void* p0, const void* p1, const void* p2, const void* p3, bool p4, const void* p5, const void* p6, const void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, bool, const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A07CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x12A224; ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetMatchingAppExtensionIfPresent(const void* p0, const void* p1, const void* p2, const void* p3, bool p4, const void* p5, const void* p6, const void* p7, const void* p8, void* p9, void* p10, bool p11) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, bool, const void*, const void*, const void*, const void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A224U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x12A5C0; ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetMatchingAppIfPresent(const void* p0, const void* p1, const void* p2, const void* p3, bool p4, const void* p5, const void* p6, const void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, bool, const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A5C0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x12AACC; ?GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtendedPackagedAppContext@@AEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetMatchingPackageLocation(const void* p0, const void* p1, const void* p2, const void* p3, const void* p4, bool p5, const void* p6, const void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, const void*, bool, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12AACCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x12B00C; ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetPackagedDataForFileInternal(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B00CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x12D188; ?OpenIndex@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEAVContext_NoThrow@34@AEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t ApplicationUser_NoThrow_OpenIndex(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D188U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x12D2D4; ?SetCategory@ExtendedPackagedAppContext@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_SetCategory(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D2D4U)));
    return target(self, p0);
}

// RVA 0x12D368; ?SetCurrentDirectoryW@ExtendedPackagedAppContext@@QEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_SetCurrentDirectoryW(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D368U)));
    return target(self, p0);
}

// RVA 0x12D3FC; ?SetExeLocation@ExtendedPackagedAppContext@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_SetExeLocation(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D3FCU)));
    return target(self, p0);
}

// RVA 0x12D47C; ?SetFinalPath@ExtendedPackagedAppContext@@QEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_SetFinalPath(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D47CU)));
    return target(self, p0);
}

// RVA 0x12D510; ?SetPackageFamilyName@ExtendedPackagedAppContext@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_SetPackageFamilyName(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D510U)));
    return target(self, p0);
}

// RVA 0x12D650; ?<lambda_invoker_cdecl>@<lambda_748a8e5a7e823f3a8a7df59a8f7b9957>@@CAXXZ; PDB internal.
inline void lambda_748a8e5a7e823f3a8a7df59a8f7b9957___lambda_invoker_cdecl() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D650U)));
    target();
}

// RVA 0x12DB64; ?Repair@ZuneMusicRepairer@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t ZuneMusicRepairer_Repair(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12DB64U)));
    return target(self);
}

// RVA 0x12DC20; ?SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z; PDB internal.
inline void ReservedForLocalUse_SqmAppxIntegrityEvaluation(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12DC20U)));
    target(self, p0, p1);
}

// RVA 0x12DD20; ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z; PDB internal.
inline void AppIntegrityExtensions_ValidationThreadPoolCallback(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12DD20U)));
    target(p0, p1, p2);
}

// RVA 0x12E0B0; ?WasAlreadyReportedToTelemetry@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAA_NJ@Z; PDB internal.
[[nodiscard]] inline bool AppxIntegrityCheck_WasAlreadyReportedToTelemetry(void* self, std::int32_t p0) {
    using Fn = bool (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E0B0U)));
    return target(self, p0);
}

// RVA 0x12E0CC; ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetUnlockPolicyValue(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E0CCU)));
    return target(p0, p1);
}

// RVA 0x131894; ?ERROR_HR_FROM_WIN32@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ERROR_HR_FROM_WIN32(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x131894U)));
    return target(p0);
}

// RVA 0x1318B8; ?WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddDumpCollectionToPEB(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1318B8U)));
    return target(p0);
}

// RVA 0x131A08; ?WerpIsProtectedProcess@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpIsProtectedProcess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x131A08U)));
    return target(p0);
}

// RVA 0x131A88; ?WerpPathTail@@YAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* global_WerpPathTail(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x131A88U)));
    return target(p0);
}

// RVA 0x131AE0; ?WerpReadPeb32FromProcess@@YAJPEAX0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpReadPeb32FromProcess(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x131AE0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x131C28; ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_DUMP_COLLECTION@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DeleteElement_3(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x131C28U)));
    return target(p0, p1, p2);
}

// RVA 0x131CE8; ?_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindDumpCollectionByPid(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x131CE8U)));
    return target(p0, p1, p2);
}

// RVA 0x135F80; ?<lambda_invoker_cdecl>@<lambda_883d1f59d129c612ad9ca61eb9221645>@@CAXXZ; PDB internal.
inline void lambda_883d1f59d129c612ad9ca61eb9221645___lambda_invoker_cdecl() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x135F80U)));
    target();
}

// RVA 0x1375F4; ??4StoredTestData@details@tip@@QEAAAEAU012@$$QEAU012@@Z; PDB internal.
[[nodiscard]] inline void* StoredTestData_operator(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1375F4U)));
    return target(self, p0);
}

// RVA 0x137660; ??4TestData@details@tip@@QEAAAEAU012@$$QEAU012@@Z; PDB internal.
[[nodiscard]] inline void* TestData_operator(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x137660U)));
    return target(self, p0);
}

// RVA 0x137F04; ?ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip@@SAXPEBIPEBEPEBG0000G@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestAggregateMetrics(const void* p0, const void* p1, const void* p2, const void* p3, const void* p4, const void* p5, const void* p6, std::uint16_t p7) {
    using Fn = void (*)(const void*, const void*, const void*, const void*, const void*, const void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x137F04U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x138030; ?TestClose@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTIPTEST__@@@Z; PDB internal.
inline void DurableTestManager_class_tip__details__TipRegistryStorage__TestClose(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x138030U)));
    target(self, p0);
}

// RVA 0x138C4C; ?wIIDFromString@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wIIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x138C4CU)));
    return target(p0, p1);
}

// RVA 0x138CB0; ?wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wUUIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x138CB0U)));
    return target(p0, p1);
}

// RVA 0x1487A0; ?CDPSetAccountProviderInternal@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetAccountProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1487A0U)));
    return target(p0);
}

// RVA 0x1487A0; ?CDPSetAppControlHostCallback@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetAppControlHostCallback(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1487A0U)));
    return target(p0);
}

// RVA 0x14BD20; ?WSDRemoveFirewallCheck@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WSDRemoveFirewallCheck(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14BD20U)));
    return target(p0);
}

// RVA 0x14BE50; ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ProcessTraceDLOAD(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14BE50U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x14BF40; ?EventAccessControlDLOAD@@YAKPEAU_GUID@@KPEAXKE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EventAccessControlDLOAD(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, std::uint8_t p4) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14BF40U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x14BF70; ?EventAccessQueryDLOAD@@YAKPEAU_GUID@@PEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EventAccessQueryDLOAD(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14BF70U)));
    return target(p0, p1, p2);
}

// RVA 0x14BFA0; ?EventAccessRemoveDLOAD@@YAKPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EventAccessRemoveDLOAD(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14BFA0U)));
    return target(p0);
}

// RVA 0x14BFD0; ?QueryAllTracesWDLOAD@@YAKPEAPEAU_EVENT_TRACE_PROPERTIES@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_QueryAllTracesWDLOAD(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14BFD0U)));
    return target(p0, p1, p2);
}

// RVA 0x14C000; ?StartTraceWDLOAD@@YAKPEA_KPEBGPEAU_EVENT_TRACE_PROPERTIES@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_StartTraceWDLOAD(void* p0, const void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14C000U)));
    return target(p0, p1, p2);
}

// RVA 0x14C000; ?StopTraceWDLOAD@@YAKPEA_KPEBGPEAU_EVENT_TRACE_PROPERTIES@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_StopTraceWDLOAD(void* p0, const void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14C000U)));
    return target(p0, p1, p2);
}

// RVA 0x14C310; ?TpmGetIsClearPossible@@YAJPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetIsClearPossible(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14C310U)));
    return target(p0);
}

// RVA 0x14D360; ?GetCatalogCRMClerk@@YAJPEAPEAUICrmLogControl@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCatalogCRMClerk(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D360U)));
    return target(p0);
}

// RVA 0x14D3C0; ?ThawLocalTransactionManagers@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ThawLocalTransactionManagers() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D3C0U)));
    return target();
}

// RVA 0x14D3D0; ?CDPAccountFromWebAccount@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPAccountFromWebAccount(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D3D0U)));
    return target(p0, p1);
}

// RVA 0x14D3D0; ?CDPCreateAFSRegistrationClientInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAFSRegistrationClientInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D3D0U)));
    return target(p0, p1);
}

// RVA 0x14D3D0; ?CDPCreateCrossPlatformAppIdFromAppId@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCrossPlatformAppIdFromAppId(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D3D0U)));
    return target(p0, p1);
}

// RVA 0x14D3D0; ?CDPCreateDedupedDevice@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDedupedDevice(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D3D0U)));
    return target(p0, p1);
}

// RVA 0x14D3D0; ?CDPCreateDeviceQueryInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceQueryInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D3D0U)));
    return target(p0, p1);
}

// RVA 0x14D3D0; ?CDPCreateDeviceQueryWithIdentity@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceQueryWithIdentity(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D3D0U)));
    return target(p0, p1);
}

// RVA 0x14D3D0; ?CDPCreateUserInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateUserInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D3D0U)));
    return target(p0, p1);
}

// RVA 0x14D3D0; ?CDPGetActivityStoreForAccount@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForAccount(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D3D0U)));
    return target(p0, p1);
}

// RVA 0x14D3D0; ?CDPGetActivityStoreForAccountInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForAccountInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D3D0U)));
    return target(p0, p1);
}

// RVA 0x14D3D0; ?CDPGetActivityStoreForStoreInfo@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForStoreInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D3D0U)));
    return target(p0, p1);
}

// RVA 0x14D3D0; ?CDPGetActivityStoreForStoreInfoInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForStoreInfoInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D3D0U)));
    return target(p0, p1);
}

// RVA 0x14D3E0; ?CDPAcquireNetworkingInternal@@YAJPEADIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPAcquireNetworkingInternal(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D3E0U)));
    return target(p0, p1, p2);
}

// RVA 0x14D3F0; ?CDPCreateAFSUserSettingsInternal@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAFSUserSettingsInternal(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D3F0U)));
    return target(p0, p1);
}

// RVA 0x14D3F0; ?CDPCreateActivityStoreReader@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreReader(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D3F0U)));
    return target(p0, p1);
}

// RVA 0x14D3F0; ?CDPCreateActivityStoreReaderInternal@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreReaderInternal(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D3F0U)));
    return target(p0, p1);
}

// RVA 0x14D3F0; ?CDPCreateAzureActiveDirectoryAccount@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAzureActiveDirectoryAccount(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D3F0U)));
    return target(p0, p1);
}

// RVA 0x14D3F0; ?CDPCreateCurrentCrossPlatformAppId@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCurrentCrossPlatformAppId(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D3F0U)));
    return target(p0, p1);
}

// RVA 0x14D3F0; ?CDPCreateMicrosoftAccount@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMicrosoftAccount(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D3F0U)));
    return target(p0, p1);
}

// RVA 0x14D410; ?CDPCreateAccountProviderInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAccountProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateActivity@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivity(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateActivityAsset@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityAsset(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateActivityAssetInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityAssetInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateActivityStoreInfoWatcher@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreInfoWatcher(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateActivityStoreInfoWatcherInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreInfoWatcherInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateAllDevicesQuery@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAllDevicesQuery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateAnonymousAccount@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAnonymousAccount(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateAppControlClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppControlClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateAppControlClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppControlClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateAppRegistrationManager@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppRegistrationManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateAppRegistrationManagerInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppRegistrationManagerInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateBinaryClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateBinaryClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateCallbackNotifierInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCallbackNotifierInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateCrossPlatformAppId@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCrossPlatformAppId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateDedupedDeviceQuery@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDedupedDeviceQuery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateDedupedDeviceQueryInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDedupedDeviceQueryInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateDedupedDeviceQueryParameters@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDedupedDeviceQueryParameters(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateDeviceQuery@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceQuery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateDirectNotificationHost@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDirectNotificationHost(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateEnvironmentManagerInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateEnvironmentManagerInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateHttpRequestInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateHttpRequestInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateSettingsInteropInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateSettingsInteropInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateTask@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTask(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateTelemetryTask@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTelemetryTask(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateTelemetryTaskInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTelemetryTaskInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateTestActivityAsset@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTestActivityAsset(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateUserNotificationClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateUserNotificationClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPCreateUserServiceNotificationClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateUserServiceNotificationClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPGetAFCInitializer@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetAFCInitializer(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPGetAccountProviderInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetAccountProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPGetActivityStore@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStore(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPGetActivityStoreInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPGetCloudNotificationProviderInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetCloudNotificationProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPGetCoreInitializer@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetCoreInitializer(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPGetDeviceCache@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetDeviceCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPGetDeviceCacheInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetDeviceCacheInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPGetHost@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetHost(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPGetLogger@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetLogger(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPGetRelayInitializer@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetRelayInitializer(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPGetResourceHandler@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetResourceHandler(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPGetResourceManager@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetResourceManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPGetSystemAppId@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetSystemAppId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPGetUserActivitySettings@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetUserActivitySettings(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPGetUserActivitySettingsInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetUserActivitySettingsInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D410; ?CDPGetUserCollectionInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetUserCollectionInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D410U)));
    return target(p0);
}

// RVA 0x14D420; ?CDPCreateActivityInternal@@YAJPEAU_GUID@@PEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D420U)));
    return target(p0, p1);
}

// RVA 0x14D420; ?CDPCreateTaskInternal@@YAJPEAU_GUID@@PEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTaskInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D420U)));
    return target(p0, p1);
}

// RVA 0x14D430; ?CDPCreateActivityStoreInfoInternal@@YAJPEBD_NPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreInfoInternal(const void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D430U)));
    return target(p0, p1, p2);
}

// RVA 0x14D460; ?CDPCreateAppId@@YAJIPEBDG0PEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppId(std::uint32_t p0, const void* p1, std::uint16_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, std::uint16_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D460U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x14D470; ?CDPCreateBinaryHost@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryHost(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D470U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x14D470; ?CDPCreateBinaryHostInternal@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryHostInternal(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D470U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x14D470; ?CDPCreateMessagingHost@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMessagingHost(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D470U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x14D470; ?CDPCreateMessagingHostInternal@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMessagingHostInternal(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D470U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x14D480; ?CDPCreateBinaryHostWithSettings@@YAJPEAPEAX0PEBDIPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryHostWithSettings(void* p0, void* p1, const void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D480U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x14D490; ?CDPCreateComObjectInternal@@YAJPEBD0_NAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateComObjectInternal(const void* p0, const void* p1, bool p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, bool, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D490U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x14D4A0; ?CDPCreateDeviceInternal@@YAJPEAPEAXPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceInternal(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D4A0U)));
    return target(p0, p1, p2);
}

// RVA 0x14D4C0; ?CDPCreateRemoteUserInternal@@YAJ_NPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateRemoteUserInternal(bool p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(bool, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D4C0U)));
    return target(p0, p1, p2);
}

// RVA 0x14D4D0; ?CDPCreateResource@@YAJPEAD00PEAPEADGPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateResource(void* p0, void* p1, void* p2, void* p3, std::uint16_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D4D0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x14D4E0; ?CDPCreateResourceCollection@@YAJPEAPEAD0GPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateResourceCollection(void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D4E0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x14D4F0; ?CDPFixAccounts@@YAJPEAUHWND__@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPFixAccounts(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D4F0U)));
    return target(p0, p1);
}

// RVA 0x14D510; ?CDPGetNearShareAuthorizationPolicyOfInteractiveUser@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetNearShareAuthorizationPolicyOfInteractiveUser(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D510U)));
    return target(p0);
}

// RVA 0x14D510; ?CDPGetSDKAuthorizationPolicyOfInteractiveUser@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetSDKAuthorizationPolicyOfInteractiveUser(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D510U)));
    return target(p0);
}

// RVA 0x14D510; ?Tpm20CanClearUsingAuthPolicy@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20CanClearUsingAuthPolicy(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D510U)));
    return target(p0);
}

// RVA 0x14D510; ?Tpm20IsResetLockoutCountNeeded@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20IsResetLockoutCountNeeded(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D510U)));
    return target(p0);
}

// RVA 0x14D510; ?TpmGet_IsPpiVersion12@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_IsPpiVersion12(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D510U)));
    return target(p0);
}

// RVA 0x14D510; ?TpmGet_IsTpmPresent@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_IsTpmPresent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D510U)));
    return target(p0);
}

// RVA 0x14D510; ?TpmGet_IsTpmVersion20@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_IsTpmVersion20(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D510U)));
    return target(p0);
}

// RVA 0x14D510; ?TpmIsActivated@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsActivated(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D510U)));
    return target(p0);
}

// RVA 0x14D510; ?TpmIsAutoProvisioningEnabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsAutoProvisioningEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D510U)));
    return target(p0);
}

// RVA 0x14D510; ?TpmIsEnabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D510U)));
    return target(p0);
}

// RVA 0x14D510; ?TpmIsEndorsementKeyPairPresent@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsEndorsementKeyPairPresent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D510U)));
    return target(p0);
}

// RVA 0x14D510; ?TpmIsFIPS@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsFIPS(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D510U)));
    return target(p0);
}

// RVA 0x14D510; ?TpmIsLockedOut@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsLockedOut(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D510U)));
    return target(p0);
}

// RVA 0x14D510; ?TpmIsOwned@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsOwned(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D510U)));
    return target(p0);
}

// RVA 0x14D510; ?TpmIsOwnerClearDisabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsOwnerClearDisabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D510U)));
    return target(p0);
}

// RVA 0x14D510; ?TpmIsOwnershipAllowed@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsOwnershipAllowed(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D510U)));
    return target(p0);
}

// RVA 0x14D510; ?TpmIsPhysicalClearDisabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsPhysicalClearDisabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D510U)));
    return target(p0);
}

// RVA 0x14D510; ?TpmIsPhysicalPresenceHardwareEnabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsPhysicalPresenceHardwareEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D510U)));
    return target(p0);
}

// RVA 0x14D510; ?TpmIsReady@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsReady(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D510U)));
    return target(p0);
}

// RVA 0x14D510; ?TpmIsSrkAuthCompatible@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsSrkAuthCompatible(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D510U)));
    return target(p0);
}

// RVA 0x14D520; ?CDPGetSGSocket@@YAJPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetSGSocket(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D520U)));
    return target(p0, p1);
}

// RVA 0x14D530; ?CDPInitializeForService@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeForService(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D530U)));
    return target(p0);
}

// RVA 0x14D530; ?CDPReleaseNetworkingInternal@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPReleaseNetworkingInternal(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D530U)));
    return target(p0);
}

// RVA 0x14D530; ?TpmAddBlockedCommand@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmAddBlockedCommand(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D530U)));
    return target(p0);
}

// RVA 0x14D530; ?TpmRemoveBlockedCommand@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRemoveBlockedCommand(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D530U)));
    return target(p0);
}

// RVA 0x14D530; ?TpmSetPhysicalPresenceRequest@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSetPhysicalPresenceRequest(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D530U)));
    return target(p0);
}

// RVA 0x14D540; ?CDPInitializeSGPowerOnPacket@@YAJPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeSGPowerOnPacket(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D540U)));
    return target(p0);
}

// RVA 0x14D550; ?CDPRegisterActivityConflictResolverInternal@@YAJIPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPRegisterActivityConflictResolverInternal(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D550U)));
    return target(p0, p1);
}

// RVA 0x14D560; ?CDPSetExtendedLocalDeviceStatus@@YAJEE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetExtendedLocalDeviceStatus(std::uint8_t p0, std::uint8_t p1) {
    using Fn = std::int32_t (*)(std::uint8_t, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D560U)));
    return target(p0, p1);
}

// RVA 0x14DA80; ?TpmGatherTpmData@@YAXPEAG@Z; PDB internal.
inline void global_TpmGatherTpmData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14DA80U)));
    target(p0);
}

// RVA 0x14DE30; ?CvCreateDataSource@@YAJKGKPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CvCreateDataSource(std::uint32_t p0, std::uint16_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint16_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14DE30U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x14DE80; ?ActivatorUpdateForIsRouterChanges@@YAJPEAUISimpleTableDispenser@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ActivatorUpdateForIsRouterChanges(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14DE80U)));
    return target(p0, p1);
}

// RVA 0x14DEC0; ?ServerGetApplicationType@@YAJPEAUISimpleTableDispenser@@AEBU_GUID@@PEAW4__MIDL___MIDL_itf_registrar_0000_0000_0001@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ServerGetApplicationType(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14DEC0U)));
    return target(p0, p1, p2);
}

// RVA 0x14DEE0; ?UpdateFromAppChange@@YAJPEAUISimpleTableDispenser@@PEAUISimpleTableWrite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateFromAppChange(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14DEE0U)));
    return target(p0, p1);
}

// RVA 0x14F670; ?HcsGetWorkerProcessJob@@YAJPEAUHCS_SYSTEM__@@KKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HcsGetWorkerProcessJob(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F670U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x14F680; ?GetMTAThreadPoolMetrics@@YAHPEAUMTA_METRICS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMTAThreadPoolMetrics(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F680U)));
    return target(p0);
}

// RVA 0x14F6A0; ?GetObjectContext@@YAJPEAPEAUIObjectContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetObjectContext(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F6A0U)));
    return target(p0);
}

// RVA 0x153560; ?GetAndSendSigningInfo@@YAJQEBG000@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetAndSendSigningInfo(const void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153560U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x153E80; ?TpmCertGetIsActiveZeroExhaust@@YAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetIsActiveZeroExhaust(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153E80U)));
    return target(p0);
}

// RVA 0x1557C0; ?DuiCreateObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DuiCreateObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1557C0U)));
    return target(p0, p1, p2);
}

// RVA 0x155AF0; ?TpmCertIsHealthCertOnBootEnabled@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertIsHealthCertOnBootEnabled() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155AF0U)));
    return target();
}

// RVA 0x155AF0; ?TpmIsUseLegacyDictionaryAttackParametersPolicySet@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsUseLegacyDictionaryAttackParametersPolicySet() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155AF0U)));
    return target();
}

// RVA 0x155FB0; ?DrawGadgetTree@@YAHPEAUHGADGET__@@PEAUHDC__@@PEBUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawGadgetTree(void* p0, void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155FB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x156C30; ?TpmCertGetMaximumSupportedProtocolVersion@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetMaximumSupportedProtocolVersion(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x156C30U)));
    return target(p0);
}

// RVA 0x156C30; ?TpmCertGetTpmManufacturerId@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetTpmManufacturerId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x156C30U)));
    return target(p0);
}

// RVA 0x156C30; ?TpmCheckCreateWindowsAIK@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCheckCreateWindowsAIK(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x156C30U)));
    return target(p0);
}

// RVA 0x156C30; ?TpmGetEffectiveGroupPolicyOwnerAuthLevel@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetEffectiveGroupPolicyOwnerAuthLevel(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x156C30U)));
    return target(p0);
}

// RVA 0x156C30; ?TpmGetOrderlyShutdownInfo@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOrderlyShutdownInfo(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x156C30U)));
    return target(p0);
}

// RVA 0x156C30; ?TpmGetOwnerAuthStatus@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOwnerAuthStatus(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x156C30U)));
    return target(p0);
}

// RVA 0x156C30; ?TpmGetOwnershipAuthBits@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOwnershipAuthBits(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x156C30U)));
    return target(p0);
}

// RVA 0x156C30; ?TpmGetPhysicalPresenceRequest@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPhysicalPresenceRequest(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x156C30U)));
    return target(p0);
}

// RVA 0x156C30; ?TpmGetPhysicalPresenceTransition@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPhysicalPresenceTransition(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x156C30U)));
    return target(p0);
}

// RVA 0x156C30; ?TpmGetTpmVersion@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetTpmVersion(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x156C30U)));
    return target(p0);
}

// RVA 0x156C30; ?TpmGet_ManufacturerId@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_ManufacturerId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x156C30U)));
    return target(p0);
}

// RVA 0x156C30; ?TpmIsKeyAttestationCapable@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsKeyAttestationCapable(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x156C30U)));
    return target(p0);
}

// RVA 0x157260; ?EfsDllDplAppKeyCachingFeatureEnabled@@YAHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EfsDllDplAppKeyCachingFeatureEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x157260U)));
    return target(p0);
}

// RVA 0x1574E0; ?efswrt_GetEnterpriseActionForCopy@@YAJPEAX0PEBG1KHHPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_efswrt_GetEnterpriseActionForCopy(void* p0, void* p1, const void* p2, const void* p3, std::uint32_t p4, std::int32_t p5, std::int32_t p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::uint32_t, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1574E0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x1574F0; ?efswrt_ProtectFileToIdentity@@YAJPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_efswrt_ProtectFileToIdentity(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1574F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1581B0; ?FveDeleteRecoveryPasswordsFromCloudDomain@@YAJPEBGPEAU_FVE_AAD_DELETE_REQUEST@@KPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FveDeleteRecoveryPasswordsFromCloudDomain(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1581B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1581C0; ?FveGetAllRecoveryPasswordsFromCloudDomain@@YAJPEAKPEAPEAPEAU_FVE_AAD_GET_RESPONSE@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FveGetAllRecoveryPasswordsFromCloudDomain(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1581C0U)));
    return target(p0, p1, p2);
}

// RVA 0x15D1A0; ?RsopAccessCheckByTypeInternal@@YAJPEAX00KPEAU_OBJECT_TYPE_LIST@@KPEAU_GENERIC_MAPPING@@PEAU_PRIVILEGE_SET@@PEAK4PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopAccessCheckByTypeInternal(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5, void* p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D1A0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x15D1B0; ?RsopFileAccessCheckInternal@@YAJPEAGPEAXKPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopFileAccessCheckInternal(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D1B0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x15D1C0; ?RsopResetPolicySettingStatusInternal@@YAJKPEAUIWbemServices@@PEAUIWbemClassObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopResetPolicySettingStatusInternal(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D1C0U)));
    return target(p0, p1, p2);
}

// RVA 0x15D1D0; ?RsopSetPolicySettingStatusInternal@@YAJKPEAUIWbemServices@@PEAUIWbemClassObject@@KPEAU_POLICYSETTINGSTATUSINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopSetPolicySettingStatusInternal(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D1D0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x15EA40; ?HvsiPostEncodedVectorBuffer@@YAJAEBU_GUID@@KPEAEAEA_N22AEA_K33@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HvsiPostEncodedVectorBuffer(const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15EA40U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x161170; ?CStdAsyncStubBuffer2_Connect@@YAJPEAUIRpcStubBuffer@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer2_Connect(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x161170U)));
    return target(p0, p1);
}

// RVA 0x161170; ?CStdAsyncStubBuffer_Connect@@YAJPEAUIRpcStubBuffer@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer_Connect(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x161170U)));
    return target(p0, p1);
}

// RVA 0x161170; ?CStdStubBuffer2_Connect@@YAJPEAUIRpcStubBuffer@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdStubBuffer2_Connect(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x161170U)));
    return target(p0, p1);
}

// RVA 0x161180; ?CStdAsyncStubBuffer_Invoke@@YAJPEAUIRpcStubBuffer@@PEAUtagRPCOLEMESSAGE@@PEAUIRpcChannelBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer_Invoke(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x161180U)));
    return target(p0, p1, p2);
}

// RVA 0x161190; ?CStdAsyncStubBuffer_QueryInterface@@YAJPEAUIRpcStubBuffer@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer_QueryInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x161190U)));
    return target(p0, p1, p2);
}

// RVA 0x161190; ?CStdStubBuffer2_QueryInterface@@YAJPEAUIRpcStubBuffer@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdStubBuffer2_QueryInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x161190U)));
    return target(p0, p1, p2);
}

// RVA 0x164760; ?CreateProviderAggregator@Nfp@@YAJ_NPEAPEAUIProviderAggregator@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_CreateProviderAggregator(void* self, bool p0, void* p1) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x164760U)));
    return target(self, p0, p1);
}

// RVA 0x164770; ?PAL_AllowNetworkInterface@Nfp@@YAJAEAU_GUID@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_AllowNetworkInterface(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x164770U)));
    return target(self, p0, p1);
}

// RVA 0x164790; ?PAL_ConvertAppIdToPackageName@Nfp@@YAJPEAGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_ConvertAppIdToPackageName(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x164790U)));
    return target(self, p0, p1);
}

// RVA 0x1647A0; ?PAL_CreateForegroundNotifier@Nfp@@YAJKPEAUIForegroundNotification@1@_NPEAPEAUIForegroundNotifier@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_CreateForegroundNotifier(void* self, std::uint32_t p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1647A0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1647B0; ?PAL_GetCallingApplicationInfo@Nfp@@YAJPEAPEAGPEAPEAXPEAK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_GetCallingApplicationInfo(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1647B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1647C0; ?PAL_IsCallerAssignedAccessUser@Nfp@@YAJKPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_IsCallerAssignedAccessUser(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1647C0U)));
    return target(self, p0, p1);
}

// RVA 0x1647D0; ?PAL_IsInteractiveApplicationId@Nfp@@YAJPEBGKPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_IsInteractiveApplicationId(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1647D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1647E0; ?PAL_OpenProcessForQuery@Nfp@@YAJHKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_OpenProcessForQuery(void* self, std::int32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1647E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1647F0; ?PAL_ServiceFreeTransientObjectSecurityAttribute@Nfp@@YAJPEAPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_ServiceFreeTransientObjectSecurityAttribute(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1647F0U)));
    return target(self, p0);
}

// RVA 0x164800; ?PAL_ServiceQueryTransientObjectSecurityAttribute@Nfp@@YAJPEBGPEAPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_ServiceQueryTransientObjectSecurityAttribute(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x164800U)));
    return target(self, p0, p1);
}

// RVA 0x16A5F0; ?Tpm20GetCompleteManufacturerVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20GetCompleteManufacturerVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A5F0U)));
    return target(p0, p1);
}

// RVA 0x16A5F0; ?TpmCertGetCurrentProtocolVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetCurrentProtocolVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A5F0U)));
    return target(p0, p1);
}

// RVA 0x16A5F0; ?TpmCertGetHealthStatusCode@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthStatusCode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A5F0U)));
    return target(p0, p1);
}

// RVA 0x16A5F0; ?TpmCertGetPreferredMaximumProtocolVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetPreferredMaximumProtocolVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A5F0U)));
    return target(p0, p1);
}

// RVA 0x16A5F0; ?TpmGetOwnerAuth@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOwnerAuth(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A5F0U)));
    return target(p0, p1);
}

// RVA 0x16A5F0; ?TpmGetRandomAuthValue@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetRandomAuthValue(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A5F0U)));
    return target(p0, p1);
}

// RVA 0x16A5F0; ?TpmGet_ManufacturerVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_ManufacturerVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A5F0U)));
    return target(p0, p1);
}

// RVA 0x16A5F0; ?TpmGet_ManufacturerVersionInfo@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_ManufacturerVersionInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A5F0U)));
    return target(p0, p1);
}

// RVA 0x16A5F0; ?TpmGet_PhysicalPresenceVersionInfo@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_PhysicalPresenceVersionInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A5F0U)));
    return target(p0, p1);
}

// RVA 0x16A5F0; ?TpmGet_SpecVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_SpecVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A5F0U)));
    return target(p0, p1);
}

// RVA 0x16A600; ?Tpm20GetResetResumeCount@@YAJPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20GetResetResumeCount(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A600U)));
    return target(p0, p1);
}

// RVA 0x16A600; ?TpmGetCapLockoutInfo@@YAJPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetCapLockoutInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A600U)));
    return target(p0, p1);
}

// RVA 0x16A600; ?TpmGetPhysicalPresenceResponse@@YAJPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPhysicalPresenceResponse(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A600U)));
    return target(p0, p1);
}

// RVA 0x16A630; ?TpmCertCheckEkCertMatchedEkPub@@YAJPEAEI0I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertCheckEkCertMatchedEkPub(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A630U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16A640; ?TpmCertGetEkCertFromWeb@@YAJIPEAEI0PEAIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetEkCertFromWeb(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A640U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x16A650; ?TpmCertGetFormattedHASUrl@@YAJPEAXIPEAGIPEAEPEAI13131PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetFormattedHASUrl(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A650U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x16A660; ?TpmCertGetFormattedUrl@@YAJPEAXIPEAEIPEAGPEAI232PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetFormattedUrl(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A660U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x16A670; ?TpmCertGetFwLinkId@@YAJIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetFwLinkId(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A670U)));
    return target(p0, p1);
}

// RVA 0x16A670; ?TpmGetPhysicalPresenceConfirmationStatus@@YAJIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPhysicalPresenceConfirmationStatus(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A670U)));
    return target(p0, p1);
}

// RVA 0x16A670; ?TpmIsCommandBlocked@@YAJIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsCommandBlocked(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A670U)));
    return target(p0, p1);
}

// RVA 0x16A680; ?TpmCertGetHealthCert@@YAJPEAIPEAEPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthCert(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A680U)));
    return target(p0, p1, p2);
}

// RVA 0x16A6A0; ?TpmCertGetHealthCorrelationId@@YAJPEAGPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthCorrelationId(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A6A0U)));
    return target(p0, p1, p2);
}

// RVA 0x16A6B0; ?TpmCertGetHealthEndpoint@@YAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthEndpoint(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A6B0U)));
    return target(p0, p1);
}

// RVA 0x16A6C0; ?TpmCertGetHealthForceRetrieve@@YAJPEAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthForceRetrieve(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A6C0U)));
    return target(p0, p1);
}

// RVA 0x16A6D0; ?TpmCertGetHealthStatusRequestBlob@@YAJPEAEI0I0I0PEAIPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthStatusRequestBlob(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A6D0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x16A6F0; ?TpmCertInstallEkCertInRegistry@@YAJPEAEI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertInstallEkCertInRegistry(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A6F0U)));
    return target(p0, p1);
}

// RVA 0x16A710; ?TpmCertPostHealthXmlData@@YAJPEAEIIIPEBG10PEAIPEAG22@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertPostHealthXmlData(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A710U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x16A720; ?TpmCertQueryEkPub@@YAJPEAEPEAIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertQueryEkPub(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A720U)));
    return target(p0, p1, p2);
}

// RVA 0x16A730; ?TpmCertSetHealthForceRetrieve@@YAJHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertSetHealthForceRetrieve(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A730U)));
    return target(p0, p1);
}

// RVA 0x16A740; ?TpmCertSetHealthStatusCode@@YAJIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertSetHealthStatusCode(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A740U)));
    return target(p0, p1);
}

// RVA 0x16A740; ?TpmCertSetPreferredMaximumProtocolVersion@@YAJIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertSetPreferredMaximumProtocolVersion(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A740U)));
    return target(p0, p1);
}

// RVA 0x16A750; ?TpmCertVerifyHealthCertFromWeb@@YAJPEAEI0IPEAG0I1PEAI12@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertVerifyHealthCertFromWeb(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A750U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x16A760; ?TpmChangeOwnerAuth@@YAJPEBG0EE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmChangeOwnerAuth(const void* p0, const void* p1, std::uint8_t p2, std::uint8_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint8_t, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A760U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16A770; ?TpmClearWithPolicyOrPPI@@YAJPEA_NPEAW4TPMClearStates@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmClearWithPolicyOrPPI(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A770U)));
    return target(p0, p1);
}

// RVA 0x16A780; ?TpmConvertToOwnerAuth@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmConvertToOwnerAuth(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A780U)));
    return target(p0, p1, p2);
}

// RVA 0x16A7A0; ?TpmDisableAutoProvisioning@@YAJE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmDisableAutoProvisioning(std::uint8_t p0) {
    using Fn = std::int32_t (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A7A0U)));
    return target(p0);
}

// RVA 0x16A7B0; ?TpmFetchEkCertificate@@YAJIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmFetchEkCertificate(std::uint32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A7B0U)));
    return target(p0, p1);
}

// RVA 0x16A7C0; ?TpmGetDeviceInformation@@YAJPEAUTPMDeviceInformation@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetDeviceInformation(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A7C0U)));
    return target(p0);
}

// RVA 0x16A7D0; ?TpmGetDictionaryAttackParameters@@YAJPEAI00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetDictionaryAttackParameters(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A7D0U)));
    return target(p0, p1, p2);
}

// RVA 0x16A7E0; ?TpmGetEndorsementKeyCertificateState@@YAJPEAW4TpmEKCertState@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetEndorsementKeyCertificateState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A7E0U)));
    return target(p0);
}

// RVA 0x16A7F0; ?TpmGetHealthCertRequest@@YAJIHPEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetHealthCertRequest(std::uint32_t p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A7F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16A800; ?TpmGetOwnerAuthForEscrow@@YAJPEAIPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOwnerAuthForEscrow(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A800U)));
    return target(p0, p1, p2);
}

// RVA 0x16A810; ?TpmGetPPIVersion@@YAJPEAGIPEAI1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPPIVersion(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A810U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16A820; ?TpmGetPssSalt@@YAJPEAKPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPssSalt(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A820U)));
    return target(p0, p1, p2);
}

// RVA 0x16A830; ?TpmGetSignedEKFromVendorCommand@@YAJIPEAEI0PEAI1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetSignedEKFromVendorCommand(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A830U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x16A840; ?TpmGetSrkADThumbprint@@YAJIPEBEPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetSrkADThumbprint(std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A840U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16A850; ?TpmGetSrkPublicKeyModulus@@YAJPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetSrkPublicKeyModulus(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A850U)));
    return target(p0, p1);
}

// RVA 0x16A850; ?TpmGetTcgLog@@YAJPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetTcgLog(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A850U)));
    return target(p0, p1);
}

// RVA 0x16A850; ?TpmGet_TpmVersionInfo@@YAJPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_TpmVersionInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A850U)));
    return target(p0, p1);
}

// RVA 0x16A850; ?TpmSelfTest@@YAJPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSelfTest(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A850U)));
    return target(p0, p1);
}

// RVA 0x16A890; ?TpmGetVerificationRequest@@YAJIPEAEIPEAG0PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetVerificationRequest(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A890U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x16A8A0; ?TpmHasVulnerableFW@@YAJPEA_NPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmHasVulnerableFW(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A8A0U)));
    return target(p0, p1);
}

// RVA 0x16A8B0; ?TpmHealthCertGetAndVerify@@YAJPEBGPEAIPEAG1PEAU_FILETIME@@PEAE1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmHealthCertGetAndVerify(const void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A8B0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x16A8C0; ?TpmIsAutoProvisioningEnabledEx@@YAJPEAE0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsAutoProvisioningEnabledEx(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A8C0U)));
    return target(p0, p1);
}

// RVA 0x16A8C0; ?TpmPrepForNgc@@YAJPEAE0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmPrepForNgc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A8C0U)));
    return target(p0, p1);
}

// RVA 0x16A8D0; ?TpmIsCommandPresent@@YAJIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsCommandPresent(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A8D0U)));
    return target(p0, p1);
}

// RVA 0x16A8E0; ?TpmIsReadyInformation@@YAJPEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsReadyInformation(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A8E0U)));
    return target(p0, p1);
}

// RVA 0x16A8F0; ?TpmManufacturerId_From_TpmVersionInfo@@YAJIPEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmManufacturerId_From_TpmVersionInfo(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A8F0U)));
    return target(p0, p1, p2);
}

// RVA 0x16A900; ?TpmManufacturerVersionInfo_From_TpmVersionInfo@@YAJIPEAEPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmManufacturerVersionInfo_From_TpmVersionInfo(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A900U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16A900; ?TpmManufacturerVersion_From_TpmVersionInfo@@YAJIPEAEPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmManufacturerVersion_From_TpmVersionInfo(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A900U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16A900; ?TpmSpecVersion_From_TpmVersionInfo@@YAJIPEAEPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSpecVersion_From_TpmVersionInfo(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A900U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16A910; ?TpmProvision@@YAJEEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmProvision(std::uint8_t p0, std::uint8_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint8_t, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A910U)));
    return target(p0, p1, p2);
}

// RVA 0x16A920; ?TpmRetrieveEkCertificateURL@@YAJPEAGIPEAI_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveEkCertificateURL(void* p0, std::uint32_t p1, void* p2, bool p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A920U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16A930; ?TpmRetrieveHealthCertOrReschedule@@YAJPEAGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveHealthCertOrReschedule(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A930U)));
    return target(p0, p1, p2);
}

// RVA 0x16A940; ?TpmRetrieveHealthCertificate@@YAJPEBGHPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveHealthCertificate(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A940U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16A950; ?TpmSetDictionaryAttackParameters@@YAJPEBGIII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSetDictionaryAttackParameters(const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A950U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16A960; ?TpmSetInstance@@YAEPEAVCTpmCoreClass@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_TpmSetInstance(void* p0) {
    using Fn = std::uint8_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A960U)));
    return target(p0);
}

// RVA 0x16A990; ?TpmSetPhysicalPresenceRequestEx@@YAJII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSetPhysicalPresenceRequestEx(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A990U)));
    return target(p0, p1);
}

// RVA 0x16A9A0; ?TpmUnattendedSetup@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
inline void global_TpmUnattendedSetup(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A9A0U)));
    target(p0, p1, p2, p3);
}

// RVA 0x16AEB0; ?ReleaseEnterprisePolicyValue@@YAJPEAPEAUtagEnterprisePolicyValue_V1@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseEnterprisePolicyValue(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16AEB0U)));
    return target(p0);
}

// RVA 0x16AED0; ?ReleaseUpdatePolicyValue@@YAJPEAPEAUtagUpdatePolicyValue_V1@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseUpdatePolicyValue(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16AED0U)));
    return target(p0);
}

// RVA 0x16AEF0; ?ConvertJsonValueToVariant@@YAJPEAUIJsonValue@@PEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ConvertJsonValueToVariant(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16AEF0U)));
    return target(p0, p1);
}

// RVA 0x16AF00; ?CreateQueryStringBuilder@@YAJPEAPEAUIQueryStringBuilder@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateQueryStringBuilder(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16AF00U)));
    return target(p0);
}

// RVA 0x16AF10; ?LoadJsonFromFile@@YAJPEBGPEAPEAUIJsonValue@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadJsonFromFile(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16AF10U)));
    return target(p0, p1);
}

// RVA 0x16AF10; ?ParseJson@@YAJPEBGPEAPEAUIJsonValue@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ParseJson(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16AF10U)));
    return target(p0, p1);
}

// RVA 0x16AF20; ?MapExceptionToHResult@@YAJAEBVexception@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapExceptionToHResult(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16AF20U)));
    return target(p0);
}

// RVA 0x16AF30; ?SubmitRequestForData@@YAJPEBGK00PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubmitRequestForData(const void* p0, std::uint32_t p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16AF30U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x16AF40; ?SubmitRequestForSettings@@YAJPEBGK00PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubmitRequestForSettings(const void* p0, std::uint32_t p1, const void* p2, const void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16AF40U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x170920; ?ShowVAN@@YAJ_N0PEAUIPopupBase@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShowVAN(bool p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(bool, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x170920U)));
    return target(p0, p1, p2);
}

// RVA 0x170930; ?VanUIManager_CreateInstance@@YAJPEAPEAUIVanUIManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VanUIManager_CreateInstance(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x170930U)));
    return target(p0);
}

// RVA 0x176010; ?WldpQueryPolicySettingEnabled2@@YAJPEBGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpQueryPolicySettingEnabled2(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x176010U)));
    return target(p0, p1);
}

// RVA 0x176050; ?WldpQueryWindowsLockdownMode@@YAJPEAW4WLDP_WINDOWS_LOCKDOWN_MODE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpQueryWindowsLockdownMode(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x176050U)));
    return target(p0);
}

// RVA 0x176060; ?WldpQueryWindowsLockdownRestriction@@YAJPEAW4WLDP_WINDOWS_LOCKDOWN_RESTRICTION@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpQueryWindowsLockdownRestriction(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x176060U)));
    return target(p0);
}

// RVA 0x177260; ?DecodeWspHeaders@@YAJPEAEKPEAPEAEPEAKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DecodeWspHeaders(void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x177260U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x177DD0; ?DtcGetTransactionManagerExW@@YAJPEAG0AEBU_GUID@@KPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DtcGetTransactionManagerExW(void* p0, void* p1, const void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x177DD0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x177DF0; ?FreezeLocalTransactionManagers@@YAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FreezeLocalTransactionManagers(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x177DF0U)));
    return target(p0, p1);
}

} // namespace windissect_calls
