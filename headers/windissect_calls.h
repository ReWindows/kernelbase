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
if (live_timestamp != 3736889403U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "8b25cedc1db8a35add6c8201056d8d05cacc47420105ac364b14f1b87bcb5586"; }

// RVA 0x2884; ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternetGetPart(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2884U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2910; ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z; PDB internal.
inline void global_BreakLogon(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2910U)));
    target(p0, p1);
}

// RVA 0x2A20; ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z; PDB internal.
inline void global_BlendPath(const void* p0, void* p1, void* p2) {
    using Fn = void (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A20U)));
    target(p0, p1, p2);
}

// RVA 0x2E54; ?LastLiveSegment@@YAPEAGPEAGKH@Z; PDB internal.
[[nodiscard]] inline void* global_LastLiveSegment(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E54U)));
    return target(p0, p1, p2);
}

// RVA 0x2EE0; ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z; PDB internal.
[[nodiscard]] inline void* global_NextLiveSegment(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EE0U)));
    return target(p0, p1, p2);
}

// RVA 0x2F78; ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z; PDB internal.
inline void global_CanonCombineSegs(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F78U)));
    target(p0);
}

// RVA 0x302C; ?CanonSegments@@YAXPEAGKH@Z; PDB internal.
inline void global_CanonSegments(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x302CU)));
    target(p0, p1, p2);
}

// RVA 0x3310; ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyOutW(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3310U)));
    return target(p0, p1, p2);
}

// RVA 0x34A0; ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z; PDB internal.
inline void global_BreakServer(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34A0U)));
    target(p0, p1, p2);
}

// RVA 0x3760; ?FindFragmentW@@YAPEBGPEBGH@Z; PDB internal.
[[nodiscard]] inline const void* global_FindFragmentW(const void* p0, std::int32_t p1) {
    using Fn = const void* (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3760U)));
    return target(p0, p1);
}

// RVA 0x37F0; ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_BreakPath(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37F0U)));
    target(p0, p1);
}

// RVA 0x3948; ?IsDotDot@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDotDot(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3948U)));
    return target(p0);
}

// RVA 0x396C; ?IsSeparator@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSeparator(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x396CU)));
    return target(p0);
}

// RVA 0x398C; ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlCreateFromPath(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x398CU)));
    return target(p0, p1, p2);
}

// RVA 0x3ED8; ?FindDosPath@@YAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* global_FindDosPath(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3ED8U)));
    return target(p0);
}

// RVA 0x40A8; ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WininetCopyUrlForParse(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40A8U)));
    return target(p0, p1);
}

// RVA 0x4590; ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHPathCreateFromUrl(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4590U)));
    return target(p0, p1, p2);
}

// RVA 0x4A50; ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BreakUrls(void* p0, void* p1, const void* p2, void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A50U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x52B0; ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildDosPath(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52B0U)));
    return target(p0, p1, p2);
}

// RVA 0x542C; ?WininetFixFileSlashes@@YAXPEAG@Z; PDB internal.
inline void global_WininetFixFileSlashes(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x542CU)));
    target(p0);
}

// RVA 0x5470; ?SHUrlUnescapeW@@YAJPEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlUnescapeW(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5470U)));
    return target(p0, p1);
}

// RVA 0x5880; ?IsValidSchemeCharW@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsValidSchemeCharW(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5880U)));
    return target(p0);
}

// RVA 0x58C0; ?TrimAndStripInsignificantWhite@@YAXPEAG@Z; PDB internal.
inline void global_TrimAndStripInsignificantWhite(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58C0U)));
    target(p0);
}

// RVA 0x5950; ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildPath(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5950U)));
    return target(p0, p1, p2);
}

// RVA 0x5B14; ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildUrl(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B14U)));
    return target(p0, p1, p2);
}

// RVA 0x5C30; ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildServer(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C30U)));
    return target(p0, p1, p2);
}

// RVA 0x5E70; ?SetSize@ShStrW@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_SetSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E70U)));
    return target(self, p0);
}

// RVA 0x5FCC; ?IsDrive@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDrive(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FCCU)));
    return target(p0);
}

// RVA 0x601C; ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlGetPart(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x601CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6170; ?SetStr@ShStrW@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_SetStr(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6170U)));
    return target(self, p0, p1);
}

// RVA 0x63B0; ?Reset@ShStrW@@QEAAXXZ; PDB internal.
inline void ShStrW_Reset(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63B0U)));
    target(self);
}

// RVA 0x6680; ?GetEscapeStringSize@@YAHPEBGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetEscapeStringSize(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6680U)));
    return target(p0, p1, p2);
}

// RVA 0x691C; ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlEscape(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x691CU)));
    return target(p0, p1, p2);
}

// RVA 0x6E30; ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EscapeSegments(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E30U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x6FC0; ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z; PDB internal.
inline void global_EscapeString(const void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FC0U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x7240; ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EscapeSegmentsGetNeededSize(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7240U)));
    return target(p0, p1, p2);
}

// RVA 0x16C78; ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_OpenMappingsRegistryKey(const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16C78U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x174F8; ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_CreateAppContainerKeySecurityDescriptor(const void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x174F8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x185A4; ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackageSidFromFamilyName(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x185A4U)));
    return target(self, p0, p1);
}

// RVA 0x18998; ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_HashThePublisher_unsigned_short__unsigned_short_const(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18998U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x18AEC; ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageSid_FamilyMonikerStringToSid(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18AECU)));
    return target(p0, p1);
}

// RVA 0x18DA0; ?StartDigest@CryptoProvider@Common@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_StartDigest(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18DA0U)));
    return target(self);
}

// RVA 0x18EAC; ?OpenProvider@CryptoProvider@Common@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_OpenProvider(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18EACU)));
    return target(self);
}

// RVA 0x18EF8; ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_Create(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18EF8U)));
    return target(p0);
}

// RVA 0x18FA4; ?Load@BcryptLibrary@Common@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t BcryptLibrary_Load() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18FA4U)));
    return target();
}

// RVA 0x190CC; ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_GetDigest(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x190CCU)));
    return target(self, p0);
}

// RVA 0x191C0; ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z; PDB internal.
inline void Common_AutoPtrDeallocate_class_Common__CryptoProvider(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x191C0U)));
    target(self, p0);
}

// RVA 0x19270; ?GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Base32Encoding_GetChars(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19270U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x194F0; ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivCreateRelativeUSKeyW(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x194F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x199D0; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x199D0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x19B00; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19B00U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x19BF4; ?_ExpandEnvironmentStringSimple@@YAKPEAXPEBGPEAGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ExpandEnvironmentStringSimple(void* p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19BF4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x19C0C; ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_88c962ae77f98a56(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19C0CU)));
    return target(p0, p1, p2);
}

// RVA 0x19EC0; ??$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatArchitecture_unsigned_short__unsigned_short_const(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19EC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x19F6C; ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatResourceId_unsigned_short__unsigned_short_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19F6CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1A120; ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivCreateNonRelativeUSKeyW(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A120U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1A3A0; ?AddPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_AddPackageNameAlias(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A3A0U)));
    return target(self, p0);
}

// RVA 0x1A400; ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FormUrlCombineResultA(const void* p0, const void* p1, void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A400U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1A9AC; ?DetectAbsolutePath@URL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectAbsolutePath(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A9ACU)));
    return target(self);
}

// RVA 0x1AA24; ?CanonServer@@YAXPEBU_UrlParts@@@Z; PDB internal.
inline void global_CanonServer(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AA24U)));
    target(p0);
}

// RVA 0x1AA80; ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_5fb6189d51dff3d5(const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AA80U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1AB3C; ?AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_AddPackageNameAliases(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AB3CU)));
    return target(self, p0, p1);
}

// RVA 0x1AD90; ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsCharacterValid_unsigned_short(void* self, std::uint16_t p0) {
    using Fn = bool (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AD90U)));
    return target(self, p0);
}

// RVA 0x1AFA0; ?CanonParts@@YAXPEAU_UrlParts@@@Z; PDB internal.
inline void global_CanonParts(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AFA0U)));
    target(p0);
}

// RVA 0x1B29C; ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlParse(const void* p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B29CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1BA00; ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FormUrlCombineResultW(const void* p0, const void* p1, void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BA00U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1BE40; ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BlendUrls(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BE40U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1CC70; ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z; PDB internal.
inline void URL_FeedPath(void* self, void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CC70U)));
    target(self, p0, p1);
}

// RVA 0x1D760; ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectAndFeedScheme(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D760U)));
    return target(self, p0, p1);
}

// RVA 0x1DB00; ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedFileServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DB00U)));
    target(self, p0);
}

// RVA 0x1DD70; ?Accept@URL_STRING@@QEAAXG@Z; PDB internal.
inline void URL_STRING_Accept(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DD70U)));
    target(self, p0);
}

// RVA 0x1E454; ?EnableMunging@URL_STRING@@QEAAXXZ; PDB internal.
inline void URL_STRING_EnableMunging(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E454U)));
    target(self);
}

// RVA 0x1E4CC; ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E4CCU)));
    target(self, p0);
}

// RVA 0x1E510; ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedQueryAndFragment(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E510U)));
    target(self, p0);
}

// RVA 0x1EE20; ?IsInsignificantWhite@@YAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsInsignificantWhite(std::uint16_t p0) {
    using Fn = std::int32_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EE20U)));
    return target(p0);
}

// RVA 0x1EE50; ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedHttpServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EE50U)));
    target(self, p0);
}

// RVA 0x1F808; ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ; PDB internal.
inline void URL_STRING_TrimEndWhiteSpace(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F808U)));
    target(self);
}

// RVA 0x1F820; ?baseAccept@URL_STRING@@IEAAXG@Z; PDB internal.
inline void URL_STRING_baseAccept(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F820U)));
    target(self, p0);
}

// RVA 0x1F8F0; ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z; PDB internal.
[[nodiscard]] inline const void* URL_FeedPort(void* self, const void* p0, void* p1) {
    using Fn = const void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F8F0U)));
    return target(self, p0, p1);
}

// RVA 0x1F9D0; ?NextChar@URL@@AEAAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* URL_NextChar(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F9D0U)));
    return target(self, p0);
}

// RVA 0x1FA04; ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z; PDB internal.
[[nodiscard]] inline const void* URL_FeedUntil(void* self, const void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = const void* (*)(void*, const void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FA04U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x1FA70; ?DetectServer@URL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectServer(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FA70U)));
    return target(self);
}

// RVA 0x1FAD0; ?DetectFileServer@URL@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectFileServer(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FAD0U)));
    return target(self);
}

// RVA 0x1FB90; ?DefaultDetectServer@URL@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DefaultDetectServer(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FB90U)));
    return target(self);
}

// RVA 0x1FC00; ?DetectDots@URL@@QEAAKPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t URL_DetectDots(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FC00U)));
    return target(self, p0);
}

// RVA 0x1FCF4; ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t URL_STRING_CompareMarkWith(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FCF4U)));
    return target(self, p0);
}

// RVA 0x1FD34; ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedDefaultServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FD34U)));
    target(self, p0);
}

// RVA 0x20000; ?SHUrlUnescapeA@@YAJPEADK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlUnescapeA(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20000U)));
    return target(p0, p1);
}

// RVA 0x200C0; ?HexToWord@@YAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_HexToWord(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x200C0U)));
    return target(p0);
}

// RVA 0x20100; ?IsSafe@@YAHGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsSafe(std::uint16_t p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20100U)));
    return target(p0, p1);
}

// RVA 0x2044C; ?Reset@ShStrA@@QEAAXXZ; PDB internal.
inline void ShStrA_Reset(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2044CU)));
    target(self);
}

// RVA 0x2059C; ?PathMatchSpecHelper@@YAHPEBD0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathMatchSpecHelper(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2059CU)));
    return target(p0, p1, p2);
}

// RVA 0x20650; ?PathCchIsRootA@@YAHPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathCchIsRootA(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20650U)));
    return target(p0);
}

// RVA 0x20828; ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathCchSkipRootA(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20828U)));
    return target(p0, p1);
}

// RVA 0x20B24; ?ResultFromKnownLastError@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ResultFromKnownLastError() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20B24U)));
    return target();
}

// RVA 0x213F8; ?_SetStr@ShStrW@@AEAAJPEBDK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW__SetStr(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x213F8U)));
    return target(self, p0, p1);
}

// RVA 0x214A8; ?_SetStr@ShStrA@@AEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrA__SetStr(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x214A8U)));
    return target(self, p0, p1);
}

// RVA 0x21FC4; ?PathIsRelativeWorkerA@@YAHPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathIsRelativeWorkerA(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21FC4U)));
    return target(p0);
}

// RVA 0x22A78; ?MbsChrWorker@@YAPEADPEBDD@Z; PDB internal.
[[nodiscard]] inline void* global_MbsChrWorker(const void* p0, std::int8_t p1) {
    using Fn = void* (*)(const void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22A78U)));
    return target(p0, p1);
}

// RVA 0x23674; ?_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ; PDB internal.
inline void TipRegistryAggregateResultsStorage__load(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23674U)));
    target(self);
}

// RVA 0x24D60; ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_DuplicateObject(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24D60U)));
    return target(self, p0);
}

// RVA 0x261D0; ?MemoryFree@@YAXPEAX@Z; PE export.
inline void global_MemoryFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x261D0U)));
    target(p0);
}

// RVA 0x2C210; ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetSystemMetadataPath(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C210U)));
    return target(self, p0, p1);
}

// RVA 0x2CDA0; ?SetCapacity@StringBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetCapacity(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CDA0U)));
    return target(self, p0);
}

// RVA 0x2CEB0; ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetStringValue(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CEB0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2D2D0; ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetValueFromString(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D2D0U)));
    return target(self, p0);
}

// RVA 0x2D578; ?GetCapacityFromLength@StringBuffer@Common@@AEAAKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t StringBuffer_GetCapacityFromLength(void* self, std::uint32_t p0) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D578U)));
    return target(self, p0);
}

// RVA 0x2E100; ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetSystemMetadataPathForPackage(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E100U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2E750; ?PackageFamilyNameFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z; PE export.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_fe72fe7e16379ebc(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E750U)));
    return target(p0, p1, p2);
}

// RVA 0x2EC20; ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatName_unsigned_short__unsigned_short_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EC20U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2EE80; ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_40371267142f0b20(const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EE80U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2F930; ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_8040132f43e85d4b(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F930U)));
    return target(p0, p1, p2);
}

// RVA 0x31290; ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_2c20fa1a9ce078ef(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31290U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x31950; ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetSystemMetadataPathForPackageFamily(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31950U)));
    return target(self, p0, p1, p2);
}

// RVA 0x31AB0; ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetUserProfileFolderPathFromSid(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31AB0U)));
    return target(p0, p1, p2);
}

// RVA 0x32A50; ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_IsExtendedLengthDosDevicePath(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32A50U)));
    return target(p0);
}

// RVA 0x33030; ?SetSize@ShStrA@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrA_SetSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33030U)));
    return target(self, p0);
}

// RVA 0x331A0; ?IsEscapedOctetW@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsEscapedOctetW(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x331A0U)));
    return target(p0);
}

// RVA 0x331E8; ?TranslateEscapedOctetW@@YAEPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_TranslateEscapedOctetW(const void* p0) {
    using Fn = std::uint8_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x331E8U)));
    return target(p0);
}

// RVA 0x355B0; ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_PathIsVolumeGUIDWorker(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x355B0U)));
    return target(p0);
}

// RVA 0x35AA0; ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildSegments(void* p0, std::uint32_t p1, void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35AA0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x360E0; ?Append@ShStrW@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_Append(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x360E0U)));
    return target(self, p0, p1);
}

// RVA 0x3DD50; ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_OpenSubKey(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DD50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3E0D0; ?LogDeleteSettingStart@Logging@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogDeleteSettingStart() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E0D0U)));
    return target();
}

// RVA 0x3E120; ?DeleteSetting@StateContainer@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_DeleteSetting(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E120U)));
    return target(self, p0);
}

// RVA 0x3E404; ?LogDeleteSettingStop@Logging@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogDeleteSettingStop() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E404U)));
    return target();
}

// RVA 0x3E454; ?DeleteValue@RegistryKey@Common@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_DeleteValue(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E454U)));
    return target(self, p0);
}

// RVA 0x498B0; ?PathMatchSpecHelper@@YAHPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathMatchSpecHelper_2(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x498B0U)));
    return target(p0, p1, p2);
}

// RVA 0x5872C; ?Create@StateSpace@@SAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_Create(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5872CU)));
    return target(p0);
}

// RVA 0x58970; ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetPublisherId(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58970U)));
    return target(self);
}

// RVA 0x58A98; ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_PackageIdFullFromFullNameInternal(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58A98U)));
    return target(self, p0, p1, p2);
}

// RVA 0x59830; ?Initialize@Globals@ARI@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Globals_Initialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59830U)));
    return target();
}

// RVA 0x5A118; ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Globals_LoadDependencyMiniRepository(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A118U)));
    return target(p0, p1, p2);
}

// RVA 0x5A218; ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_AllocateAndCopyPackageId(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A218U)));
    return target(self, p0, p1);
}

// RVA 0x5A2E0; ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t PACKAGE_IDENTITY_ConvertToPackageId(const void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A2E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5A478; ?CheckBuiltInAccountUser@@YAJAEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckBuiltInAccountUser(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A478U)));
    return target(p0);
}

// RVA 0x5A56C; ?CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_CountPackageFamilyInGraphByPackageFullName(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A56CU)));
    return target(self, p0, p1);
}

// RVA 0x5A63C; ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_CountPackageFamilyInGraph(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A63CU)));
    return target(self, p0, p1);
}

// RVA 0x5A738; ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z; PDB internal.
[[nodiscard]] inline const void* DEPENDENCY_GRAPH_GetNode(const void* self, std::uint32_t p0) {
    using Fn = const void* (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A738U)));
    return target(self, p0);
}

// RVA 0x5A774; ?Insert@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@_N0@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_Insert(void* p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A774U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5A7E8; ?SetAlternatePathForLoaderIsFirstPackageFamily@ProcessPackageGraphEntry@ARI@@QEAAX_N@Z; PDB internal.
inline void ProcessPackageGraphEntry_SetAlternatePathForLoaderIsFirstPackageFamily(void* self, bool p0) {
    using Fn = void (*)(void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A7E8U)));
    target(self, p0);
}

// RVA 0x5A890; ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetPublisher(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A890U)));
    return target(self);
}

// RVA 0x5A8B4; ??$AutoPtrNtUmapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@YAXPEAU_HEADER@DependencyMiniRepository@0@@Z; PDB internal.
inline void ARI_AutoPtrNtUmapViewOfSection_struct_ARI__DependencyMiniRepository___HEADER(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A8B4U)));
    target(self, p0);
}

// RVA 0x5AA84; ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetResourceId(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AA84U)));
    return target(self);
}

// RVA 0x5AAB4; ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_CheckPolicyChildAppContainer(const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AAB4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5ABE8; ?Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_Remove(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5ABE8U)));
    return target(p0, p1, p2);
}

// RVA 0x5B11C; ??$ReportTestResult@$04$01@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B11CU)));
    target(p0);
}

// RVA 0x5B364; ??$ReportTestResult@$02$0CAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__0(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B364U)));
    target(p0);
}

// RVA 0x5B7C4; ??$ReportTestResult@$04$0CAAAAAAAAAAE@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__4(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B7C4U)));
    target(p0);
}

// RVA 0x5BCC8; ?EnsureRootKey@TipRegistryStorage@details@tip2@@AEAA_NXZ; PDB internal.
[[nodiscard]] inline bool TipRegistryStorage_EnsureRootKey(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BCC8U)));
    return target(self);
}

// RVA 0x5BD38; ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z; PDB internal.
[[nodiscard]] inline bool DurableTestManager_class_tip2__details__TipRegistryStorage__WriteStoredTestData(void* self, void* p0, const void* p1, const void* p2) {
    using Fn = bool (*)(void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BD38U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5C4DC; ?CacheKey@TipRegistryStorage@details@tip2@@AEAAX$$QEAVkey_cache@123@@Z; PDB internal.
inline void TipRegistryStorage_CacheKey(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C4DCU)));
    target(self, p0);
}

// RVA 0x5CB88; ?wStringFromUUID@@YAJAEBU_GUID@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wStringFromUUID(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CB88U)));
    return target(p0, p1);
}

// RVA 0x5CC10; ??$ReportTestResult@$04$0CAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__0(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CC10U)));
    target(p0);
}

// RVA 0x5CE68; ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z; PDB internal.
[[nodiscard]] inline bool fc_tson_is_tson_string(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CE68U)));
    return target(self, p0, p1);
}

// RVA 0x5CE68; ?is_tson_string@tson@@YA_NPEBDAEA_K@Z; PDB internal.
[[nodiscard]] inline bool tson_is_tson_string(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CE68U)));
    return target(self, p0, p1);
}

// RVA 0x5CEDC; ??$ReportTestResult@$01$0EAAAAAAAAAAN@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__13(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CEDCU)));
    target(p0);
}

// RVA 0x5D6D8; ?ReleaseTestHandle@ProcessTestManager@details@tip2@@AEAAXAEAUProcessTestData@23@@Z; PDB internal.
inline void ProcessTestManager_ReleaseTestHandle(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D6D8U)));
    target(self, p0);
}

// RVA 0x5E930; ??$ReportTestResult@$01$0EAAAAAAAAAAB@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__1(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E930U)));
    target(p0);
}

// RVA 0x5EB9C; ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t tson_tson_to_json(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EB9CU)));
    return target(self, p0, p1);
}

// RVA 0x5FD68; ??$ReportTestResult@$01$00@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__1_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FD68U)));
    target(p0);
}

// RVA 0x60674; ?GetReportingHash@details@tip2@@YAIAEBUTipReportingInfo@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t details_GetReportingHash(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60674U)));
    return target(self, p0);
}

// RVA 0x606F4; ?ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z; PDB internal.
inline void TipTelemetryReporter_ReportTestResult(bool p0, const void* p1) {
    using Fn = void (*)(bool, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x606F4U)));
    target(p0, p1);
}

// RVA 0x60A40; ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z; PDB internal.
[[nodiscard]] inline bool TestReportingCache_TestReport(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60A40U)));
    return target(self, p0);
}

// RVA 0x60F64; ??$ReportTestResult@$02$0CAAAAAAAAAAM@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__12(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60F64U)));
    target(p0);
}

// RVA 0x613D8; ?StartTimer@TestExpirationTimer@details@tip2@@AEAAXXZ; PDB internal.
inline void TestExpirationTimer_StartTimer(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x613D8U)));
    target(self);
}

// RVA 0x61A9C; ?TipHookProcessLifecycle@@YAXXZ; PDB internal.
inline void global_TipHookProcessLifecycle() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61A9CU)));
    target();
}

// RVA 0x61C0C; ??$ReportTestResult@$04$0A@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__0_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61C0CU)));
    target(p0);
}

// RVA 0x62080; ??$ReportTestResult@$01$0EAAAAAAAAAAL@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__11(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62080U)));
    target(p0);
}

// RVA 0x62774; ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z; PDB internal.
inline void details_abi_RtlFreeFastFailOnErr(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62774U)));
    target(self, p0);
}

// RVA 0x627B4; ??$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_string_unsigned_short(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x627B4U)));
    return target(self, p0, p1);
}

// RVA 0x629E8; ?start_node@json_writer@details@tson@@QEAAXXZ; PDB internal.
inline void json_writer_start_node(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x629E8U)));
    target(self);
}

// RVA 0x62A24; ?Uint@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struc_47bc86796dee9134(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62A24U)));
    return target(self, p0);
}

// RVA 0x62AE0; ?u32toa@internal@rapidjson@@YAPEADIPEAD@Z; PDB internal.
[[nodiscard]] inline void* internal_u32toa(void* self, std::uint32_t p0, void* p1) {
    using Fn = void* (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62AE0U)));
    return target(self, p0, p1);
}

// RVA 0x62D4C; ?EndObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struc_6b3c481d11bf095e(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62D4CU)));
    return target(self, p0);
}

// RVA 0x62DF4; ?String@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struc_b1e7817b6a50288d(void* self, const void* p0, std::uint32_t p1, bool p2) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62DF4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x62FC0; ?write_name@json_writer@details@tson@@QEAAXXZ; PDB internal.
inline void json_writer_write_name(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62FC0U)));
    target(self);
}

// RVA 0x635A0; ?WriteString@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NPEBDI@Z; PDB internal.
[[nodiscard]] inline bool Writer_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapi_5371d447474d06d6(void* self, const void* p0, std::uint32_t p1) {
    using Fn = bool (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x635A0U)));
    return target(self, p0, p1);
}

// RVA 0x636A0; ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ; PDB internal.
inline void PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struc_afb2768c22280929(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x636A0U)));
    target(self);
}

// RVA 0x6389C; ?StartObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struc_bfe9284a2b7a6417(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6389CU)));
    return target(self);
}

// RVA 0x63C80; ?GetHeap@ReservedForLocalUse@@YAPEAXXZ; PDB internal.
[[nodiscard]] inline void* ReservedForLocalUse_GetHeap(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63C80U)));
    return target(self);
}

// RVA 0x63CAC; ?Int@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NH@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struc_954c52815ded3db5(void* self, std::int32_t p0) {
    using Fn = bool (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63CACU)));
    return target(self, p0);
}

// RVA 0x63D78; ??$parse_type@K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_type_unsigned_long(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63D78U)));
    return target(self, p0, p1);
}

// RVA 0x63E70; ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63E70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x64CC0; ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse__FindPackagesByPackageFamily(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64CC0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x677B0; ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t Package_NoThrow_GetByPackageFullName(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x677B0U)));
    return target(p0, p1, p2);
}

// RVA 0x67DB0; ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CreateProcessExtensions_PreCreationExtension(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67DB0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x6A798; ?PreCreationExtension_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ; PDB internal.
inline void AppxCreateProcessExtensionsTelemetry_PreCreationExtension_Start(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A798U)));
    target(self);
}

// RVA 0x6ACC4; ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_Open(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6ACC4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6AEC0; ?Free@GlobalHeap@Common@@SAXPEAX@Z; PDB internal.
inline void GlobalHeap_Free(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AEC0U)));
    target(p0);
}

// RVA 0x6AEE8; ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z; PDB internal.
inline void Internal_EtwGetPackageStatusForUserError(void* self, const void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AEE8U)));
    target(self, p0, p1, p2);
}

// RVA 0x6B214; ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSeparation_GetPersistedRegKeyPath(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B214U)));
    return target(p0, p1);
}

// RVA 0x6B43C; ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t User_NoThrow_GetByToken(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B43CU)));
    return target(p0, p1, p2);
}

// RVA 0x6B578; ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSeparation_GetIsStateSeparationEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B578U)));
    return target(p0);
}

// RVA 0x6B680; ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetStatus(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B680U)));
    return target(self, p0, p1);
}

// RVA 0x6BA90; ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t User_NoThrow_GetByUserSidAsString(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BA90U)));
    return target(p0, p1, p2);
}

// RVA 0x6BF04; ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_GetStatusForUser(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BF04U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6C0D8; ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_Create_2(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C0D8U)));
    return target(p0, p1, p2);
}

// RVA 0x6C3E4; ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_GetUserSidFromToken(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C3E4U)));
    return target(p0, p1);
}

// RVA 0x6C5F4; ?GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ReservedForLocalUse_GetTargetLength(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C5F4U)));
    return target(self, p0, p1);
}

// RVA 0x6D350; ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Key_NoThrow_Append(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D350U)));
    return target(self, p0);
}

// RVA 0x6D668; ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_Create_3(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D668U)));
    return target(p0, p1, p2);
}

// RVA 0x6D8E0; ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_ConvertSidToString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D8E0U)));
    return target(p0, p1);
}

// RVA 0x6D970; ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetValue(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D970U)));
    return target(self, p0, p1);
}

// RVA 0x6DB80; ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_EnumKey(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DB80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6DD40; ?SetLength@StringBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuffer_SetLength(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DD40U)));
    return target(self, p0);
}

// RVA 0x6DDC8; ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_AppendString(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DDC8U)));
    return target(self, p0);
}

// RVA 0x6DE5C; ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_AppendString_2(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DE5CU)));
    return target(self, p0);
}

// RVA 0x6DF48; ?Insert@StringBuilder@Common@@QEAAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_Insert(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DF48U)));
    return target(self, p0, p1);
}

// RVA 0x6E030; ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_InsertChars(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E030U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6F770; ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Globals_UpdateLoaderAlternatePath() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F770U)));
    return target();
}

// RVA 0x6FAC4; ?GetAlternatePathForLoader@ProcessPackageGraphEntry@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* ProcessPackageGraphEntry_GetAlternatePathForLoader(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FAC4U)));
    return target(self);
}

// RVA 0x700A8; ?GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_GetWindowsPplTrustLabelSid(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x700A8U)));
    return target(p0);
}

// RVA 0x70144; ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z; PDB internal.
inline void AppIntegrityEtw_LogInformation(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70144U)));
    target(p0, p1);
}

// RVA 0x701F8; ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GetWindowsAppsLocation(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x701F8U)));
    return target(p0);
}

// RVA 0x7030C; ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_AppxIntegrityCheck(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7030CU)));
    return target(p0);
}

// RVA 0x70710; ?DeleteSid@Common@@YAXPEAU_SID@@@Z; PDB internal.
inline void Common_DeleteSid(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70710U)));
    target(self, p0);
}

// RVA 0x707E0; ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z; PDB internal.
inline void AppIntegrityEtw_LogInformationWithErrorCode(const void* p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x707E0U)));
    target(p0, p1, p2);
}

// RVA 0x70AD4; ?StartActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAAXPEBG@Z; PDB internal.
inline void AppxIntegrityCheck_StartActivity(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70AD4U)));
    target(self, p0);
}

// RVA 0x70BD8; ?GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GetIsPackageStageInPlaceFromSRCache(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70BD8U)));
    return target(p0, p1);
}

// RVA 0x70DC8; ?GetIsPackageMsixvcFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GetIsPackageMsixvcFromSRCache(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70DC8U)));
    return target(p0, p1);
}

// RVA 0x70F84; ??$FormatVersion@G@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatVersion_unsigned_short(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70F84U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x70FF4; ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z; PDB internal.
inline void Security_NtFreeUserSidString(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70FF4U)));
    target(self, p0);
}

// RVA 0x710B4; ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GetIsPackageIntegrityForContentEnabledFromSRCache(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x710B4U)));
    return target(p0, p1);
}

// RVA 0x71270; ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DependencyMiniRepository_BuildFilenameForPackageForUserSid(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71270U)));
    return target(self, p0, p1, p2);
}

// RVA 0x71518; ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Security_NtSidToString(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71518U)));
    return target(self, p0, p1, p2);
}

// RVA 0x71AD4; ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_GenerateListOfPackagesToValidate(void* p0, bool p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, bool, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71AD4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x72498; ?EnumeratePackageAliases@@YAJ_NIIIPEAXAEAI2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EnumeratePackageAliases(bool p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(bool, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72498U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x72734; ?GetPackageAliases@@YAJIPEAIPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPackageAliases(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72734U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x72900; ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* PACKAGE_IDENTITY_GetFullName(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72900U)));
    return target(self);
}

// RVA 0x73D80; ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t PACKAGE_IDENTITY_ConvertToPackageInfo(const void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73D80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x74050; ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z; PDB internal.
[[nodiscard]] inline std::int32_t SettingValidator_ValidateSettingPathAndSplitInContainerPathAndValueName(const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74050U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x74510; ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Key_NoThrow_Append_2(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74510U)));
    return target(self, p0);
}

// RVA 0x74744; ?AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Context_NoThrow_AddToCache(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74744U)));
    return target(self, p0);
}

// RVA 0x74BB4; ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_GetSettingInfo(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74BB4U)));
    return target(self, p0, p1);
}

// RVA 0x74D40; ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_FindSetting(const void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74D40U)));
    return target(self, p0, p1);
}

// RVA 0x74E1C; ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ReadSettingFromAtom(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74E1CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x75070; ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ValidateSettingNode(const void* self, void* p0) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75070U)));
    return target(self, p0);
}

// RVA 0x75630; ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t SettingValidator_ValidateSettingNameInAtom(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75630U)));
    return target(p0);
}

// RVA 0x75794; ?ValidateSettingNodes@StateAtom@@QEBAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ValidateSettingNodes(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75794U)));
    return target(self);
}

// RVA 0x75870; ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t SettingValidator_ValidateContainerPathAndGetDepth(std::uint32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75870U)));
    return target(p0, p1, p2);
}

// RVA 0x75AFC; ?AddTrailingSlashIfNecessary@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PathHelpers_AddTrailingSlashIfNecessary(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75AFCU)));
    return target(p0);
}

// RVA 0x75BBC; ?AppendChars@StringBuilder@Common@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_AppendChars(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75BBCU)));
    return target(self, p0, p1);
}

// RVA 0x75F10; ?LogWriteSettingStart@Logging@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogWriteSettingStart() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75F10U)));
    return target();
}

// RVA 0x76378; ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBuffer@2@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t PathHelpers_AppendPathSegment(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76378U)));
    return target(p0, p1);
}

// RVA 0x7975C; ?Acquire@StateLock@@QEAAJII@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Acquire(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7975CU)));
    return target(self, p0, p1);
}

// RVA 0x79A20; ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t AutoSysAppId_Close(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79A20U)));
    return target(self);
}

// RVA 0x79A50; ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_OpenProcess(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79A50U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x79E30; ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoSysAppId_OpenProcessIfPackaged(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79E30U)));
    return target(self, p0);
}

// RVA 0x7A0E0; ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoSysAppId_OpenIfPackaged(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A0E0U)));
    return target(self, p0);
}

// RVA 0x7A330; ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_Open(void* self, void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A330U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x7A598; ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z; PDB internal.
inline void global_AutoPtrRtlHeapDeallocate_unsigned_short(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A598U)));
    target(p0);
}

// RVA 0x7A598; ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z; PDB internal.
inline void global_AutoPtrRtlHeapDeallocate_struct_tag_STATE_ENUM_ITEM(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A598U)));
    target(p0);
}

// RVA 0x7A598; ?Free@ARI@@YAXPEAX@Z; PDB internal.
inline void ARI_Free(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A598U)));
    target(self, p0);
}

// RVA 0x7A598; ?MemFree@?$ArrayOperations@VTransientContext@PackageDependency@ARI@@V123@@Common@@SAXPEAPEAVTransientContext@PackageDependency@ARI@@@Z; PDB internal.
inline void ArrayOperations_class_ARI__PackageDependency__TransientContext__class_ARI__Pack_18152c0ecc1753e0(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A598U)));
    target(p0);
}

// RVA 0x7C794; ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ; PDB internal.
inline void ProcessPackageGraphEntry_Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C794U)));
    target(self);
}

// RVA 0x7C7F0; ?Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t SECURITY_CONTEXT_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C7F0U)));
    return target(self, p0);
}

// RVA 0x7C8B4; ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_OpenPackageInfoByFile(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C8B4U)));
    return target(self, p0, p1);
}

// RVA 0x7CA88; ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z; PDB internal.
[[nodiscard]] inline std::int32_t DependencyMiniRepository_Open(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CA88U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x7CDD4; ?Verify@_ALTERNATE_PATH_FOR_FIRST_PACKAGE_FAMILY@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t ALTERNATE_PATH_FOR_FIRST_PACKAGE_FAMILY_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CDD4U)));
    return target(self, p0);
}

// RVA 0x7CE40; ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageLocationInformation_GetPackageFamilyNameFromPath(const void* p0, std::uint32_t p1, void* p2, bool p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CE40U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7DE64; ?CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_CaseInsensitiveEquals(const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DE64U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E1BC; ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CreateProcessExtensions_LoadContextForChildProcess(void* self, void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E1BCU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x7E720; ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t TOC_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E720U)));
    return target(self, p0);
}

// RVA 0x7E7AC; ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t ALTERNATE_PATH_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E7ACU)));
    return target(self, p0);
}

// RVA 0x7E80C; ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DependencyMiniRepository_BuildFilenameForPackage(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E80CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E8AC; ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetPackagedDataForFile(const void* p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E8ACU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7EC40; ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z; PDB internal.
[[nodiscard]] inline std::int32_t Security_NtGetUserSid(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EC40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8008C; ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_wil_details_GetNtDllModuleHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8008CU)));
    return target();
}

// RVA 0x805F4; ?WerpHeapCreate@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapCreate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x805F4U)));
    return target(p0);
}

// RVA 0x964C4; ?SetCurrentDirectoryW@ExtendedPackagedAppContext@@QEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_SetCurrentDirectoryW(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x964C4U)));
    return target(self, p0);
}

// RVA 0x965AC; ?SetFinalPath@ExtendedPackagedAppContext@@QEAAJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_SetFinalPath(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x965ACU)));
    return target(self, p0);
}

// RVA 0x97428; ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetPackagedDataForFileInternal(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97428U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x97F08; ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageFamily_NoThrow_GetByPackageFamilyName(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97F08U)));
    return target(p0, p1, p2);
}

// RVA 0x98FF4; ?StringIsGUIDWorker@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_StringIsGUIDWorker(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98FF4U)));
    return target(p0);
}

// RVA 0x996FC; ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t TransientContextList_Add(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x996FCU)));
    return target(self, p0, p1);
}

// RVA 0x997E0; ?SetId@TransientContext@PackageDependency@ARI@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t TransientContext_SetId(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x997E0U)));
    return target(self, p0);
}

// RVA 0x9984C; ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEAVTransientContext@23@@Z; PDB internal.
[[nodiscard]] inline std::int32_t TransientContextList_Add_2(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9984CU)));
    return target(self, p0);
}

// RVA 0x99A9C; ?IsValidExtensionWorker@@YA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool global_IsValidExtensionWorker(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99A9CU)));
    return target(p0);
}

// RVA 0x99DC4; ?EnsurePackageDependencyTransientContextListIsReady@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_EnsurePackageDependencyTransientContextListIsReady() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99DC4U)));
    return target();
}

// RVA 0x99ED4; ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_CheckIfSamePath(const void* p0, const void* p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99ED4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x9A028; ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetLocationInfo(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A028U)));
    return target(p0, p1, p2);
}

// RVA 0xA1CF0; ??$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_StringContains_unsigned_short__char_const(void* self, const void* p0, std::uint16_t p1) {
    using Fn = bool (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1CF0U)));
    return target(self, p0, p1);
}

// RVA 0xA4730; ??8details@tip2@@YA_NAEBUAggregateReportId@01@0@Z; PDB internal.
[[nodiscard]] inline bool details_operator(void* self, const void* p0, const void* p1) {
    using Fn = bool (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4730U)));
    return target(self, p0, p1);
}

// RVA 0xA4874; ?save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool TipRegistryAggregateResultsStorage_save(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4874U)));
    return target(self);
}

// RVA 0xA59D8; ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z; PDB internal.
[[nodiscard]] inline bool global_WerpHeapFree(void* p0, void* p1) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA59D8U)));
    return target(p0, p1);
}

// RVA 0xA690C; ?WerpValidateHeapSignature@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpValidateHeapSignature(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA690CU)));
    return target(p0);
}

// RVA 0xA8354; ?WerpReadPebFromProcess@@YAJPEAX0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpReadPebFromProcess(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8354U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xACBC0; ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_e76fbd2dd3a39023(const void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACBC0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAD1A0; ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateSettingsFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD1A0U)));
    return target(self, p0, p1);
}

// RVA 0xAD38C; ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetPublisherRootFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD38CU)));
    return target(self, p0, p1);
}

// RVA 0xAD454; ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSecureStateRootPathInternal(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD454U)));
    return target(self, p0, p1);
}

// RVA 0xADAEC; ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetPublisherCacheFolder(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADAECU)));
    return target(self, p0, p1, p2);
}

// RVA 0xADC98; ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetPublisherRootPath(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADC98U)));
    return target(self, p0);
}

// RVA 0xAE00C; ?GetAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetAppDataFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE00CU)));
    return target(self, p0, p1);
}

// RVA 0xAE074; ?GetSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSystemAppDataFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE074U)));
    return target(self, p0, p1);
}

// RVA 0xAE3E4; ?LogLoadAppHiveStart@Logging@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogLoadAppHiveStart() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE3E4U)));
    return target();
}

// RVA 0xAE4AC; ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootSubfolderPath(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE4ACU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xAE6EC; ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootFolderBase(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE6ECU)));
    return target(self, p0, p1);
}

// RVA 0xAE958; ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSystemAppDataKey(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE958U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAEA98; ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStructuredSystemAppDataPath(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEA98U)));
    return target(self, p0, p1);
}

// RVA 0xAEF54; ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootPath(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEF54U)));
    return target(self, p0);
}

// RVA 0xAF150; ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF150U)));
    return target(self, p0, p1);
}

// RVA 0xAF2C0; ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootPathInternal(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF2C0U)));
    return target(self, p0, p1);
}

// RVA 0xAF500; ?GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSubfolderPath(void* self, const void* p0, const void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF500U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xAFABC; ?GetSecureSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSecureSystemAppDataFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFABCU)));
    return target(self, p0, p1);
}

// RVA 0xAFB18; ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSecureStateRootSubfolderPath(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFB18U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xAFBE4; ?GetSecureStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSecureStateRootPath(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFBE4U)));
    return target(self, p0);
}

// RVA 0xAFC58; ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_UpdateStatus(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFC58U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAFF30; ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusError(void* self, const void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFF30U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xB00B0; ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Create(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB00B0U)));
    return target(p0, p1);
}

// RVA 0xB016C; ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_BuildFilename(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB016CU)));
    return target(p0, p1);
}

// RVA 0xB0394; ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusSuccess(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void (*)(void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0394U)));
    target(self, p0, p1, p2);
}

// RVA 0xB0424; ?IncrementStatusVersion@Internal@ARI@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Internal_IncrementStatusVersion(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0424U)));
    return target(self);
}

// RVA 0xB05CC; ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z; PDB internal.
inline void Internal_EtwIncrementPackageStatusVersionError(void* self, std::int32_t p0, const void* p1) {
    using Fn = void (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB05CCU)));
    target(self, p0, p1);
}

// RVA 0xB0648; ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z; PDB internal.
inline void Internal_EtwLogEvent(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0648U)));
    target(self, p0, p1, p2);
}

// RVA 0xB06F4; ?Register@StateLock@@SAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Register(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB06F4U)));
    return target(p0);
}

// RVA 0xB07BC; ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z; PDB internal.
inline void Internal_EtwGetPackageStatusError(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB07BCU)));
    target(self, p0, p1);
}

// RVA 0xB1850; ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivOpenRelativeUSKeyW(void* p0, const void* p1, std::uint32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1850U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xB200C; ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PrivUpdateUSKeyComponent(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB200CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xB246C; ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_Create(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB246CU)));
    return target(p0, p1, p2);
}

// RVA 0xB2D30; ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateEnumerator_class_RegKeyItemFetcher__EnumerateNextItem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2D30U)));
    return target(self);
}

// RVA 0xB2F54; ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateEnumerator_class_RegValueItemFetcher__EnumerateNextItem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2F54U)));
    return target(self);
}

// RVA 0xB3328; ?LogReadSettingInAtomStart@Logging@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogReadSettingInAtomStart() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3328U)));
    return target();
}

// RVA 0xB36DC; ?LogReadSettingStart@Logging@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogReadSettingStart() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB36DCU)));
    return target();
}

// RVA 0xB372C; ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_ReadSetting(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB372CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB3B14; ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogEvent(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3B14U)));
    return target(p0);
}

// RVA 0xB4138; ?Initialize@Logging@@CAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_Initialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4138U)));
    return target();
}

// RVA 0xB4308; ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_QueryItemInfo(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4308U)));
    return target(self, p0, p1);
}

// RVA 0xB47F4; ?LogApiSetError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogApiSetError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB47F4U)));
    return target(p0, p1);
}

// RVA 0xB48A4; ?ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReportWNFCreateErrorIfNeeded(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB48A4U)));
    return target(p0);
}

// RVA 0xB4A00; ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReportRegWriteErrorIfNeeded(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4A00U)));
    return target(p0, p1);
}

// RVA 0xB4C78; ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_OpenSystemAppDataRoamingSubkey(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4C78U)));
    return target(self, p0, p1);
}

// RVA 0xB4E64; ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogEvent_2(const void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4E64U)));
    return target(p0, p1, p2);
}

// RVA 0xB5A60; ?GetEffectiveToken@CommonHelper@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CommonHelper_GetEffectiveToken(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5A60U)));
    return target(p0);
}

// RVA 0xB5AC8; ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_GetAppContainerSid(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5AC8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB5C74; ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ImpersonationContext_GetThreadImpersonationToken(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5C74U)));
    return target(p0);
}

// RVA 0xB5D68; ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Policy_SharedLocalIsEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5D68U)));
    return target(p0);
}

// RVA 0xB6058; ?Create@StateAtom@@SAJPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_Create_2(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6058U)));
    return target(p0);
}

// RVA 0xB60D4; ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReadStateName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB60D4U)));
    return target(p0, p1);
}

// RVA 0xB65F0; ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z; PDB internal.
inline void ErrorContext_LogError(void* self, std::int32_t p0, void* p1) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB65F0U)));
    target(self, p0, p1);
}

// RVA 0xB68F4; ?AppXPreCreationExtension_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ; PDB internal.
inline void AppxCreateProcessExtensionsTelemetry_AppXPreCreationExtension_Start(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB68F4U)));
    target(self);
}

// RVA 0xB6924; ?AutoReleaseAppXContext@ReservedForLocalUse@@YAXPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
inline void ReservedForLocalUse_AutoReleaseAppXContext(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6924U)));
    target(self, p0);
}

// RVA 0xB6938; ?AppXPreCreationExtension_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ; PDB internal.
inline void AppxCreateProcessExtensionsTelemetry_AppXPreCreationExtension_Stop(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6938U)));
    target(self);
}

// RVA 0xB6968; ?GetPackagedDataForFile_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ; PDB internal.
inline void AppxCreateProcessExtensionsTelemetry_GetPackagedDataForFile_Stop(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6968U)));
    target(self);
}

// RVA 0xB6A54; ?PreCreationExtension_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ; PDB internal.
inline void AppxCreateProcessExtensionsTelemetry_PreCreationExtension_Stop(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6A54U)));
    target(self);
}

// RVA 0xB6C30; ?GetPackagedDataForFile_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ; PDB internal.
inline void AppxCreateProcessExtensionsTelemetry_GetPackagedDataForFile_Start(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6C30U)));
    target(self);
}

// RVA 0xB6C64; ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateContainer_DeleteContainerKey(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6C64U)));
    return target(self, p0);
}

// RVA 0xB6EA4; ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Create(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6EA4U)));
    return target(p0, p1);
}

// RVA 0xB6F88; ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReportRegReadErrorIfNeeded(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6F88U)));
    return target(p0, p1);
}

// RVA 0xB73CC; ?GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_GetPackagedDataForFile(void* self, const void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB73CCU)));
    return target(self, p0, p1, p2);
}

// RVA 0xB7478; ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ImpersonationContext_GetEffectiveToken(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7478U)));
    return target(p0);
}

// RVA 0xB74D0; ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_CheckIfExists(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB74D0U)));
    return target(p0, p1);
}

// RVA 0xB7644; ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CreateProcessExtensions_CreateSharedLocalFolder(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7644U)));
    return target(p0);
}

// RVA 0xB7A00; ?DirectoryExists@Common@@YAJPEBGPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_DirectoryExists(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7A00U)));
    return target(self, p0, p1);
}

// RVA 0xB9D3C; ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupDisplayName(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9D3CU)));
    return target(p0, p1);
}

// RVA 0xB9E70; ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupMoniker(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9E70U)));
    return target(p0, p1);
}

// RVA 0xB9F00; ?LookupMonikerFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupMonikerFromRegistry(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9F00U)));
    return target(p0, p1);
}

// RVA 0xB9F94; ?LookupDisplayNameFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupDisplayNameFromRegistry(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9F94U)));
    return target(p0, p1);
}

// RVA 0xBA038; ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupStringValue(const void* p0, const void* p1, const void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA038U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xBA144; ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_OpenAppContainerKey(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA144U)));
    return target(p0, p1, p2);
}

// RVA 0xBA6DC; ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_IsChildAppContainerSid(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA6DCU)));
    return target(p0, p1, p2);
}

// RVA 0xBB460; ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_93b40ea7ef6ca98d(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB460U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xBB840; ?AppendChar@StringBuilder@Common@@QEAAJG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_AppendChar(void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB840U)));
    return target(self, p0);
}

// RVA 0xBC02C; ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_Create(void* self, const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, const void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC02CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xBC0C0; ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_SetStringValue(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC0C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBC0F0; ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_SetStringValue_2(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC0F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBC188; ?SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_SetValue(void* self, const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC188U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBDE2C; ?WriteDouble@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NN@Z; PDB internal.
[[nodiscard]] inline bool Writer_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapi_be906b14b122ab3e(void* self, double p0) {
    using Fn = bool (*)(void*, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDE2CU)));
    return target(self, p0);
}

// RVA 0xBDEFC; ??$parse_type@_N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_type_bool(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDEFCU)));
    return target(self, p0, p1);
}

// RVA 0xBDF70; ?WriteBool@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_N@Z; PDB internal.
[[nodiscard]] inline bool Writer_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_rapi_4bdeb6c010da5307(void* self, bool p0) {
    using Fn = bool (*)(void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBDF70U)));
    return target(self, p0);
}

// RVA 0xBE090; ??$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z; PDB internal.
[[nodiscard]] inline bool write_buffer_push_back_char(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE090U)));
    return target(self, p0);
}

// RVA 0xBFDC0; ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z; PDB internal.
inline void URL_STRING_TrackWhiteSpace(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFDC0U)));
    target(self, p0);
}

// RVA 0xC1768; ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_IsFileSystemObjectTrustable(const void* p0, void* p1, bool p2, bool p3, bool p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, void*, bool, bool, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1768U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xC26A4; ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_VerifyTrustSidPresentOnFilesystemObject(const void* p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC26A4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC2778; ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_CheckForRemovableMediaEfsEncryption(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2778U)));
    return target(p0, p1);
}

// RVA 0xC2834; ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_VerifyTrustSidPresentOnFilesystemObject_2(void* p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2834U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC295C; ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t TrustLabelAceHelpers_GetSystemStorageId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC295CU)));
    return target(p0);
}

// RVA 0xC2CB4; ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t UInt32_Encode(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2CB4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC38C4; ?CloseHandleHelper@Common@@YAXPEAX@Z; PDB internal.
inline void Common_CloseHandleHelper(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC38C4U)));
    target(self, p0);
}

// RVA 0xC38DC; ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppIntegrityExtensions_PerformPathConsistencyChecks(const void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC38DCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC3B88; ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_CaseInsensitiveStartsWith(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC3B88U)));
    return target(p0, p1, p2);
}

// RVA 0xC3CA0; ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_CaseInsensitiveEquals_2(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC3CA0U)));
    return target(p0, p1);
}

// RVA 0xC3D10; ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_CaseInsensitiveCompare(const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC3D10U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC45C0; ?IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ; PDB internal.
[[nodiscard]] inline bool ScopedDisableBrokering_IsRequiredApiSetPresent() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC45C0U)));
    return target();
}

// RVA 0xC4BC0; ?FindSchemeW@@YAPEBGPEBGPEAKH@Z; PDB internal.
[[nodiscard]] inline const void* global_FindSchemeW(const void* p0, void* p1, std::int32_t p2) {
    using Fn = const void* (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC4BC0U)));
    return target(p0, p1, p2);
}

// RVA 0xC60E0; ?_HashData@@YAXPEBEKPEAEK@Z; PDB internal.
inline void global__HashData(const void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC60E0U)));
    target(p0, p1, p2, p3);
}

// RVA 0xCBCA4; ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_CheckIfValidCall(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCBCA4U)));
    return target(p0, p1, p2);
}

// RVA 0xCC2A8; ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t SysAppId_GetAppUserModelId(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCC2A8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xDE768; ?OpenByPackageSID@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageFamilyIndexIterator_NoThrow_OpenByPackageSID(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDE768U)));
    return target(self, p0, p1);
}

// RVA 0xDE820; ?OpenByPackageSIDAsString@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageFamilyIndexIterator_NoThrow_OpenByPackageSIDAsString(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDE820U)));
    return target(self, p0, p1);
}

// RVA 0xDFBA8; ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Context_NoThrow_GetField(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDFBA8U)));
    return target(self, p0, p1);
}

// RVA 0xDFCD8; ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Context_NoThrow_GetField_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDFCD8U)));
    return target(self, p0, p1);
}

// RVA 0xE1470; ?<lambda_invoker_cdecl>@<lambda_2dc8c16b065ff3f125398c2fa221b2b5>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_2dc8c16b065ff3f125398c2fa221b2b5___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1470U)));
    target(p0, p1, p2);
}

// RVA 0xE1510; ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z; PDB internal.
inline void lambda_1ad7ecfab602a777ecf020873216a663___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1510U)));
    target(p0);
}

// RVA 0xE1540; ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z; PDB internal.
inline void lambda_152aa9d2a3a0648fa2fa7fcef514b376___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1540U)));
    target(p0);
}

// RVA 0xE2F1C; ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_UnregisterSid(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE2F1CU)));
    return target(p0);
}

// RVA 0xE32E8; ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_RegisterSid(const void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE32E8U)));
    return target(p0, p1, p2);
}

// RVA 0xE38F0; ?StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ; PDB internal.
inline void AppxIntegrityCheck_StopActivity(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE38F0U)));
    target(self);
}

// RVA 0xE5C30; ?DetectSymbols@URL@@AEAAHGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectSymbols(void* self, std::uint16_t p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE5C30U)));
    return target(self, p0, p1, p2);
}

// RVA 0xE7478; ?IsLocalDrive@URL@@AEAAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t URL_IsLocalDrive(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE7478U)));
    return target(self, p0);
}

// RVA 0xE7700; ?TestExpirationTimerCallback@details@tip2@@YA_NI@Z; PDB internal.
[[nodiscard]] inline bool details_TestExpirationTimerCallback(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE7700U)));
    return target(self, p0);
}

// RVA 0xE7750; ?PsmStateChangeNotificationHandler@@YAXEPEAX0@Z; PDB internal.
inline void global_PsmStateChangeNotificationHandler(std::uint8_t p0, void* p1, void* p2) {
    using Fn = void (*)(std::uint8_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE7750U)));
    target(p0, p1, p2);
}

// RVA 0xE7818; ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ; PDB internal.
inline void ShutdownTestReporter_ReportCachedResults(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE7818U)));
    target(self);
}

// RVA 0xE7C90; ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ; PDB internal.
inline void ShutdownTestReporter_SaveCachedResults(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE7C90U)));
    target(self);
}

// RVA 0xE93B0; ?advance@read_buffer@fc_tson@@QEAAPEAEXZ; PDB internal.
[[nodiscard]] inline void* read_buffer_advance(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE93B0U)));
    return target(self);
}

// RVA 0xE93B0; ?advance@read_buffer@tson@@QEAAPEAEXZ; PDB internal.
[[nodiscard]] inline void* read_buffer_advance_2(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE93B0U)));
    return target(self);
}

// RVA 0xE93D4; ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_DefaultBreakServer(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE93D4U)));
    target(p0, p1);
}

// RVA 0xE96B0; ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBufferBuilder_SetLength(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE96B0U)));
    return target(self, p0);
}

// RVA 0xE9880; ?DetectPath@URL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t URL_DetectPath(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE9880U)));
    return target(self);
}

// RVA 0xE9ED8; ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_GetDependencyGraph(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE9ED8U)));
    return target(self, p0, p1);
}

// RVA 0xE9FE8; ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z; PDB internal.
[[nodiscard]] inline std::uint32_t TOC_GetAccessibleBytesForEntry(const void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE9FE8U)));
    return target(self, p0, p1);
}

// RVA 0xEA030; ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DEPENDENCY_GRAPH_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEA030U)));
    return target(self, p0);
}

// RVA 0xEA090; ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetUnlockPolicyValue(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEA090U)));
    return target(p0, p1);
}

// RVA 0xEA590; ?IsLockdownDeveloperModeEnabled@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLockdownDeveloperModeEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEA590U)));
    return target(p0);
}

// RVA 0xEA848; ?IsLockdownSKU@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLockdownSKU(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEA848U)));
    return target(p0);
}

// RVA 0xEB9B0; ?finish@json_writer@details@tson@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_finish(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB9B0U)));
    return target(self);
}

// RVA 0xEBA40; ?finish@json_write_buffer@tson@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t json_write_buffer_finish(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEBA40U)));
    return target(self);
}

// RVA 0xEBAF4; ?top@?$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAAEAW4node_type@json_writer@23@XZ; PDB internal.
[[nodiscard]] inline void* stack_enum_fc_tson__details__json_writer__node_type__top(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEBAF4U)));
    return target(self);
}

// RVA 0xEBAF4; ?top@?$stack@W4node_type@json_writer@details@tson@@@details@tson@@QEAAAEAW4node_type@json_writer@23@XZ; PDB internal.
[[nodiscard]] inline void* stack_enum_tson__details__json_writer__node_type__top(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEBAF4U)));
    return target(self);
}

// RVA 0xEBB14; ?finish@write_buffer@tson@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t write_buffer_finish(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEBB14U)));
    return target(self);
}

// RVA 0xEBFAC; ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_InitializeCommonString(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEBFACU)));
    return target(p0, p1);
}

// RVA 0xEC038; ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z; PDB internal.
inline void ReservedForLocalUse_FreeSidsInSidArray(void* self, void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEC038U)));
    target(self, p0, p1, p2);
}

// RVA 0xEC07C; ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_ReallocateCapabilityArray(void* self, void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5, std::uint32_t p6, bool p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, std::uint32_t, void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEC07CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xEC2C0; ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_CopyToLocalTarget(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEC2C0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xEC39C; ?IsDosDrive@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDosDrive(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEC39CU)));
    return target(p0);
}

// RVA 0xEF3A4; ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedLocalDrive(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEF3A4U)));
    target(self, p0);
}

// RVA 0xF12C0; ?finish_node@json_writer@details@tson@@QEAAXXZ; PDB internal.
inline void json_writer_finish_node(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF12C0U)));
    target(self);
}

// RVA 0xF1348; ?EndArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struc_60768f62f9b9926a(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF1348U)));
    return target(self, p0);
}

// RVA 0xF13F4; ?StartArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struc_915f9df8dca96c5d(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF13F4U)));
    return target(self);
}

// RVA 0xF2750; ?<lambda_invoker_cdecl>@<lambda_719c6fc4777a9aaaa6831932c9ad5532>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_719c6fc4777a9aaaa6831932c9ad5532___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF2750U)));
    target(p0, p1, p2);
}

// RVA 0xF2ED0; ?StringStartsWith@ReservedForLocalUse@@YA_NPEBG0@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_StringStartsWith(void* self, const void* p0, const void* p1) {
    using Fn = bool (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF2ED0U)));
    return target(self, p0, p1);
}

// RVA 0xF3A84; ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z; PDB internal.
[[nodiscard]] inline std::int32_t Context_NoThrow_EnumerateData(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF3A84U)));
    return target(self, p0, p1);
}

// RVA 0xF54B4; ?CountSlashes@@YAKPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CountSlashes(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF54B4U)));
    return target(p0);
}

// RVA 0xF5518; ??$ReportTestResult@$04$03@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__4_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF5518U)));
    target(p0);
}

// RVA 0xF6AA0; ?FindDll@@YAPEBU_DLOAD_DLL_ENTRY@@PEBDPEBU_DLOAD_DLL_MAP@@@Z; PDB internal.
[[nodiscard]] inline const void* global_FindDll(const void* p0, const void* p1) {
    using Fn = const void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF6AA0U)));
    return target(p0, p1);
}

// RVA 0xF7E00; ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FInternalParseHttpDate(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF7E00U)));
    return target(p0, p1, p2);
}

// RVA 0xF80CC; ?MapDayMonthToDword@@YAKPEBD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MapDayMonthToDword(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF80CCU)));
    return target(p0);
}

// RVA 0xF8E00; ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyOutA(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF8E00U)));
    return target(p0, p1, p2);
}

// RVA 0xF9DEC; ??$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsPublisherValid_unsigned_short__unsigned_short_const(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF9DECU)));
    return target(self, p0, p1);
}

// RVA 0xFB698; ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z; PDB internal.
inline void DependencyMiniRepository_LogDMRRefreshPackageInfoFailed(void* self, const void* p0, std::int32_t p1, const void* p2) {
    using Fn = void (*)(void*, const void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFB698U)));
    target(self, p0, p1, p2);
}

// RVA 0xFB9A8; ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z; PDB internal.
inline void DependencyMiniRepository_LogDMROpenFailed(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFB9A8U)));
    target(self, p0, p1);
}

// RVA 0xFBCAC; ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z; PDB internal.
inline void DependencyMiniRepository_SetEventDescriptor(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFBCACU)));
    target(self, p0, p1);
}

// RVA 0x107A18; ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_CopyStringToOutput(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x107A18U)));
    return target(self, p0, p1);
}

// RVA 0x107D7C; ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Close(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x107D7CU)));
    return target(p0);
}

// RVA 0x107E30; ?Verify@_GLOBALIZATION@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t GLOBALIZATION_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x107E30U)));
    return target(self, p0);
}

// RVA 0x108F14; ?IsEmpty@Context_NoThrow@Cache@StateRepository@@QEAAJAEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Context_NoThrow_IsEmpty(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x108F14U)));
    return target(self, p0);
}

// RVA 0x108FE8; ?VerifyPackagePublisher@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAW4PackagePublisherNamespace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_f3675157bb8e1a8a(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x108FE8U)));
    return target(p0, p1);
}

// RVA 0x109048; ??$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_StringContains_unsigned_short_const(void* self, const void* p0, const void* p1) {
    using Fn = bool (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x109048U)));
    return target(self, p0, p1);
}

// RVA 0x10923C; ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_EnumerateSettingNodes(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10923CU)));
    return target(self, p0, p1);
}

// RVA 0x109530; ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateEnumerator_class_AtomSettingsItemFetcher__EnumerateNextItem(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x109530U)));
    return target(self);
}

// RVA 0x10A604; ??$parse_type@H@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_type_int(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10A604U)));
    return target(self, p0, p1);
}

// RVA 0x10AC5C; ?LogDeleteSettingInAtomStop@Logging@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogDeleteSettingInAtomStop() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10AC5CU)));
    return target();
}

// RVA 0x10AD44; ?LogDeleteSettingInAtomStart@Logging@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogDeleteSettingInAtomStart() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10AD44U)));
    return target();
}

// RVA 0x10AD94; ?DeleteSetting@StateAtom@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_DeleteSetting(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10AD94U)));
    return target(self, p0);
}

// RVA 0x10AEB0; ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_DeleteSettingNode(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10AEB0U)));
    return target(self, p0);
}

// RVA 0x10B0B8; ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_CreateWithSid(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10B0B8U)));
    return target(p0, p1, p2);
}

// RVA 0x10B364; ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_GetSerializedBytes(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10B364U)));
    return target(self, p0, p1);
}

// RVA 0x10BB4C; ?LogWriteSettingInAtomStart@Logging@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogWriteSettingInAtomStart() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10BB4CU)));
    return target();
}

// RVA 0x10BD20; ?Clear@StringBuffer@Common@@QEAAXXZ; PDB internal.
inline void StringBuffer_Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10BD20U)));
    target(self);
}

// RVA 0x10BEF0; ?_StrCmpNMixed@@YAHPEBDPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__StrCmpNMixed(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10BEF0U)));
    return target(p0, p1, p2);
}

// RVA 0x10C250; ??$parse_type@E@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_type_unsigned_char(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10C250U)));
    return target(self, p0, p1);
}

// RVA 0x10CC88; ?FindSchemeA@@YAPEBDPEBDPEAK@Z; PDB internal.
[[nodiscard]] inline const void* global_FindSchemeA(const void* p0, void* p1) {
    using Fn = const void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10CC88U)));
    return target(p0, p1);
}

// RVA 0x10E848; ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PathIsUNCExA(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10E848U)));
    return target(p0, p1);
}

// RVA 0x10E980; ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
inline void CreateProcessExtensions_ReleaseAppXContext(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10E980U)));
    target(p0);
}

// RVA 0x10F1A0; ?IsProtectedProcess@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsProtectedProcess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10F1A0U)));
    return target(p0);
}

// RVA 0x10F8D0; ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Register(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10F8D0U)));
    return target(p0, p1);
}

// RVA 0x1100E0; ?ReserveBuffer@StateAtom@@IEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_ReserveBuffer(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1100E0U)));
    return target(self, p0);
}

// RVA 0x110224; ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z; PDB internal.
inline void global_AutoPtrRtlHeapDeallocate_unsigned_char(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x110224U)));
    target(p0);
}

// RVA 0x110B68; ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CryptoProvider_DigestData(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x110B68U)));
    return target(self, p0);
}

// RVA 0x110BB8; ?Unregister@Logging@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_Unregister() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x110BB8U)));
    return target();
}

// RVA 0x1112F4; ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Subscribe(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1112F4U)));
    return target(self, p0, p1);
}

// RVA 0x1113B0; ?ReportWNFSubscribeErrorIfNeeded@StateChangeNotification@@CAJJPEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_ReportWNFSubscribeErrorIfNeeded(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1113B0U)));
    return target(p0, p1);
}

// RVA 0x111634; ?GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_GetCurrentGlobalizationResourceIndex(const void* self, void* p0) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x111634U)));
    return target(self, p0);
}

// RVA 0x1116D0; ?GetNode@_APPLICATIONS@DependencyMiniRepository@ARI@@QEBAPEBU_APPLICATION@23@I@Z; PDB internal.
[[nodiscard]] inline const void* APPLICATIONS_GetNode(const void* self, std::uint32_t p0) {
    using Fn = const void* (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1116D0U)));
    return target(self, p0);
}

// RVA 0x111AE4; ?Contract@URL_STRING@@QEAAXH@Z; PDB internal.
inline void URL_STRING_Contract(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x111AE4U)));
    target(self, p0);
}

// RVA 0x111D84; ?NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Security_NtGetUserSidString(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x111D84U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1122AC; ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t um_io_ring_AcquireSubmissionQueueEntry(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1122ACU)));
    return target(self, p0);
}

// RVA 0x112458; ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ; PDB internal.
inline void TelemetryAssert_AssertTriggeredNoArgs() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x112458U)));
    target();
}

// RVA 0x113180; ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_CreateSubKey(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x113180U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x1137D0; ?LogWriteSettingStop@Logging@@SAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogWriteSettingStop() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1137D0U)));
    return target();
}

// RVA 0x114038; ?Grisu2@internal@rapidjson@@YAXNPEADPEAH1@Z; PDB internal.
inline void internal_Grisu2(void* self, double p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, double, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114038U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x1143A8; ?NormalizedBoundaries@DiyFp@internal@rapidjson@@QEBAXPEAU123@0@Z; PDB internal.
inline void DiyFp_NormalizedBoundaries(const void* self, void* p0, void* p1) {
    using Fn = void (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1143A8U)));
    target(self, p0, p1);
}

// RVA 0x1151A4; ?Equals@String@Common@@SAHPEBGK0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t String_Equals(const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1151A4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x11600C; ?Unsubscribe@StateChangeNotification@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Unsubscribe(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11600CU)));
    return target(self);
}

// RVA 0x1162F8; ?wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wUUIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1162F8U)));
    return target(p0, p1);
}

// RVA 0x116A00; ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t SidHelper_GetCurrentUserSid(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116A00U)));
    return target(p0);
}

// RVA 0x116A48; ??$ReportTestResult@$04$0CAAAAAAAAAAC@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__2_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116A48U)));
    target(p0);
}

// RVA 0x117DE0; ?GetAreMrtResourcesRedirected@Package_NoThrow@Entity@Cache@StateRepository@@QEBA_NXZ; PDB internal.
[[nodiscard]] inline bool Package_NoThrow_GetAreMrtResourcesRedirected(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x117DE0U)));
    return target(self);
}

// RVA 0x118758; ??$ReportTestResult@$04$0EAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__0_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x118758U)));
    target(p0);
}

// RVA 0x118DCC; ?IgnoreProtectedAppProcess@@YAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IgnoreProtectedAppProcess(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x118DCCU)));
    return target(p0);
}

// RVA 0x11ABE0; ??$ReportTestResult@$04$09@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__10(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11ABE0U)));
    target(p0);
}

// RVA 0x11B5C4; ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z; PDB internal.
[[nodiscard]] inline const void* String_CaseInsensitiveGetSubString(const void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3) {
    using Fn = const void* (*)(const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11B5C4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x11B7EC; ??$ReportTestResult@$04$0CAAAAAAAAAAK@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__10_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11B7ECU)));
    target(p0);
}

// RVA 0x11BBEC; ?AcquireAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z; PDB internal.
inline void CreateProcessExtensions_AcquireAppXContext(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11BBECU)));
    target(p0);
}

// RVA 0x11BE7C; ??$ReportTestResult@$02$0A@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__0_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11BE7CU)));
    target(p0);
}

// RVA 0x11C1F8; ?get_reports@TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ; PDB internal.
inline void TipRegistryAggregateResultsStorage_get_reports(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11C1F8U)));
    target(self);
}

// RVA 0x11DE04; ??$ReportTestResult@$01$0EAAAAAAAAAAD@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11DE04U)));
    target(p0);
}

// RVA 0x11E640; ?BthProcessEventOccurrence@@YAXPEBD@Z; PE export.
inline void global_BthProcessEventOccurrence(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0);
}

// RVA 0x11E640; ?BthProcessEventOccurrenceResult@@YAXPEBDJ@Z; PE export.
inline void global_BthProcessEventOccurrenceResult(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0, p1);
}

// RVA 0x11E640; ?CDPPreShutdown@@YAXXZ; PE export.
inline void global_CDPPreShutdown() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?CDPResume@@YAXPEAPEAX@Z; PE export.
inline void global_CDPResume(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0);
}

// RVA 0x11E640; ?CDPShutdown@@YAXXZ; PE export.
inline void global_CDPShutdown() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?CDPShutdownBluetooth@@YAXXZ; PE export.
inline void global_CDPShutdownBluetooth() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?CDPSuspend@@YAXPEAPEAX@Z; PE export.
inline void global_CDPSuspend(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0);
}

// RVA 0x11E640; ?CDPUninitializeUserService@@YAXXZ; PE export.
inline void global_CDPUninitializeUserService() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?CStdAsyncStubBuffer2_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z; PE export.
inline void global_CStdAsyncStubBuffer2_Disconnect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0);
}

// RVA 0x11E640; ?CStdAsyncStubBuffer_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z; PE export.
inline void global_CStdAsyncStubBuffer_Disconnect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0);
}

// RVA 0x11E640; ?CStdStubBuffer2_Disconnect@@YAXPEAUIRpcStubBuffer@@@Z; PE export.
inline void global_CStdStubBuffer2_Disconnect(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0);
}

// RVA 0x11E640; ?ConnectAndAbortSession@Nfp@@YAXPEAUNFP_SESSION_INFO@@@Z; PE export.
inline void Nfp_ConnectAndAbortSession(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(self, p0);
}

// RVA 0x11E640; ?DispBrokerTraceLogCaptureRingBuffer@@YAXXZ; PE export.
inline void global_DispBrokerTraceLogCaptureRingBuffer() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?DsFreeCloneDcResult@@YAXPEAX@Z; PE export.
inline void global_DsFreeCloneDcResult(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0);
}

// RVA 0x11E640; ?FlushUrlmonZonesCache@@YAXXZ; PE export.
inline void global_FlushUrlmonZonesCache() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?FreeEapAuthAttributes@@YAXPEAX@Z; PE export.
inline void global_FreeEapAuthAttributes(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0);
}

// RVA 0x11E640; ?FreeEapAuthPacket@@YAXPEAX@Z; PE export.
inline void global_FreeEapAuthPacket(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0);
}

// RVA 0x11E640; ?FreeTrafficSelectors@@YAXPEAX@Z; PE export.
inline void global_FreeTrafficSelectors(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0);
}

// RVA 0x11E640; ?FreeWspHeaders@@YAXPEAEPEAG@Z; PE export.
inline void global_FreeWspHeaders(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0, p1);
}

// RVA 0x11E640; ?GetAbsoluteAppContainerRegistryRootPath@@YAXPEAGK@Z; PE export.
inline void global_GetAbsoluteAppContainerRegistryRootPath(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0, p1);
}

// RVA 0x11E640; ?HGTNI_CloseThermalNotificationManagerHandle@@YAXAEAPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@@Z; PE export.
inline void global_HGTNI_CloseThermalNotificationManagerHandle(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0);
}

// RVA 0x11E640; ?HMONITOR_UserFree64@@YAXPEAKPEAPEAUHMONITOR__@@@Z; PE export.
inline void global_HMONITOR_UserFree64(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0, p1);
}

// RVA 0x11E640; ?HotPlugSafeRemovalDriveNotificationW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PE export.
inline void global_HotPlugSafeRemovalDriveNotificationW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0, p1, p2, p3);
}

// RVA 0x11E640; ?HvsiPolicyManager_RefreshHvsiPolicies@@YAXXZ; PE export.
inline void global_HvsiPolicyManager_RefreshHvsiPolicies() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?IECompatLogApplicationProtocolDialog@@YAXPEBG0I@Z; PE export.
inline void global_IECompatLogApplicationProtocolDialog(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = void (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0, p1, p2);
}

// RVA 0x11E640; ?IECompatLogControlBlock@@YAXPEAVCLogInformation@ControlLogging@@@Z; PE export.
inline void global_IECompatLogControlBlock(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0);
}

// RVA 0x11E640; ?IECompatLogMimeSniffImageNotUpgraded@@YAXPEBG0@Z; PE export.
inline void global_IECompatLogMimeSniffImageNotUpgraded(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0, p1);
}

// RVA 0x11E640; ?IECompatLogMimeSniffUnsafe@@YAXPEBG0@Z; PE export.
inline void global_IECompatLogMimeSniffUnsafe(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0, p1);
}

// RVA 0x11E640; ?IECompatLogNavigationRestricted@@YAXPEBG00@Z; PE export.
inline void global_IECompatLogNavigationRestricted(const void* p0, const void* p1, const void* p2) {
    using Fn = void (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0, p1, p2);
}

// RVA 0x11E640; ?IECompatLogNoCompression@@YAXJ@Z; PE export.
inline void global_IECompatLogNoCompression(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0);
}

// RVA 0x11E640; ?IECompatLogProxyContentManaged@@YAXPEBGPEBDHHJK@Z; PE export.
inline void global_IECompatLogProxyContentManaged(const void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = void (*)(const void*, const void*, std::int32_t, std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x11E640; ?InitUserAgentGlobals@@YAXPEAD@Z; PE export.
inline void global_InitUserAgentGlobals(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0);
}

// RVA 0x11E640; ?KccUnInitializeTrigger@@YAXXZ; PE export.
inline void global_KccUnInitializeTrigger() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?KerbClientFree@@YAXPEAX@Z; PE export.
inline void global_KerbClientFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0);
}

// RVA 0x11E640; ?KerbClientFreeStoredCred@@YAXPEAU_KERB_STORED_CREDENTIAL@@@Z; PE export.
inline void global_KerbClientFreeStoredCred(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0);
}

// RVA 0x11E640; ?KerbClientFreeSupplementalCredentials@@YAXPEAPEAU_SECPKG_SUPPLEMENTAL_CRED_ARRAY@@@Z; PE export.
inline void global_KerbClientFreeSupplementalCredentials(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0);
}

// RVA 0x11E640; ?MFClearLocalMFTs@@YAXXZ; PE export.
inline void global_MFClearLocalMFTs() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction10@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction10() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction11@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction11() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction12@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction12() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction13@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction13() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction14@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction14() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction15@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction15() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction16@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction16() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction17@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction17() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction18@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction18() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction19@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction19() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction20@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction20() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction21@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction21() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction22@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction22() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction23@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction23() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction24@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction24() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction25@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction25() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction26@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction26() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction27@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction27() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction28@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction28() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction29@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction29() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction30@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction30() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction31@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction31() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction32@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction32() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction3@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction3() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction4@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction4() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction5@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction5() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction6@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction6() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction7@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction7() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction8@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction8() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NdrProxyForwardingFunction9@@YAXXZ; PE export.
inline void global_NdrProxyForwardingFunction9() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NrpStopRpcServer@@YAXXZ; PE export.
inline void global_NrpStopRpcServer() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?NshDnsShowInterfaceDnsServers@@YAXPEAU_IP_ADAPTER_ADDRESSES_LH@@QEBU_NPI_MODULEID@@@Z; PE export.
inline void global_NshDnsShowInterfaceDnsServers(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0, p1);
}

// RVA 0x11E640; ?ObjectStublessClient10@@YAXXZ; PE export.
inline void global_ObjectStublessClient10() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient11@@YAXXZ; PE export.
inline void global_ObjectStublessClient11() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient12@@YAXXZ; PE export.
inline void global_ObjectStublessClient12() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient13@@YAXXZ; PE export.
inline void global_ObjectStublessClient13() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient14@@YAXXZ; PE export.
inline void global_ObjectStublessClient14() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient15@@YAXXZ; PE export.
inline void global_ObjectStublessClient15() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient16@@YAXXZ; PE export.
inline void global_ObjectStublessClient16() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient17@@YAXXZ; PE export.
inline void global_ObjectStublessClient17() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient18@@YAXXZ; PE export.
inline void global_ObjectStublessClient18() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient19@@YAXXZ; PE export.
inline void global_ObjectStublessClient19() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient20@@YAXXZ; PE export.
inline void global_ObjectStublessClient20() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient21@@YAXXZ; PE export.
inline void global_ObjectStublessClient21() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient22@@YAXXZ; PE export.
inline void global_ObjectStublessClient22() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient23@@YAXXZ; PE export.
inline void global_ObjectStublessClient23() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient24@@YAXXZ; PE export.
inline void global_ObjectStublessClient24() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient25@@YAXXZ; PE export.
inline void global_ObjectStublessClient25() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient26@@YAXXZ; PE export.
inline void global_ObjectStublessClient26() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient27@@YAXXZ; PE export.
inline void global_ObjectStublessClient27() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient28@@YAXXZ; PE export.
inline void global_ObjectStublessClient28() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient29@@YAXXZ; PE export.
inline void global_ObjectStublessClient29() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient30@@YAXXZ; PE export.
inline void global_ObjectStublessClient30() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient31@@YAXXZ; PE export.
inline void global_ObjectStublessClient31() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient32@@YAXXZ; PE export.
inline void global_ObjectStublessClient32() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient3@@YAXXZ; PE export.
inline void global_ObjectStublessClient3() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient4@@YAXXZ; PE export.
inline void global_ObjectStublessClient4() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient5@@YAXXZ; PE export.
inline void global_ObjectStublessClient5() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient6@@YAXXZ; PE export.
inline void global_ObjectStublessClient6() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient7@@YAXXZ; PE export.
inline void global_ObjectStublessClient7() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient8@@YAXXZ; PE export.
inline void global_ObjectStublessClient8() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?ObjectStublessClient9@@YAXXZ; PE export.
inline void global_ObjectStublessClient9() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target();
}

// RVA 0x11E640; ?PAL_GetConsoleSessionInfo@Nfp@@YAXPEAKPEA_N@Z; PE export.
inline void Nfp_PAL_GetConsoleSessionInfo(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(self, p0, p1);
}

// RVA 0x11E640; ?PAL_RegisterConsoleDisplayStateNotifications@Nfp@@YAXPEAUIConsoleDisplayStateNotification@1@@Z; PE export.
inline void Nfp_PAL_RegisterConsoleDisplayStateNotifications(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(self, p0);
}

// RVA 0x11E640; ?PAL_UnregisterConnectedStandbyNotification@Nfp@@YAXPEAX@Z; PE export.
inline void Nfp_PAL_UnregisterConnectedStandbyNotification(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(self, p0);
}

// RVA 0x11E640; ?PAL_UnregisterConsoleDisplayStateNotifications@Nfp@@YAXXZ; PE export.
inline void Nfp_PAL_UnregisterConsoleDisplayStateNotifications(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(self);
}

// RVA 0x11E640; ?RasConfigUserProxySettingsW@@YAXHQEAPEAG@Z; PE export.
inline void global_RasConfigUserProxySettingsW(std::int32_t p0, const void* p1) {
    using Fn = void (*)(std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0, p1);
}

// RVA 0x11E640; ?ReleaseIESqmMutex@@YAXPEAX@Z; PE export.
inline void global_ReleaseIESqmMutex(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0);
}

// RVA 0x11E640; ?ReplicaLinkUpdateDSInstance@@YAXPEAPEAU_ReplicaLink@@PEAU_DSA_RPC_INST@@@Z; PE export.
inline void global_ReplicaLinkUpdateDSInstance(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0, p1);
}

// RVA 0x11E640; ?feclient_EdpFree@@YAXPEAX@Z; PE export.
inline void global_feclient_EdpFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0);
}

// RVA 0x11E640; ?feclient_EfsClientFreeProtectorList@@YAXPEAU_ENCRYPTION_PROTECTOR_LIST@@@Z; PE export.
inline void global_feclient_EfsClientFreeProtectorList(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0);
}

// RVA 0x11E640; ?sqlite3_win32_sleep@@YAXK@Z; PE export.
inline void global_sqlite3_win32_sleep(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0);
}

// RVA 0x11E640; ?sqlite3_win32_write_debug@@YAXPEBDH@Z; PE export.
inline void global_sqlite3_win32_write_debug(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E640U)));
    target(p0, p1);
}

// RVA 0x11EB60; ?LogReadSettingError@Logging@@SAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogReadSettingError(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11EB60U)));
    return target(p0);
}

// RVA 0x11EC40; ?LogWriteSettingError@Logging@@SAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogWriteSettingError(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11EC40U)));
    return target(p0);
}

// RVA 0x11F0F0; ?CStdAsyncStubBuffer2_Release@@YAKPEAUIRpcStubBuffer@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_CStdAsyncStubBuffer2_Release(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0);
}

// RVA 0x11F0F0; ?CStdAsyncStubBuffer_AddRef@@YAKPEAUIRpcStubBuffer@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_CStdAsyncStubBuffer_AddRef(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0);
}

// RVA 0x11F0F0; ?CStdAsyncStubBuffer_Release@@YAKPEAUIRpcStubBuffer@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_CStdAsyncStubBuffer_Release(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0);
}

// RVA 0x11F0F0; ?CStdStubBuffer2_CountRefs@@YAKPEAUIRpcStubBuffer@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_CStdStubBuffer2_CountRefs(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0);
}

// RVA 0x11F0F0; ?ComSvcsExceptionFilter@@YAKPEAU_EXCEPTION_POINTERS@@PEBG1@Z; PE export.
[[nodiscard]] inline std::uint32_t global_ComSvcsExceptionFilter(void* p0, const void* p1, const void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0, p1, p2);
}

// RVA 0x11F0F0; ?DSInstanceCompare@@YAHPEAU_DSA_RPC_INST@@0@Z; PE export.
[[nodiscard]] inline std::int32_t global_DSInstanceCompare(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0, p1);
}

// RVA 0x11F0F0; ?DSInstanceFromNTDSAddrEx@@YAPEAU_DSA_RPC_INST@@PEAGP6APEAX_K@Z@Z; PE export.
[[nodiscard]] inline void* global_DSInstanceFromNTDSAddrEx(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0, p1);
}

// RVA 0x11F0F0; ?DSInstanceFromNameEx@@YAPEAU_DSA_RPC_INST@@PEAU_DSNAME@@P6APEAX_K@Z@Z; PE export.
[[nodiscard]] inline void* global_DSInstanceFromNameEx(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0, p1);
}

// RVA 0x11F0F0; ?DebugTest@@YAGGPEAD@Z; PE export.
[[nodiscard]] inline std::uint16_t global_DebugTest(std::uint16_t p0, void* p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0, p1);
}

// RVA 0x11F0F0; ?DeinitializeThermalNotifications@@YAKXZ; PE export.
[[nodiscard]] inline std::uint32_t global_DeinitializeThermalNotifications() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target();
}

// RVA 0x11F0F0; ?FormatTagFromWfx@@YAGPEBUtWAVEFORMATEX@@@Z; PE export.
[[nodiscard]] inline std::uint16_t global_FormatTagFromWfx(const void* p0) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0);
}

// RVA 0x11F0F0; ?GetAppPlatformQualifier@@YAPEBGXZ; PE export.
[[nodiscard]] inline const void* global_GetAppPlatformQualifier() {
    using Fn = const void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target();
}

// RVA 0x11F0F0; ?GetCorrectBrowsingEnvironment@@YAPEAUIBrowsingEnvironment@@XZ; PE export.
[[nodiscard]] inline void* global_GetCorrectBrowsingEnvironment() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target();
}

// RVA 0x11F0F0; ?GetD3DFormatFromMFSubtype@@YAIAEBU_GUID@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_GetD3DFormatFromMFSubtype(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0);
}

// RVA 0x11F0F0; ?GetEdgeBrowsingEnvironment@@YAPEAUIEdgeBrowsingEnvironment@@XZ; PE export.
[[nodiscard]] inline void* global_GetEdgeBrowsingEnvironment() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target();
}

// RVA 0x11F0F0; ?GetGlobalBabyJITEnabled@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_GetGlobalBabyJITEnabled() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target();
}

// RVA 0x11F0F0; ?GetLegacyBrowsingEnvironment@@YAPEAUILegacyBrowsingEnvironment@@XZ; PE export.
[[nodiscard]] inline void* global_GetLegacyBrowsingEnvironment() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target();
}

// RVA 0x11F0F0; ?HGTNI_CreateThermalNotificationManagerHandle@@YAKPEAPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HGTNI_CreateThermalNotificationManagerHandle(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0);
}

// RVA 0x11F0F0; ?HGTNI_RegisterPlatformThermalCallbackByPeripheralMap@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@P6AXKU_UNICODE_STRING@@KKW4HgMitigationLevel@@PEAX@ZK3@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HGTNI_RegisterPlatformThermalCallbackByPeripheralMap(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x11F0F0; ?HGTNI_RegisterThermalScoreCallbackByPeripheralMap@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@P6AXKU_UNICODE_STRING@@KKPEAX@ZK2@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HGTNI_RegisterThermalScoreCallbackByPeripheralMap(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x11F0F0; ?HGTNI_UnregisterThermalCallbacks@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HGTNI_UnregisterThermalCallbacks(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0);
}

// RVA 0x11F0F0; ?HGTNI_UnregisterThermalSummaryCallback@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_HGTNI_UnregisterThermalSummaryCallback(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0);
}

// RVA 0x11F0F0; ?HvsiQueryUrlTrustedOnHost@@YAHPEBG@Z; PE export.
[[nodiscard]] inline std::int32_t global_HvsiQueryUrlTrustedOnHost(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0);
}

// RVA 0x11F0F0; ?InitializeThermalNotifications@@YAKXZ; PE export.
[[nodiscard]] inline std::uint32_t global_InitializeThermalNotifications() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target();
}

// RVA 0x11F0F0; ?IsLicensedComponentAC3_ENC@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentAC3_ENC() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target();
}

// RVA 0x11F0F0; ?IsLicensedComponentDOLBY@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentDOLBY() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target();
}

// RVA 0x11F0F0; ?IsLicensedComponentMPEG2@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentMPEG2() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target();
}

// RVA 0x11F0F0; ?IsLicensedComponentMPEG2_ENC@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_IsLicensedComponentMPEG2_ENC() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target();
}

// RVA 0x11F0F0; ?IsValidDSInstance@@YAHPEAU_DSA_RPC_INST@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_IsValidDSInstance(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0);
}

// RVA 0x11F0F0; ?MFGetPlatformFlags@@YAKXZ; PE export.
[[nodiscard]] inline std::uint32_t global_MFGetPlatformFlags() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target();
}

// RVA 0x11F0F0; ?MFGetPlatformVersion@@YAKXZ; PE export.
[[nodiscard]] inline std::uint32_t global_MFGetPlatformVersion() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target();
}

// RVA 0x11F0F0; ?MFPlatformBigEndian@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_MFPlatformBigEndian() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target();
}

// RVA 0x11F0F0; ?MtxCluIsClusterPresent@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_MtxCluIsClusterPresent() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target();
}

// RVA 0x11F0F0; ?NetpwListTraverse@@YAPEAGPEAGPEAPEAGK@Z; PE export.
[[nodiscard]] inline void* global_NetpwListTraverse(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0, p1, p2);
}

// RVA 0x11F0F0; ?PAL_BluetoothEnableDiscovery@Nfp@@YAHPEAXH@Z; PE export.
[[nodiscard]] inline std::int32_t Nfp_PAL_BluetoothEnableDiscovery(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(self, p0, p1);
}

// RVA 0x11F0F0; ?PAL_BluetoothFindDeviceClose@Nfp@@YAHPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t Nfp_PAL_BluetoothFindDeviceClose(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(self, p0);
}

// RVA 0x11F0F0; ?PAL_BluetoothFindFirstDevice@Nfp@@YAPEAXPEBU_BLUETOOTH_DEVICE_SEARCH_PARAMS@@PEAU_BLUETOOTH_DEVICE_INFO@@@Z; PE export.
[[nodiscard]] inline void* Nfp_PAL_BluetoothFindFirstDevice(void* self, const void* p0, void* p1) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(self, p0, p1);
}

// RVA 0x11F0F0; ?PAL_BluetoothFindRadioClose@Nfp@@YAHPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t Nfp_PAL_BluetoothFindRadioClose(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(self, p0);
}

// RVA 0x11F0F0; ?PAL_HasWFDHardwareSupport@Nfp@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t Nfp_PAL_HasWFDHardwareSupport(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(self);
}

// RVA 0x11F0F0; ?PAL_RegisterConnectedStandbyNotification@Nfp@@YAPEAXPEAXP6AK0K0@Z@Z; PE export.
[[nodiscard]] inline void* Nfp_PAL_RegisterConnectedStandbyNotification(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(self, p0, p1);
}

// RVA 0x11F0F0; ?RegisterPlatformThermalCallbackByPeripheralMap@@YAKP6AXKU_UNICODE_STRING@@KKW4HgMitigationLevel@@PEAX@ZK2@Z; PE export.
[[nodiscard]] inline std::uint32_t global_RegisterPlatformThermalCallbackByPeripheralMap(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0, p1, p2);
}

// RVA 0x11F0F0; ?RegisterThermalScoreCallbackByPeripheralMap@@YAKP6AXKU_UNICODE_STRING@@KKPEAX@ZK1@Z; PE export.
[[nodiscard]] inline std::uint32_t global_RegisterThermalScoreCallbackByPeripheralMap(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0, p1, p2);
}

// RVA 0x11F0F0; ?ReplicaLinkSizeFromParts@@YAKPEAU_DSA_RPC_INST@@PEAU_PAS_Data@@@Z; PE export.
[[nodiscard]] inline std::uint32_t global_ReplicaLinkSizeFromParts(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0, p1);
}

// RVA 0x11F0F0; ?UnregisterThermalCallbacks@@YAKXZ; PE export.
[[nodiscard]] inline std::uint32_t global_UnregisterThermalCallbacks() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target();
}

// RVA 0x11F0F0; ?ValidateWaveFormat@@YAHPEBUtWAVEFORMATEX@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_ValidateWaveFormat(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0);
}

// RVA 0x11F0F0; ?VideoCCCreate@@YAPEAXPEAW4tagColorConvertStatus@@PEBUtagBITMAPINFOHEADER@@1H@Z; PE export.
[[nodiscard]] inline void* global_VideoCCCreate(void* p0, const void* p1, const void* p2, std::int32_t p3) {
    using Fn = void* (*)(void*, const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x11F0F0; ?VideoDCCCreate@@YAPEAXPEAW4tagColorConvertStatus@@PEBUtagBITMAPINFOHEADER@@1HH@Z; PE export.
[[nodiscard]] inline void* global_VideoDCCCreate(void* p0, const void* p1, const void* p2, std::int32_t p3, std::int32_t p4) {
    using Fn = void* (*)(void*, const void*, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x11F0F0; ?WasDTCInstalledBySQL@@YAJXZ; PE export.
[[nodiscard]] inline std::int32_t global_WasDTCInstalledBySQL() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target();
}

// RVA 0x11F0F0; ?sqlite3_win32_is_nt@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global_sqlite3_win32_is_nt() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target();
}

// RVA 0x11F0F0; ?sqlite3_win32_mbcs_to_utf8@@YAPEADPEBD@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_mbcs_to_utf8(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0);
}

// RVA 0x11F0F0; ?sqlite3_win32_mbcs_to_utf8_v2@@YAPEADPEBDH@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_mbcs_to_utf8_v2(const void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0, p1);
}

// RVA 0x11F0F0; ?sqlite3_win32_unicode_to_utf8@@YAPEADPEBG@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_unicode_to_utf8(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0);
}

// RVA 0x11F0F0; ?sqlite3_win32_utf8_to_mbcs@@YAPEADPEBD@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_utf8_to_mbcs(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0);
}

// RVA 0x11F0F0; ?sqlite3_win32_utf8_to_mbcs_v2@@YAPEADPEBDH@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_utf8_to_mbcs_v2(const void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0, p1);
}

// RVA 0x11F0F0; ?sqlite3_win32_utf8_to_unicode@@YAPEAGPEBD@Z; PE export.
[[nodiscard]] inline void* global_sqlite3_win32_utf8_to_unicode(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0F0U)));
    return target(p0);
}

// RVA 0x11F360; ?MFPlatformLittleEndian@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_MFPlatformLittleEndian() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F360U)));
    return target();
}

// RVA 0x11F370; ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_GetPackageStateKey(bool p0, void* p1) {
    using Fn = std::int32_t (*)(bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F370U)));
    return target(p0, p1);
}

// RVA 0x11F584; ?Release@StateLock@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Release(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F584U)));
    return target(self);
}

// RVA 0x11F834; ??$ReportTestResult@$01$0EAAAAAAAAAAF@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__5(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F834U)));
    target(p0);
}

// RVA 0x11FB6C; ?Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_Insert_2(void* p0, void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11FB6CU)));
    return target(p0, p1, p2);
}

// RVA 0x11FC70; ?<lambda_invoker_cdecl>@<lambda_aa194dc0bf891154933407eb98fb868a>@@CA@PEAX@Z; PDB internal.
inline void lambda_aa194dc0bf891154933407eb98fb868a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11FC70U)));
    target(p0);
}

// RVA 0x11FD74; ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_IsAppContainerToken(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11FD74U)));
    return target(p0, p1);
}

// RVA 0x11FE44; ??$ReportTestResult@$01$04@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__5_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11FE44U)));
    target(p0);
}

// RVA 0x1201A8; ?GetHResultFromLastError@Common@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Common_GetHResultFromLastError(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1201A8U)));
    return target(self);
}

// RVA 0x120240; ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CA@PEAX@Z; PDB internal.
inline void lambda_fee8cea507d2413a58be13acfb66740a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x120240U)));
    target(p0);
}

// RVA 0x120A60; ?ResetUpdateAPISpacesCaps@@YAXXZ; PDB internal.
inline void global_ResetUpdateAPISpacesCaps() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x120A60U)));
    target();
}

// RVA 0x120A60; ?TpmGatherTpmData@@YAXPEAG@Z; PDB internal.
inline void global_TpmGatherTpmData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x120A60U)));
    target(p0);
}

// RVA 0x120A60; ?TpmUnattendedSetup@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
inline void global_TpmUnattendedSetup(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x120A60U)));
    target(p0, p1, p2, p3);
}

// RVA 0x120BA0; ??$ReportTestResult@$02$03@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__4(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x120BA0U)));
    target(p0);
}

// RVA 0x120EEC; ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHUrlApplyScheme(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x120EECU)));
    return target(p0, p1, p2);
}

// RVA 0x1210C0; ??$ReportTestResult@$02$0CAAAAAAAAAAE@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__4_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1210C0U)));
    target(p0);
}

// RVA 0x12139C; ?GetContentUriRules@_APPLICATION@DependencyMiniRepository@ARI@@QEBAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* APPLICATION_GetContentUriRules(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12139CU)));
    return target(self);
}

// RVA 0x1218B0; ??$ReportTestResult@$02$0EAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__0_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1218B0U)));
    target(p0);
}

// RVA 0x12253C; ?SetKeySecurity@RegistryKey@Common@@QEAAJKPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_SetKeySecurity(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12253CU)));
    return target(self, p0, p1);
}

// RVA 0x122B20; ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EscapeSpaces(const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122B20U)));
    return target(p0, p1, p2);
}

// RVA 0x122D54; ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSharedLocalFolder(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122D54U)));
    return target(self, p0, p1);
}

// RVA 0x123DAC; ??$ReportTestResult@$01$02@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__3_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x123DACU)));
    target(p0);
}

// RVA 0x124474; ?TestClose@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@@Z; PDB internal.
inline void DurableTestManager_class_tip2__details__TipRegistryStorage__TestClose(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124474U)));
    target(self, p0);
}

// RVA 0x1245E0; ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedFtpServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1245E0U)));
    target(self, p0);
}

// RVA 0x124B70; ??$ReportTestResult@$01$0N@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__13_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x124B70U)));
    target(p0);
}

// RVA 0x127E6C; ?LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupDisplayNameFromSRCache(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x127E6CU)));
    return target(p0, p1);
}

// RVA 0x1282E4; ?LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_LookupMonikerFromSRCache(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1282E4U)));
    return target(p0, p1);
}

// RVA 0x128B48; ?TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z; PDB internal.
[[nodiscard]] inline bool ProcessTestManager_TestFailExpired(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x128B48U)));
    return target(self, p0);
}

// RVA 0x128BF4; ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z; PDB internal.
[[nodiscard]] inline bool DurableTestManager_class_tip2__details__TipRegistryStorage__TestFailExpired(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x128BF4U)));
    return target(self, p0);
}

// RVA 0x129074; ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIAEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline bool DurableTestManager_class_tip2__details__TipRegistryStorage__FindLatestTestInStorage(void* self, std::uint32_t p0, void* p1) {
    using Fn = bool (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x129074U)));
    return target(self, p0, p1);
}

// RVA 0x12990C; ?clear@?$vector_nothrow@E@fc@@QEAAXXZ; PDB internal.
inline void vector_nothrow_unsigned_char__clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12990CU)));
    target(self);
}

// RVA 0x12990C; ?clear@?$vector_nothrow@I@fc@@QEAAXXZ; PDB internal.
inline void vector_nothrow_unsigned_int__clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12990CU)));
    target(self);
}

// RVA 0x12990C; ?clear@?$vector_nothrow@UAggregateReport@details@tip2@@@tip2@@QEAAXXZ; PDB internal.
inline void vector_nothrow_struct_tip2__details__AggregateReport__clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12990CU)));
    target(self);
}

// RVA 0x12990C; ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ; PDB internal.
inline void vector_nothrow_struct_fc__change_sequence__clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12990CU)));
    target(self);
}

// RVA 0x12A164; ?WerpIsProtectedProcess@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpIsProtectedProcess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A164U)));
    return target(p0);
}

// RVA 0x12A718; ?DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_DeleteSubKeyTree(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A718U)));
    return target(self, p0);
}

// RVA 0x12A73C; ?Find@?$GenericMap@PEBGPEBG@Common@@QEAAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* GenericMap_unsigned_short_const____unsigned_short_const____Find(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A73CU)));
    return target(self, p0);
}

// RVA 0x12AC20; ?SetPackageFamilyName@ExtendedPackagedAppContext@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_SetPackageFamilyName(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12AC20U)));
    return target(self, p0);
}

// RVA 0x12ADD4; ??$ReportTestResult@$01$0CAAAAAAAAAAB@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__1_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12ADD4U)));
    target(p0);
}

// RVA 0x12B290; ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z; PDB internal.
inline void URL_FeedMkServer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B290U)));
    target(self, p0);
}

// RVA 0x12B37C; ?GetHResultFromError@Common@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_GetHResultFromError(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B37CU)));
    return target(self, p0);
}

// RVA 0x12B6AC; ?ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip2@@SAXPEBIPEBEPEBG0000G@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestAggregateMetrics(const void* p0, const void* p1, const void* p2, const void* p3, const void* p4, const void* p5, const void* p6, std::uint16_t p7) {
    using Fn = void (*)(const void*, const void*, const void*, const void*, const void*, const void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B6ACU)));
    target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x12B880; ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_OpenAppxKey(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B880U)));
    return target(p0);
}

// RVA 0x12B97C; ?CreateCacheMapIfNeeded@Common@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t Common_CreateCacheMapIfNeeded(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B97CU)));
    return target(self);
}

// RVA 0x12BDF0; ?SetLength@ByteBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ByteBuffer_SetLength(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12BDF0U)));
    return target(self, p0);
}

// RVA 0x12C11C; ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetSystemMetadataPathForPackageFamily(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C11CU)));
    return target(self, p0);
}

// RVA 0x12C1F4; ?dtoa@internal@rapidjson@@YAPEADNPEADH@Z; PDB internal.
[[nodiscard]] inline void* internal_dtoa(void* self, double p0, void* p1, std::int32_t p2) {
    using Fn = void* (*)(void*, double, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C1F4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x12C2A0; ??$ReportTestResult@$01$0CAAAAAAAAAAF@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__5_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C2A0U)));
    target(p0);
}

// RVA 0x12C4E8; ??$ReportTestResult@$02$0CAAAAAAAAAAC@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C4E8U)));
    target(p0);
}

// RVA 0x12C730; ??$ReportTestResult@$02$01@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__2_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C730U)));
    target(p0);
}

// RVA 0x12C970; ??$ReportTestResult@$01$0L@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__11_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C970U)));
    target(p0);
}

// RVA 0x12CBB0; ??$ReportTestResult@$01$0CAAAAAAAAAAD@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__3_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12CBB0U)));
    target(p0);
}

// RVA 0x12CDF8; ??$ReportTestResult@$02$0CAAAAAAAAAAK@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__10(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12CDF8U)));
    target(p0);
}

// RVA 0x12D040; ??$ReportTestResult@$02$09@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__10_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D040U)));
    target(p0);
}

// RVA 0x12D760; ?Clear@ProcessInformation@wer@@QEAAXXZ; PDB internal.
inline void ProcessInformation_Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D760U)));
    target(self);
}

// RVA 0x12D92C; ?TelpIsEnterpriseGovEdition@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_TelpIsEnterpriseGovEdition() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D92CU)));
    return target();
}

// RVA 0x12DC80; ?release@unique_hmodule@ScopedDisableBrokering@FileAPIs@Win32@@QEAAXXZ; PDB internal.
inline void unique_hmodule_release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12DC80U)));
    target(self);
}

// RVA 0x12DCA8; ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z; PDB internal.
inline void DurableTestManager_class_tip2__details__TipRegistryStorage__ReleaseTestHandle(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12DCA8U)));
    target(self, p0, p1);
}

// RVA 0x12E01C; ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t REDIRECTION_DLL_Verify(const void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E01CU)));
    return target(self, p0);
}

// RVA 0x12E2C0; ?GetPackageApplicationContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEntry@ARI@@IIPEAPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_GetPackageApplicationContextFromPackageGraph(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E2C0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x12E6F0; ?NotifyFragment@URL_STRING@@QEAAXXZ; PDB internal.
inline void URL_STRING_NotifyFragment(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E6F0U)));
    target(self);
}

// RVA 0x12E8AC; ?ERROR_HR_FROM_WIN32@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ERROR_HR_FROM_WIN32(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E8ACU)));
    return target(p0);
}

// RVA 0x12E8FC; ?DropFragment@URL_STRING@@QEAAXXZ; PDB internal.
inline void URL_STRING_DropFragment(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E8FCU)));
    target(self);
}

// RVA 0x12E914; ??$ReportTestResult@$02$0EAAAAAAAAAAE@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__4_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E914U)));
    target(p0);
}

// RVA 0x12F180; ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UrlApplyDefaultScheme(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12F180U)));
    return target(p0, p1);
}

// RVA 0x12F6B4; ??$ReportTestResult@$02$0EAAAAAAAAAAI@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__8(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12F6B4U)));
    target(p0);
}

// RVA 0x132380; ?api_ms_win_core_winrt_l1_1_0_RoActivateInstance@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoActivateInstance(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132380U)));
    return target(p0, p1);
}

// RVA 0x132380; ?api_ms_win_core_winrt_l1_1_0_RoGetActivationFactory@@YAJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoGetActivationFactory(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132380U)));
    return target(p0, p1, p2);
}

// RVA 0x132380; ?api_ms_win_core_winrt_l1_1_0_RoGetApartmentIdentifier@@YAJPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoGetApartmentIdentifier(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132380U)));
    return target(p0);
}

// RVA 0x132380; ?api_ms_win_core_winrt_l1_1_0_RoRegisterActivationFactories@@YAJPEAPEAUHSTRING__@@PEAP6AJPEAU1@PEAPEAUIActivationFactory@@@ZIPEAPEAU_RO_REGISTRATION_COOKIE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoRegisterActivationFactories(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132380U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x132380; ?api_ms_win_core_winrt_l1_1_0_RoRegisterForApartmentShutdown@@YAJPEAUIApartmentShutdown@@PEA_KPEAPEAUAPARTMENT_SHUTDOWN_REGISTRATION_COOKIE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoRegisterForApartmentShutdown(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132380U)));
    return target(p0, p1, p2);
}

// RVA 0x132380; ?api_ms_win_core_winrt_l1_1_0_RoUnregisterForApartmentShutdown@@YAJPEAUAPARTMENT_SHUTDOWN_REGISTRATION_COOKIE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_l1_1_0_RoUnregisterForApartmentShutdown(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132380U)));
    return target(p0);
}

// RVA 0x132380; ?api_ms_win_core_winrt_registration_l1_1_0_RoGetActivatableClassRegistration@@YAJPEAUHSTRING__@@PEAPEAUIActivatableClassRegistration@Foundation@Windows@ABI@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_registration_l1_1_0_RoGetActivatableClassRegistration(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132380U)));
    return target(p0, p1);
}

// RVA 0x132380; ?api_ms_win_core_winrt_registration_l1_1_0_RoGetServerActivatableClasses@@YAJPEAUHSTRING__@@PEAPEAPEAU1@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_api_ms_win_core_winrt_registration_l1_1_0_RoGetServerActivatableClasses(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132380U)));
    return target(p0, p1, p2);
}

// RVA 0x1323E0; ?api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal2@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V2@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal2(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0, p1, p2);
}

// RVA 0x1323E0; ?api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V1@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_0_RoFailFastWithErrorContextInternal(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0, p1, p2);
}

// RVA 0x1323E0; ?api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal2@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V2@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal2(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0, p1, p2);
}

// RVA 0x1323E0; ?api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal@@YAXJKQEAPEAU_STOWED_EXCEPTION_INFORMATION_V1@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_errorprivate_l1_1_1_RoFailFastWithErrorContextInternal(std::int32_t p0, std::uint32_t p1, const void* p2) {
    using Fn = void (*)(std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0, p1, p2);
}

// RVA 0x1323E0; ?api_ms_win_core_winrt_l1_1_0_RoRevokeActivationFactories@@YAXPEAU_RO_REGISTRATION_COOKIE@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_l1_1_0_RoRevokeActivationFactories(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0);
}

// RVA 0x1323E0; ?api_ms_win_core_winrt_l1_1_0_RoUninitialize@@YAXXZ; PDB internal.
inline void global_api_ms_win_core_winrt_l1_1_0_RoUninitialize() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target();
}

// RVA 0x1323E0; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree64@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree64(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0, p1);
}

// RVA 0x1323E0; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserFree(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0, p1);
}

// RVA 0x1323E0; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree64@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree64(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0, p1);
}

// RVA 0x1323E0; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree@@YAXPEAKPEAPEAUHSTRING__@@@Z; PDB internal.
inline void global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserFree(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0, p1);
}

// RVA 0x1323E0; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcFree@@YAXPEAX@Z; PDB internal.
inline void global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0);
}

// RVA 0x1323E0; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcFree@@YAXPEAX@Z; PDB internal.
inline void global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcFree(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0);
}

// RVA 0x1323E0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditCredentialsBackupRestore@@YAXPEAU_LUID@@PEAGE@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditCredentialsBackupRestore(void* p0, void* p1, std::uint8_t p2) {
    using Fn = void (*)(void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0, p1, p2);
}

// RVA 0x1323E0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditCredentialsRead@@YAXPEAU_LUID@@KPEAGKKJ@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditCredentialsRead(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = void (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1323E0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditLogoff@@YAXPEAU_LSAP_LOGON_SESSION@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditLogoff(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0);
}

// RVA 0x1323E0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditLogonProcessRegistration@@YAXPEAGPEAU_LUID@@PEAU_TOKEN_USER@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditLogonProcessRegistration(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0, p1, p2);
}

// RVA 0x1323E0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditPerUserTableCreation@@YAXE@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditPerUserTableCreation(std::uint8_t p0) {
    using Fn = void (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0);
}

// RVA 0x1323E0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditSidFiltration@@YAXPEAXPEAU_UNICODE_STRING@@1KKK0PEAU_LSA_ADT_SID_LIST@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditSidFiltration(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, void* p6, void* p7) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x1323E0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtDecrementCountersPerUserAuditing@@YAXPEAU_TOKEN_AUDIT_POLICY@@PEAJ1@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtDecrementCountersPerUserAuditing(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0, p1, p2);
}

// RVA 0x1323E0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtFreeTablePerUserAuditing@@YAXXZ; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtFreeTablePerUserAuditing() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target();
}

// RVA 0x1323E0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogAuditFailureEvent@@YAXJ@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogAuditFailureEvent(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0);
}

// RVA 0x1323E0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogAuditFailureEventWithCount@@YAXJJ@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogAuditFailureEventWithCount(std::int32_t p0, std::int32_t p1) {
    using Fn = void (*)(std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0, p1);
}

// RVA 0x1323E0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogonIncrementPerUserAuditing@@YAXPEAU_TOKEN_AUDIT_POLICY@@PEAJ1@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogonIncrementPerUserAuditing(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0, p1, p2);
}

// RVA 0x1323E0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtSystemRestart@@YAXXZ; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtSystemRestart() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target();
}

// RVA 0x1323E0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFreeClaimsInAdtParams@@YAXPEAU_SE_ADT_PARAMETER_ARRAY@@K@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFreeClaimsInAdtParams(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0, p1);
}

// RVA 0x1323E0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFreeClaimsInfoFromToken@@YAXPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFreeClaimsInfoFromToken(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0);
}

// RVA 0x1323E0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapReserveSlotsForClaims@@YAXPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@KKPEAK@Z; PDB internal.
inline void global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapReserveSlotsForClaims(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323E0U)));
    target(p0, p1, p2, p3);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAddClaimsToAdtParamsAt@@YAJPEAU_CLAIM_SECURITY_ATTRIB_INFO_FROM_TOKEN@@PEAU_SE_ADT_PARAMETER_ARRAY@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAddClaimsToAdtParamsAt(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditGroupsInToken@@YAJPEAXPEAU_LUID@@PEAU_UNICODE_STRING@@21PEAW4_SECURITY_LOGON_TYPE@@KK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtAuditGroupsInToken(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtConstructTablePerUserAuditing@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtConstructTablePerUserAuditing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target();
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtEnumeratePerUserAuditing@@YAJPEAPEAU_POLICY_AUDIT_SID_ARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtEnumeratePerUserAuditing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtFilterAdminPerUserAuditing@@YAJPEAXPEAU_TOKEN_AUDIT_POLICY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtFilterAdminPerUserAuditing(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtGenerateSpecialGroupsLogonAudit@@YAJPEAU_TOKEN_GROUPS@@PEAU_LUID@@PEAU_UNICODE_STRING@@2PEAXPEAU_SECPKG_CLIENT_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtGenerateSpecialGroupsLogonAudit(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitGenericAudits@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitGenericAudits() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target();
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitParametersArrayWorker@@YAJPEAU_SE_ADT_PARAMETER_ARRAY@@KKGGGPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitParametersArrayWorker(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint16_t, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeExtensibleAuditing@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeExtensibleAuditing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target();
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeSpecialGroupsLogon@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeSpecialGroupsLogon() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target();
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeSpecializedProcessing@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializeSpecializedProcessing() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target();
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadPolicySecurityDescriptor@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadPolicySecurityDescriptor() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target();
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadProcessCreationParameters@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadProcessCreationParameters() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target();
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadSpecialGroups@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLoadSpecialGroups() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target();
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogoffPerUserAuditing@@YAJPEAU_LUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogoffPerUserAuditing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogonPerUserAuditing@@YAJPEAXPEAU_LUID@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtLogonPerUserAuditing(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenLog@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenLog(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenPerUserAuditingKey@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenPerUserAuditingKey() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target();
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenSpecializedProcessingAuditingKey@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtOpenSpecializedProcessingAuditingKey() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target();
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtQueryPerUserAuditingByLuid@@YAJPEAU_LUID@@PEAU_TOKEN_AUDIT_POLICY@@KPEAKPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtQueryPerUserAuditingByLuid(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtQueryPerUserAuditingBySid@@YAJPEAXPEAU_TOKEN_AUDIT_POLICY@@KPEAKPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtQueryPerUserAuditingBySid(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtRemoveLuidQueryPerUserAuditing@@YAJPEAU_LUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtRemoveLuidQueryPerUserAuditing(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtStorePolicyByLuidPerUserAuditing@@YAJPEAU_LUID@@PEAU_TOKEN_AUDIT_POLICY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtStorePolicyByLuidPerUserAuditing(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtUpdatePerUserCache@@YAJPEAXPEAU_LSA_AUDIT_POLICY_STORAGE@@EPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtUpdatePerUserCache(void* p0, void* p1, std::uint8_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtWriteLogEx@@YAJPEAU_SE_ADT_PARAMETER_ARRAY@@PEAU_SE_ADT_PARAMETER_ARRAY_EX@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtWriteLogEx(void* p0, void* p1, std::uint8_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtWritePerUserPolicyToStore@@YAJPEBGPEAU_LSA_AUDIT_POLICY_STORAGE@@E@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtWritePerUserPolicyToStore(const void* p0, void* p1, std::uint8_t p2) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFlushSecurityLog@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapFlushSecurityLog() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target();
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapGetImageNameFromProcessId@@YAJKKPEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapGetImageNameFromProcessId(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapReportGroupsAtLogonEvent@@YAJPEBU_EVENT_DESCRIPTOR@@PEAU_TOKEN_GROUPS@@PEAXPEAU_LUID@@PEAU_UNICODE_STRING@@43PEAW4_SECURITY_LOGON_TYPE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapReportGroupsAtLogonEvent(const void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtLookupCategoryName@@YAJPEBU_GUID@@PEAPEAU_LSAPR_UNICODE_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtLookupCategoryName(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtLookupSubCategoryName@@YAJPEBU_GUID@@PEAPEAU_LSAPR_UNICODE_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtLookupSubCategoryName(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtRegisterSecurityEventSource@@YAJKPEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtRegisterSecurityEventSource(std::uint32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtReportSecurityEvent@@YAJKPEAU_LSAP_SECURITY_EVENT_SOURCE@@KPEAXPEAU_AUDIT_PARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtReportSecurityEvent(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtRundownSecurityEventSource@@YAJKKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtRundownSecurityEventSource(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtUnregisterSecurityEventSource@@YAJKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapAdtUnregisterSecurityEventSource(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapGenAuditEvent@@YAJPEAXKPEAU_AUDIT_PARAMS@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapGenAuditEvent(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapQueryAuditSecurity@@YAJKPEAPEAU_LSAPR_SR_SECURITY_DESCRIPTOR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapQueryAuditSecurity(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapRegisterAuditEvent@@YAJPEAU_AUTHZ_AUDIT_EVENT_TYPE_OLD@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapRegisterAuditEvent(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapSetAuditSecurity@@YAJKPEAU_LSAPR_SR_SECURITY_DESCRIPTOR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapSetAuditSecurity(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0, p1);
}

// RVA 0x1323F0; ?ext_ms_win_security_lsaauditrpc_l1_1_0_LsapUnregisterAuditEvent@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_security_lsaauditrpc_l1_1_0_LsapUnregisterAuditEvent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1323F0U)));
    return target(p0);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_0_ActivateAudioPolicyManagerExtension@@YAJPEAUIAudioPolicyManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_ActivateAudioPolicyManagerExtension(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_GetAudioConfig@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_GetAudioConfig(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_GetShellReadyWnfStateName@@YAJPEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ge_574f194664f9443f(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandlePolicyVolumeUpdates@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_defc367ec7c7fe7b(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleProxyProcessVolumeUpdates@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_2d49bc23316dc05e(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleShellApplicationStateChange@@YAJIPEAUApplicationRecord@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_453158941e5f8e64(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_HandleStreamStateChanges@@YAJPEBGPEAUIAudioStreamInfo@@PEAUIAudioProcess@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Ha_5c3997e0c46b7371(const void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_MonoMixChange@@YAJ_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_MonoMixChange(bool p0) {
    using Fn = std::int32_t (*)(bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_OnAudioSrvStarted@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_OnAudioSrvStarted() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target();
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_OnDeviceFormatChanged@@YAJPEBGPEBUtWAVEFORMATEX@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_On_5c637561424186cb(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_RpcHandleProxyProcessCreated@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Rp_629d02e27a4e77d1(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_RpcHandleProxyProcessTerminated@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Rp_370b39adaf3e3292(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_SetAudioConfig@@YAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_SetAudioConfig(const void* p0, const void* p1, bool p2) {
    using Fn = std::int32_t (*)(const void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1, p2);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_TryGetAudioSessionPropertyStore@@YAJPEAUIAudioSessionInfo@@PEAPEAUIPropertyStore@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Tr_b395e12d4d8f3fb6(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_0_DeactivateAudioPolicyManagerExtension@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_DeactivateAudioPolicyManagerExtension() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target();
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_1_ActivateAudioPolicyManagerExtension@@YAJPEAUIAudioPolicyManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_ActivateAudioPolicyManagerExtension(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_GetAudioConfig@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_GetAudioConfig(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_GetShellReadyWnfStateName@@YAJPEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Ge_21ddc7c4295dd6dc(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_HandlePolicyVolumeUpdates@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Ha_993d06584a8bb3a8(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_HandleProxyProcessVolumeUpdates@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Ha_85e676236f194c79(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_HandleShellApplicationStateChange@@YAJIPEAUApplicationRecord@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Ha_cd6f1b429b2d4687(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_HandleStreamStateChanges@@YAJPEBGPEAUIAudioStreamInfo@@PEAUIAudioProcess@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Ha_2c0e2f83977013bc(const void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_MonoMixChange@@YAJ_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_MonoMixChange(bool p0) {
    using Fn = std::int32_t (*)(bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_OnAudioSrvStarted@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_OnAudioSrvStarted() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target();
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_OnDeviceFormatChanged@@YAJPEBGPEBUtWAVEFORMATEX@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_On_2bf9022b9908ea6c(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_OnPostMatchFormatStateChange@@YAJPEBG_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_On_ce0ac0a62aa3b4a0(const void* p0, bool p1) {
    using Fn = std::int32_t (*)(const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_OnPreMatchFormatStateChange@@YAJPEBG_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_On_8fe48b4109bb47d1(const void* p0, bool p1) {
    using Fn = std::int32_t (*)(const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_RpcHandleProxyProcessCreated@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Rp_494333b45ea950c8(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_RpcHandleProxyProcessTerminated@@YAJPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Rp_b93a4c72eb289869(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_SetAudioConfig@@YAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_SetAudioConfig(const void* p0, const void* p1, bool p2) {
    using Fn = std::int32_t (*)(const void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1, p2);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_TryGetAudioSessionPropertyStore@@YAJPEAUIAudioSessionInfo@@PEAPEAUIPropertyStore@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Tr_dc0ac97110772ee5(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1);
}

// RVA 0x132410; ?ext_ms_win_audiocore_policymanager_l1_1_1_DeactivateAudioPolicyManagerExtension@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_DeactivateAudioPolicyManagerExtension() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target();
}

// RVA 0x132410; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerId@@YAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0);
}

// RVA 0x132410; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerIdForUser@@YAJQEAXPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerIdForUser(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1);
}

// RVA 0x132410; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerPolicyInfo@@YAJPEAU_GUID@@PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerPolicyInfo(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1, p2);
}

// RVA 0x132410; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerPolicyInfoForUser@@YAJQEAXPEAU_GUID@@PEAPEAG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetContainerPolicyInfoForUser(const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x132410; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetTokenForContainer@@YAJPEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcGetTokenForContainer(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1);
}

// RVA 0x132410; ?ext_ms_win_containers_policymanagercli_l1_1_0_CpmcPrelaunchContainerForUser@@YAJQEAXP6AXJUCPM_CONTAINER_POLICY_INFO@@PEAX@Z2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_0_CpmcPrelaunchContainerForUser(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1, p2);
}

// RVA 0x132410; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerId@@YAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0);
}

// RVA 0x132410; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerIdForUser@@YAJQEAXPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerIdForUser(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1);
}

// RVA 0x132410; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerPolicyInfo@@YAJPEAU_GUID@@PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerPolicyInfo(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1, p2);
}

// RVA 0x132410; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerPolicyInfoForUser@@YAJQEAXPEAU_GUID@@PEAPEAG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetContainerPolicyInfoForUser(const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x132410; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetTokenForContainer@@YAJPEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcGetTokenForContainer(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1);
}

// RVA 0x132410; ?ext_ms_win_containers_policymanagercli_l1_1_1_CpmcPrelaunchContainerForUser@@YAJQEAXP6AXJUCPM_CONTAINER_POLICY_INFO@@PEAX@Z2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_containers_policymanagercli_l1_1_1_CpmcPrelaunchContainerForUser(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132410U)));
    return target(p0, p1, p2);
}

// RVA 0x132450; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132450U)));
    return target(p0, p1, p2);
}

// RVA 0x132450; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserMarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132450U)));
    return target(p0, p1, p2);
}

// RVA 0x132450; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132450U)));
    return target(p0, p1, p2);
}

// RVA 0x132450; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserUnmarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132450U)));
    return target(p0, p1, p2);
}

// RVA 0x132450; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132450U)));
    return target(p0, p1, p2);
}

// RVA 0x132450; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserMarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132450U)));
    return target(p0, p1, p2);
}

// RVA 0x132450; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal64@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal64(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132450U)));
    return target(p0, p1, p2);
}

// RVA 0x132450; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal@@YAPEAEPEAKPEAEPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline void* global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserUnmarshal(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132450U)));
    return target(p0, p1, p2);
}

// RVA 0x132450; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsConcurrentSharedExclusiveSupported@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_14d27b17fd2ce55f() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132450U)));
    return target();
}

// RVA 0x132450; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsEndpointExemptFromStreamClassPolicy@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_f9c462ec436b1173(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132450U)));
    return target(p0);
}

// RVA 0x132450; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsStrictMatchFormatEnforced@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_208b34f6ea390788() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132450U)));
    return target();
}

// RVA 0x132450; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_IsConcurrentSharedExclusiveSupported@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Is_4dc61e6dabb0f52e() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132450U)));
    return target();
}

// RVA 0x132450; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_IsEndpointExemptFromStreamClassPolicy@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Is_88466bf2a04d3e7c(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132450U)));
    return target(p0);
}

// RVA 0x132450; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_IsStrictMatchFormatEnforced@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Is_974ff09525159e3f() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132450U)));
    return target();
}

// RVA 0x132450; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializePerUserAuditingAndSD@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtInitializePerUserAuditingAndSD(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132450U)));
    return target(p0);
}

// RVA 0x132450; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtNotifySpecialGroupLogonChange@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtNotifySpecialGroupLogonChange(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132450U)));
    return target(p0);
}

// RVA 0x132450; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtNotifySpecializedProcessingChange@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtNotifySpecializedProcessingChange(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132450U)));
    return target(p0);
}

// RVA 0x1324E0; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize64@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize64(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1324E0U)));
    return target(p0, p1, p2);
}

// RVA 0x1324E0; ?api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_0_HSTRING_UserSize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1324E0U)));
    return target(p0, p1, p2);
}

// RVA 0x1324E0; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize64@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize64(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1324E0U)));
    return target(p0, p1, p2);
}

// RVA 0x1324E0; ?api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize@@YAKPEAKKPEAPEAUHSTRING__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_api_ms_win_core_winrt_string_l1_1_1_HSTRING_UserSize(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1324E0U)));
    return target(p0, p1, p2);
}

// RVA 0x132510; ?ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtConstructPolicyPerUserAuditing@@YAEPEAU_LSA_AUDIT_POLICY_STORAGE@@PEAU_PER_USER_AUDITING_ELEMENT@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_ext_ms_win_security_lsaadtpriv_l1_1_0_LsapAdtConstructPolicyPerUserAuditing(void* p0, void* p1) {
    using Fn = std::uint8_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132510U)));
    return target(p0, p1);
}

// RVA 0x132550; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_DoesVolumeGroupApplyToEndpoint@@YAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Do_20c4e3b3053fe74f(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132550U)));
    return target(p0, p1);
}

// RVA 0x132550; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsEndpointExemptFromLayoutPolicy@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_a10e89f31b97d697(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132550U)));
    return target(p0);
}

// RVA 0x132550; ?ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_IsExclusiveModeAllowedForProcess@@YAHPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_0_AudioPolicyManagerExtension_Is_2abfb7e350a3472c(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132550U)));
    return target(p0);
}

// RVA 0x132550; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_DoesVolumeGroupApplyToEndpoint@@YAHPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Do_61a203c1ba1a7a1e(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132550U)));
    return target(p0, p1);
}

// RVA 0x132550; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_IsEndpointExemptFromLayoutPolicy@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Is_582f5a7e90ad88c6(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132550U)));
    return target(p0);
}

// RVA 0x132550; ?ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_IsExclusiveModeAllowedForProcess@@YAHPEAUIAudioProcess@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ext_ms_win_audiocore_policymanager_l1_1_1_AudioPolicyManagerExtension_Is_1403d5cdc6416035(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x132550U)));
    return target(p0);
}

// RVA 0x1356F0; ?CallBlockTabForDialogUntilActive@@YAJPEAPEAUHWND__@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_CallBlockTabForDialogUntilActive(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1356F0U)));
    return target(p0);
}

// RVA 0x1356F0; ?DiscoveryAsync@@YAJPEAXPEBG11KP6AX0J1111@Z@Z; PE export.
[[nodiscard]] inline std::int32_t global_DiscoveryAsync(void* p0, const void* p1, const void* p2, const void* p3, std::uint32_t p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1356F0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1356F0; ?FindDiscoveryServiceAsync@@YAJPEAXPEBGP6AX0J1H@Z@Z; PE export.
[[nodiscard]] inline std::int32_t global_FindDiscoveryServiceAsync(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1356F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1356F0; ?GetEnrollmentsByOpaqueID@DatabaseManagerFake@@UEAAJPEBGPEAPEAUIEnrollmentInfoEnumerator@@@Z; PE export.
[[nodiscard]] inline std::int32_t DatabaseManagerFake_GetEnrollmentsByOpaqueID(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1356F0U)));
    return target(self, p0, p1);
}

// RVA 0x1356F0; ?GetEnrollmentsByPartnerOpaqueID@DatabaseManagerFake@@UEAAJPEBGPEAPEAUIEnrollmentInfoEnumerator@@@Z; PE export.
[[nodiscard]] inline std::int32_t DatabaseManagerFake_GetEnrollmentsByPartnerOpaqueID(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1356F0U)));
    return target(self, p0, p1);
}

// RVA 0x1356F0; ?GetEnrollmentsByPartnerOpaqueIDPrefix@DatabaseManagerFake@@UEAAJPEBGPEAPEAUIEnrollmentInfoEnumerator@@@Z; PE export.
[[nodiscard]] inline std::int32_t DatabaseManagerFake_GetEnrollmentsByPartnerOpaqueIDPrefix(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1356F0U)));
    return target(self, p0, p1);
}

// RVA 0x1356F0; ?MFEnumLocalMFTRegistrations@@YAJPEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t global_MFEnumLocalMFTRegistrations(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1356F0U)));
    return target(p0);
}

// RVA 0x1356F0; ?MFGetRandomNumber@@YAJPEAXK@Z; PE export.
[[nodiscard]] inline std::int32_t global_MFGetRandomNumber(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1356F0U)));
    return target(p0, p1);
}

// RVA 0x1356F0; ?MsixIsSystemPackageByAppUserModelId@Internal@ARI@@YAJPEAXPEBGPEAH@Z; PE export.
[[nodiscard]] inline std::int32_t Internal_MsixIsSystemPackageByAppUserModelId(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1356F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1356F0; ?SetFilePathFullControlByTrustedAC@@YAJPEBG_N0@Z; PE export.
[[nodiscard]] inline std::int32_t global_SetFilePathFullControlByTrustedAC(const void* p0, bool p1, const void* p2) {
    using Fn = std::int32_t (*)(const void*, bool, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1356F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1356F0; ?SetRegistryPathFullControlByTrustedAC@@YAJPEAUHKEY__@@PEBG_N1@Z; PE export.
[[nodiscard]] inline std::int32_t global_SetRegistryPathFullControlByTrustedAC(void* p0, const void* p1, bool p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, bool, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1356F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x137784; ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ColonSlashSlashW(const void* p0, const void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x137784U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x13788C; ?EraseMarkedText@URL_STRING@@QEAAXXZ; PDB internal.
inline void URL_STRING_EraseMarkedText(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13788CU)));
    target(self);
}

// RVA 0x1378A4; ?FindFragmentA@@YAPEBDPEBDHH@Z; PDB internal.
[[nodiscard]] inline const void* global_FindFragmentA(const void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = const void* (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1378A4U)));
    return target(p0, p1, p2);
}

// RVA 0x1379F8; ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z; PDB internal.
inline void global_MkBreakServer(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1379F8U)));
    target(p0, p1);
}

// RVA 0x137A5C; ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UrlGuessScheme(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x137A5CU)));
    return target(p0, p1);
}

// RVA 0x138920; ?<lambda_invoker_cdecl>@<lambda_5c328152646180ee288d1a9dd0b78bc9>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_5c328152646180ee288d1a9dd0b78bc9___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x138920U)));
    target(p0, p1, p2);
}

// RVA 0x138990; ?<lambda_invoker_cdecl>@<lambda_f196e20f90f9019039bb051f038faab7>@@CA@XZ; PDB internal.
inline void lambda_f196e20f90f9019039bb051f038faab7___lambda_invoker_cdecl() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x138990U)));
    target();
}

// RVA 0x138B3C; ??R<lambda_057488ec2a114cea6fb77af5c8c7453a>@@QEBA@PEBDAEAGG@Z; PDB internal.
inline void lambda_057488ec2a114cea6fb77af5c8c7453a__operator(const void* self, const void* p0, void* p1, std::uint16_t p2) {
    using Fn = void (*)(const void*, const void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x138B3CU)));
    target(self, p0, p1, p2);
}

// RVA 0x13AE10; ?SbFilterProcedure_GetFileVersion@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_SbFilterProcedure_GetFileVersion(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13AE10U)));
    return target(p0);
}

// RVA 0x13AE20; ??$_PushBackOne2@AEBI@?$vector@IV?$allocator@I@utl@@@utl@@AEAA_NAEBI@Z; PDB internal.
[[nodiscard]] inline bool vector_unsigned_int__class_utl__allocator_unsigned_int_____PushBackOne2_unsigned_int_const(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13AE20U)));
    return target(self, p0);
}

// RVA 0x13B0A4; ?GetImageTuple@TelemetryAssert@di@@CAHPEAU_IMAGE_DOS_HEADER@@PEADKPEAK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t TelemetryAssert_GetImageTuple(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13B0A4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x13B144; ?InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t um_io_ring_InternalCleanup(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13B144U)));
    return target(self);
}

// RVA 0x13B27C; ?ValidateSegmentArray@um_io_ring@ioring_impl@@QEAAJIQEAT_FILE_SEGMENT_ELEMENT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t um_io_ring_ValidateSegmentArray(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13B27CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x13B3A4; ?_Uninit@?$vector@IV?$allocator@I@utl@@@utl@@AEAAXXZ; PDB internal.
inline void vector_unsigned_int__class_utl__allocator_unsigned_int_____Uninit(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13B3A4U)));
    target(self);
}

// RVA 0x1417F0; ?_ExpandEnvironmentStringSimple@@YAKPEAXPEBDPEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ExpandEnvironmentStringSimple_2(void* p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1417F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x141808; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings_2(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x141808U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x141934; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString_2(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x141934U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x143DB0; ?SbFilterProcedure_Registry@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_SbFilterProcedure_Registry(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x143DB0U)));
    return target(p0);
}

// RVA 0x144998; ?Unregister@StateLock@@SAJPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateLock_Unregister(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x144998U)));
    return target(p0, p1);
}

// RVA 0x1455B0; ?<lambda_invoker_cdecl>@<lambda_5dce0da71e288338b5fb44c2606543f3>@@CA@XZ; PDB internal.
inline void lambda_5dce0da71e288338b5fb44c2606543f3___lambda_invoker_cdecl() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1455B0U)));
    target();
}

// RVA 0x145604; ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogAppHiveLoadError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x145604U)));
    return target(p0, p1);
}

// RVA 0x14567C; ?LogDataStoreError@Logging@@SAJPEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t Logging_LogDataStoreError(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14567CU)));
    return target(p0, p1);
}

// RVA 0x1459F8; ?ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoNoImpersonateDuringScope_ChangeThreadToken(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1459F8U)));
    return target(self, p0);
}

// RVA 0x145A2C; ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_DeleteStateName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x145A2CU)));
    return target(p0, p1);
}

// RVA 0x145B28; ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_GetUserKey(const void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x145B28U)));
    return target(p0, p1, p2);
}

// RVA 0x145D20; ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_RemoveStateNameFromList(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x145D20U)));
    return target(p0);
}

// RVA 0x145DFC; ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_Unregister(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x145DFCU)));
    return target(p0);
}

// RVA 0x14629C; ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateChangeNotification_WriteStateName(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14629CU)));
    return target(p0, p1);
}

// RVA 0x147378; ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_CreateSystemAppDataRoamingSubkey(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x147378U)));
    return target(self, p0);
}

// RVA 0x147568; ?GetStateRootPathBase@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateRootPathBase(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x147568U)));
    return target(self, p0);
}

// RVA 0x1475E0; ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_GetStateVersion(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1475E0U)));
    return target(self, p0, p1);
}

// RVA 0x14775C; ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline bool StateFileTime_IsValidOverride(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14775CU)));
    return target(p0);
}

// RVA 0x147854; ?ResetState@StateSpace@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_ResetState(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x147854U)));
    return target(self);
}

// RVA 0x147B20; ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_SetRoamingLastObservedChangeTime(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x147B20U)));
    return target(self, p0);
}

// RVA 0x147C38; ?SetStateVersion@StateSpace@@QEAAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateSpace_SetStateVersion(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x147C38U)));
    return target(self, p0);
}

// RVA 0x1481F4; ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Containers_AddContainers(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1481F4U)));
    return target(self, p0);
}

// RVA 0x1483CC; ?AutoHandleCloseContainer@State@@YAXPEAX@Z; PDB internal.
inline void State_AutoHandleCloseContainer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1483CCU)));
    target(self, p0);
}

// RVA 0x1484E0; ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t RoamingTimestampFixer_FixRoamingTimestamps(void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1484E0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x14857C; ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Containers_GetNext(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14857CU)));
    return target(self, p0);
}

// RVA 0x148650; ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z; PDB internal.
[[nodiscard]] inline bool StateFileTime_IsInRange(const void* p0, const void* p1, const void* p2) {
    using Fn = bool (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x148650U)));
    return target(p0, p1, p2);
}

// RVA 0x1486A0; ?IsValidRange@StateFileTime@@SA_NAEBU_FILETIME@@0@Z; PDB internal.
[[nodiscard]] inline bool StateFileTime_IsValidRange(const void* p0, const void* p1) {
    using Fn = bool (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1486A0U)));
    return target(p0, p1);
}

// RVA 0x148708; ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Containers_Push(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x148708U)));
    return target(self, p0, p1);
}

// RVA 0x148804; ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t WalkStructuredState_Walk(void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x148804U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1488D0; ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t RoamingTimestampFixer_WalkFileSystemVisitor(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1488D0U)));
    return target(p0, p1, p2);
}

// RVA 0x1489C8; ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z; PDB internal.
[[nodiscard]] inline std::int32_t WalkStructuredState_WalkSetting(void* p0, const void* p1, const void* p2, const void* p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1489C8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x148C3C; ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z; PDB internal.
[[nodiscard]] inline std::int32_t WalkStructuredState_WalkSettings(void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x148C3CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x148DC0; ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t StateAtom_Commit(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x148DC0U)));
    return target(self, p0, p1);
}

// RVA 0x149170; ?MsixIsSystemPackageByPackageFullName@Internal@ARI@@YAJPEBGPEAH@Z; PE export.
[[nodiscard]] inline std::int32_t Internal_MsixIsSystemPackageByPackageFullName(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x149170U)));
    return target(self, p0, p1);
}

// RVA 0x14952C; ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatProductId(void* self, const void* p0, void* p1, void* p2) {
    using Fn = bool (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14952CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x149610; ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackageFamilyNameFromProductId(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x149610U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1496B0; ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t Internal_PackageSidFromProductId(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1496B0U)));
    return target(self, p0, p1);
}

// RVA 0x1499C0; ?<lambda_invoker_cdecl>@<lambda_4e4c124ec39f92f1d8674e3458fb02bd>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_4e4c124ec39f92f1d8674e3458fb02bd___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1499C0U)));
    target(p0, p1, p2);
}

// RVA 0x14D1F8; ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z; PDB internal.
[[nodiscard]] inline bool DEPENDENCY_GRAPH_IsPackageInGraph(const void* self, const void* p0) {
    using Fn = bool (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D1F8U)));
    return target(self, p0);
}

// RVA 0x14F838; ??$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z; PDB internal.
inline void Common_AutoPtrDeallocate_class_Common__StringBuffer(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F838U)));
    target(self, p0);
}

// RVA 0x14F858; ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z; PDB internal.
[[nodiscard]] inline void* AutoPtr_class_Common__StringBuffer__void____cdecl_Common__AutoPtrDeallocate_cla_ca17d7d11d3707a0(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F858U)));
    return target(self, p0);
}

// RVA 0x14F8C8; ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Array_class_Common__StringBuffer__class_Common__ContainerOperations_class_Commo_c1de5aeffc832a3d(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F8C8U)));
    return target(self, p0);
}

// RVA 0x14F90C; ?Delete@?$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z; PDB internal.
inline void ContainerOperations_class_Common__StringBuffer__class_Common__StringBuffer__Delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F90CU)));
    target(p0);
}

// RVA 0x14FB9C; ?GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Package_NoThrow_GetIsEffectiveSupportedUsersMultiple(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14FB9CU)));
    return target(p0, p1, p2);
}

// RVA 0x14FC48; ?GetIsSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N2@Z; PDB internal.
[[nodiscard]] inline std::int32_t Package_NoThrow_GetIsSupportedUsersMultiple(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14FC48U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x150424; ?EtwDynamicPropertiesError@ReservedForLocalUse@@YAXAEBU_EVENT_DESCRIPTOR@@JPEBG@Z; PDB internal.
inline void ReservedForLocalUse_EtwDynamicPropertiesError(void* self, const void* p0, std::int32_t p1, const void* p2) {
    using Fn = void (*)(void*, const void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x150424U)));
    target(self, p0, p1, p2);
}

// RVA 0x1504FC; ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_GetDynamicApplicationContentUriRules(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1504FCU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x150820; ?SetOutputForNoDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_SetOutputForNoDynamicApplicationContentUriRules(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x150820U)));
    return target(self, p0, p1);
}

// RVA 0x1514CC; ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z; PDB internal.
inline void DependencyMiniRepository_LogDMRExceptionDuringLoad(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1514CCU)));
    target(self, p0, p1);
}

// RVA 0x15157C; ??$FormatArchitecture@DPEBD@ReservedForLocalUse@@YA_NIIPEAIPEAD@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatArchitecture_char__char_const(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15157CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x151624; ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatName_char__char_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x151624U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1516B0; ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_FormatResourceId_char__char_const(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1516B0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x151764; ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsCharacterValid_char(void* self, std::int8_t p0) {
    using Fn = bool (*)(void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x151764U)));
    return target(self, p0);
}

// RVA 0x151790; ??$IsPublisherIdValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsPublisherIdValid_char__char_const(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x151790U)));
    return target(self, p0, p1);
}

// RVA 0x1517D8; ??$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_IsPublisherValid_char__char_const(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1517D8U)));
    return target(self, p0, p1);
}

// RVA 0x151910; ??$ParseVersionField@DPEBD@ReservedForLocalUse@@YAJDPEBDPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t ReservedForLocalUse_ParseVersionField_char__char_const(void* self, std::int8_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int8_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x151910U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x151978; ??$StringContains@PEBD@ReservedForLocalUse@@YA_NPEBD0@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_StringContains_char_const(void* self, const void* p0, const void* p1) {
    using Fn = bool (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x151978U)));
    return target(self, p0, p1);
}

// RVA 0x151B14; ?FormatApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__FormatApplicationUserModelId(const void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x151B14U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x151E78; ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__PackageFamilyNameFromId(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x151E78U)));
    return target(p0, p1, p2);
}

// RVA 0x151F98; ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__PackageFullNameFromId(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x151F98U)));
    return target(p0, p1, p2);
}

// RVA 0x1521AC; ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__PackageIdBasicFromFullName(const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1521ACU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x152494; ?PackageNameAndPublisherIdFromFamilyName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__PackageNameAndPublisherIdFromFamilyName(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x152494U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1525FC; ?PackagePublisherAddUserIfNecessary@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_unsigned_short__unsigned_short____unsigned_short_const____struct_PACKAG_639da4f3b7457705(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1525FCU)));
    return target(p0, p1, p2);
}

// RVA 0x15289C; ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_PackagePublisherIdFromPublisher(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15289CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x15294C; ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_ID__ParseApplicationUserModelId(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15294CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x152AEC; ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z; PDB internal.
[[nodiscard]] inline std::int32_t Convert_char__char____char_const____struct_PACKAGE_IDA__ParseApplicationUserModelId(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x152AECU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x152F40; ?StringStartsWith@ReservedForLocalUse@@YA_NPEBD0@Z; PDB internal.
[[nodiscard]] inline bool ReservedForLocalUse_StringStartsWith_2(void* self, const void* p0, const void* p1) {
    using Fn = bool (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x152F40U)));
    return target(self, p0, p1);
}

// RVA 0x152FC4; ?Insert_AppendOnRankCollision@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t ProcessPackageGraphEntry_Insert_AppendOnRankCollision(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x152FC4U)));
    return target(p0, p1, p2);
}

// RVA 0x153014; ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusForUserError(void* self, const void* p0, void* p1, std::int32_t p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = void (*)(void*, const void*, void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153014U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1530DC; ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z; PDB internal.
inline void Internal_EtwUpdatePackageStatusForUserSuccess(void* self, const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = void (*)(void*, const void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1530DCU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x153184; ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z; PDB internal.
[[nodiscard]] inline std::int32_t Internal_UpdateStatusForUser(void* self, void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153184U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x15329C; ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z; PDB internal.
inline void Common_AutoPtrDeallocate_class_AppXMiniRepository(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15329CU)));
    target(self, p0);
}

// RVA 0x153300; ?GetIsDevelopmentMode@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N2@Z; PDB internal.
[[nodiscard]] inline std::int32_t Package_NoThrow_GetIsDevelopmentMode(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153300U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x153990; ??$DeallocateArray@PEBG@Common@@YAXPEBG@Z; PDB internal.
inline void Common_DeallocateArray_unsigned_short_const(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153990U)));
    target(self, p0);
}

// RVA 0x1539B0; ?GenericMapAllocate@?$GenericMap@PEBGPEBG@Common@@CAPEAXPEAU_RTL_AVL_TABLE@@K@Z; PDB internal.
[[nodiscard]] inline void* GenericMap_unsigned_short_const____unsigned_short_const____GenericMapAllocate(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1539B0U)));
    return target(p0, p1);
}

// RVA 0x153A60; ?GenericMapFree@?$GenericMap@PEBGPEBG@Common@@CAXPEAU_RTL_AVL_TABLE@@PEAX@Z; PDB internal.
inline void GenericMap_unsigned_short_const____unsigned_short_const____GenericMapFree(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153A60U)));
    target(p0, p1);
}

// RVA 0x153A70; ?Insert@?$GenericMap@PEBGPEBG@Common@@QEAAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t GenericMap_unsigned_short_const____unsigned_short_const____Insert(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153A70U)));
    return target(self, p0, p1);
}

// RVA 0x153DA8; ?IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline bool Common_IsDirectoryReparsePointOpaque(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153DA8U)));
    return target(self, p0);
}

// RVA 0x153E8C; ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_AppendNameToDirPath(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153E8CU)));
    return target(self, p0);
}

// RVA 0x153FA0; ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_DefaultFindCloseCallback(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153FA0U)));
    return target(p0, p1);
}

// RVA 0x153FC0; ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_DefaultFindFirstCallback(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x153FC0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x154010; ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_DefaultFindNextCallback(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x154010U)));
    return target(p0, p1, p2);
}

// RVA 0x15403C; ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_GetFirstFindHandle(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15403CU)));
    return target(self, p0, p1);
}

// RVA 0x154128; ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_InitializePath(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x154128U)));
    return target(self, p0);
}

// RVA 0x154264; ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z; PDB internal.
[[nodiscard]] inline bool DirectoryTreeWalker_IsDirAndShouldBeWalked(const void* self, const void* p0) {
    using Fn = bool (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x154264U)));
    return target(self, p0);
}

// RVA 0x154290; ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_IsRootValidToWalk(const void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x154290U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1544B8; ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t DirectoryTreeWalker_Walk(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1544B8U)));
    return target(self, p0, p1);
}

// RVA 0x1549A4; ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z; PDB internal.
[[nodiscard]] inline std::int32_t Common_WalkDirectoryTree(void* self, const void* p0, std::uint32_t p1, const void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1549A4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x154A3C; ?InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t StringBuilder_InsertGuid(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x154A3CU)));
    return target(self, p0, p1);
}

// RVA 0x154AD8; ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetMultiStringValue(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x154AD8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x154B90; ?GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t RegistryKey_GetValue(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x154B90U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x154BD0; ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAEKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Guid_Encode(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x154BD0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x154DD0; ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t Guid_Encode_2(const void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x154DD0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x154E88; ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ByteBuffer_SetCapacity(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x154E88U)));
    return target(self, p0);
}

// RVA 0x154F58; ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_GetApplicationData(void* self, const void* p0, const void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x154F58U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x155304; ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z; PDB internal.
[[nodiscard]] inline bool global_IsCBSManifestRegisteredPackage(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155304U)));
    return target(p0);
}

// RVA 0x15546C; ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_Open(void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15546CU)));
    return target(p0, p1, p2);
}

// RVA 0x1554FC; ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_OpenPackageKey(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1554FCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x155560; ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_OpenWithSid(void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155560U)));
    return target(p0, p1, p2);
}

// RVA 0x1556E8; ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppXMiniRepository_TryOpenPackageKey(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1556E8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x156D5C; ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_CreateMappingsRegistryKey(const void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x156D5CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1571DC; ?FindByPackageSID@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEAVPackageFamilyIndexIterator_NoThrow@234@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackageFamily_NoThrow_FindByPackageSID(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1571DCU)));
    return target(p0, p1, p2);
}

// RVA 0x157300; ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_GetAppContainerSidFromToken(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x157300U)));
    return target(p0, p1, p2);
}

// RVA 0x157748; ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AppContainerRegistration_VerifyChildParentAppContainerRelationship(const void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x157748U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1578A0; ?<lambda_invoker_cdecl>@<lambda_234fc6f01c94939abb1aa6f0961130da>@@CA@XZ; PDB internal.
inline void lambda_234fc6f01c94939abb1aa6f0961130da___lambda_invoker_cdecl() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1578A0U)));
    target();
}

// RVA 0x157C70; ?AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_AdjustActivationToken(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x157C70U)));
    return target(self, p0);
}

// RVA 0x1583E0; ?GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetMatchingAppExecutionAliasIfPresent(const void* p0, const void* p1, const void* p2, const void* p3, bool p4, const void* p5, const void* p6, const void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, bool, const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1583E0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x1585B8; ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetMatchingAppExtensionIfPresent(const void* p0, const void* p1, const void* p2, const void* p3, bool p4, const void* p5, const void* p6, const void* p7, const void* p8, void* p9, void* p10, bool p11) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, bool, const void*, const void*, const void*, const void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1585B8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x1589C4; ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetMatchingAppIfPresent(const void* p0, const void* p1, const void* p2, const void* p3, bool p4, const void* p5, const void* p6, const void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, bool, const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1589C4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x158D40; ?GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtendedPackagedAppContext@@AEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PackagedCreateProcess_GetMatchingPackageLocation(const void* p0, const void* p1, const void* p2, const void* p3, const void* p4, bool p5, const void* p6, const void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*, const void*, bool, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x158D40U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x159CE8; ?SetCategory@ExtendedPackagedAppContext@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_SetCategory(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x159CE8U)));
    return target(self, p0);
}

// RVA 0x159D68; ?SetExeLocation@ExtendedPackagedAppContext@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ExtendedPackagedAppContext_SetExeLocation(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x159D68U)));
    return target(self, p0);
}

// RVA 0x159EC0; ?<lambda_invoker_cdecl>@<lambda_748a8e5a7e823f3a8a7df59a8f7b9957>@@CA@XZ; PDB internal.
inline void lambda_748a8e5a7e823f3a8a7df59a8f7b9957___lambda_invoker_cdecl() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x159EC0U)));
    target();
}

// RVA 0x15A388; ?SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z; PDB internal.
inline void ReservedForLocalUse_SqmAppxIntegrityEvaluation(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15A388U)));
    target(self, p0, p1);
}

// RVA 0x15A480; ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z; PDB internal.
inline void AppIntegrityExtensions_ValidationThreadPoolCallback(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15A480U)));
    target(p0, p1, p2);
}

// RVA 0x15A7D0; ?WasAlreadyReportedToTelemetry@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAA_NJ@Z; PDB internal.
[[nodiscard]] inline bool AppxIntegrityCheck_WasAlreadyReportedToTelemetry(void* self, std::int32_t p0) {
    using Fn = bool (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15A7D0U)));
    return target(self, p0);
}

// RVA 0x15CD40; ?<lambda_invoker_cdecl>@<lambda_db52de8bccb1c87b75426729c5edfdf4>@@CA@XZ; PDB internal.
inline void lambda_db52de8bccb1c87b75426729c5edfdf4___lambda_invoker_cdecl() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15CD40U)));
    target();
}

// RVA 0x15D054; ??$ReportTestResult@$01$08@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__9(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D054U)));
    target(p0);
}

// RVA 0x15D294; ??$ReportTestResult@$01$0CAAAAAAAAAAJ@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__9_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D294U)));
    target(p0);
}

// RVA 0x15D4DC; ??$ReportTestResult@$01$0CAAAAAAAAAAL@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__11_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D4DCU)));
    target(p0);
}

// RVA 0x15D724; ??$ReportTestResult@$01$0CAAAAAAAAAAN@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__13_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D724U)));
    target(p0);
}

// RVA 0x15D96C; ??$ReportTestResult@$01$0EAAAAAAAAAAJ@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_2__9_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D96CU)));
    target(p0);
}

// RVA 0x15DBB4; ??$ReportTestResult@$02$07@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__8_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15DBB4U)));
    target(p0);
}

// RVA 0x15DDF4; ??$ReportTestResult@$02$0CAAAAAAAAAAI@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__8_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15DDF4U)));
    target(p0);
}

// RVA 0x15E03C; ??$ReportTestResult@$02$0EAAAAAAAAAAC@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__2_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15E03CU)));
    target(p0);
}

// RVA 0x15E284; ??$ReportTestResult@$02$0EAAAAAAAAAAK@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__10_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15E284U)));
    target(p0);
}

// RVA 0x15E4CC; ??$ReportTestResult@$02$0EAAAAAAAAAAM@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__12_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15E4CCU)));
    target(p0);
}

// RVA 0x15E714; ??$ReportTestResult@$02$0M@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_3__12_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15E714U)));
    target(p0);
}

// RVA 0x15E954; ??$ReportTestResult@$04$07@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__8(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15E954U)));
    target(p0);
}

// RVA 0x15EB94; ??$ReportTestResult@$04$0CAAAAAAAAAAI@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__8_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15EB94U)));
    target(p0);
}

// RVA 0x15EDDC; ??$ReportTestResult@$04$0CAAAAAAAAAAM@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__12(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15EDDCU)));
    target(p0);
}

// RVA 0x15F024; ??$ReportTestResult@$04$0EAAAAAAAAAAC@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__2_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15F024U)));
    target(p0);
}

// RVA 0x15F26C; ??$ReportTestResult@$04$0EAAAAAAAAAAE@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__4_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15F26CU)));
    target(p0);
}

// RVA 0x15F4B4; ??$ReportTestResult@$04$0EAAAAAAAAAAI@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__8_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15F4B4U)));
    target(p0);
}

// RVA 0x15F6FC; ??$ReportTestResult@$04$0EAAAAAAAAAAK@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__10_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15F6FCU)));
    target(p0);
}

// RVA 0x15F944; ??$ReportTestResult@$04$0EAAAAAAAAAAM@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__12_2(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15F944U)));
    target(p0);
}

// RVA 0x15FB8C; ??$ReportTestResult@$04$0M@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void TestInProductionTelemetry_ReportTestResult_5__12_3(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15FB8CU)));
    target(p0);
}

// RVA 0x15FDCC; ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@details@tip2@@@1@@Z; PDB internal.
inline void details_SaveLatestAggregateResults_struct_tip2__details__TipRegistryAggregateResultsStorage(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15FDCCU)));
    target(self, p0);
}

// RVA 0x160648; ??$insert_impl@UAggregateReport@details@tip2@@@?$vector_nothrow@UAggregateReport@details@tip2@@@tip2@@AEAA_NPEAUAggregateReport@details@1@$$QEAU231@@Z; PDB internal.
[[nodiscard]] inline bool vector_nothrow_struct_tip2__details__AggregateReport__insert_impl_struct_tip2___eaddc9b24f188ab8(void* self, void* p0, void* p1) {
    using Fn = bool (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x160648U)));
    return target(self, p0, p1);
}

// RVA 0x160854; ??$parse_type@D@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_type_char(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x160854U)));
    return target(self, p0, p1);
}

// RVA 0x1608C4; ??$parse_type@F@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_type_short(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1608C4U)));
    return target(self, p0, p1);
}

// RVA 0x16093C; ??$parse_type@M@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_type_float(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16093CU)));
    return target(self, p0, p1);
}

// RVA 0x1609B0; ??$parse_type@N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_type_double(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1609B0U)));
    return target(self, p0, p1);
}

// RVA 0x160A24; ??$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_type_int64_t(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x160A24U)));
    return target(self, p0, p1);
}

// RVA 0x160A9C; ??$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_parse_type_uint64_t(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x160A9CU)));
    return target(self, p0, p1);
}

// RVA 0x160B14; ??$recover_vector@PEAUTestData@details@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV?$vector_nothrow@PEAUTestData@details@tip2@@@1@@Z; PDB internal.
[[nodiscard]] inline bool details_recover_vector_struct_tip2__details__TestData(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = bool (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x160B14U)));
    return target(self, p0, p1, p2);
}

// RVA 0x160BD8; ??$recover_vector@UAggregateReport@details@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV?$vector_nothrow@UAggregateReport@details@tip2@@@1@@Z; PDB internal.
[[nodiscard]] inline bool details_recover_vector_struct_tip2__details__AggregateReport(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = bool (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x160BD8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x160FF8; ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@details@tip2@@@3@@Z; PDB internal.
[[nodiscard]] inline bool TestReportingCache_ConsumeReportingData(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x160FF8U)));
    return target(self, p0);
}

// RVA 0x16116C; ?Double@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NN@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_tson__json_write_buffer__struct_rapidjson__UTF8_char___struc_902a0943be54a561(void* self, double p0) {
    using Fn = bool (*)(void*, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16116CU)));
    return target(self, p0);
}

// RVA 0x161478; ?PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_PopulateRecoveryReportingInfo(void* self, void* p0, const void* p1, void* p2, const void* p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x161478U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1617B0; ?Prettify@internal@rapidjson@@YAPEADPEADHHH@Z; PDB internal.
[[nodiscard]] inline void* internal_Prettify(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = void* (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1617B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x161958; ?RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_RecoverResults(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x161958U)));
    return target(self, p0, p1);
}

// RVA 0x161DB0; ?WriteExponent@internal@rapidjson@@YAPEADHPEAD@Z; PDB internal.
[[nodiscard]] inline void* internal_WriteExponent(void* self, std::int32_t p0, void* p1) {
    using Fn = void* (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x161DB0U)));
    return target(self, p0, p1);
}

// RVA 0x161FF8; ?ensure@?$vector_nothrow@UAggregateReport@details@tip2@@@tip2@@AEAA_NXZ; PDB internal.
[[nodiscard]] inline bool vector_nothrow_struct_tip2__details__AggregateReport__ensure(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x161FF8U)));
    return target(self);
}

// RVA 0x162094; ?recover_test_data@details@tip2@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t details_recover_test_data(void* self, const void* p0, const void* p1, void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x162094U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x16291C; ?wIIDFromString@@YAJPEBGPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wIIDFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16291CU)));
    return target(p0, p1);
}

// RVA 0x1629B0; ?<lambda_invoker_cdecl>@<lambda_fba3345bce85dc38c59527ce4dfd0753>@@CA@XZ; PDB internal.
inline void lambda_fba3345bce85dc38c59527ce4dfd0753___lambda_invoker_cdecl() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1629B0U)));
    target();
}

// RVA 0x162ABC; ??$FC_ErrorCodeRemapped@AEAIAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetryCore@details@fc@@SAXAEAIAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z; PDB internal.
inline void FeatureTuningClientTelemetryCore_FC_ErrorCodeRemapped_unsigned_int____enum___FC_42b1837bfb0171df(void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x162ABCU)));
    target(p0, p1, p2, p3);
}

// RVA 0x162B80; ??$FC_ParsingError@AEAIAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetryCore@details@fc@@SAXAEAIAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z; PDB internal.
inline void FeatureTuningClientTelemetryCore_FC_ParsingError_unsigned_int____enum___FC_Repo_66cacb376e3b8d5e(void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x162B80U)));
    target(p0, p1, p2, p3);
}

// RVA 0x162C44; ??$FC_PayloadError@AEAIAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetryCore@details@fc@@SAXAEAIAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z; PDB internal.
inline void FeatureTuningClientTelemetryCore_FC_PayloadError_unsigned_int____enum___FC_Repo_bf0f3076033bad8c(void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x162C44U)));
    target(p0, p1, p2, p3);
}

// RVA 0x162D08; ??$FC_ReportConfig@AEAIAEAY0EA@DPEAD@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0EA@D$$QEAPEAD@Z; PDB internal.
inline void FeatureTuningClientTelemetry_FC_ReportConfig_unsigned_int____char_____64___char(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x162D08U)));
    target(p0, p1, p2);
}

// RVA 0x162DB4; ??$FC_ReportFullConfig@AEAIAEAY0EA@DPEAD@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0EA@D$$QEAPEAD@Z; PDB internal.
inline void FeatureTuningClientTelemetry_FC_ReportFullConfig_unsigned_int____char_____64___char(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x162DB4U)));
    target(p0, p1, p2);
}

// RVA 0x162E60; ??$FC_ReportSchema@AEAIAEAY0EA@DPEAD@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0EA@D$$QEAPEAD@Z; PDB internal.
inline void FeatureTuningClientTelemetry_FC_ReportSchema_unsigned_int____char_____64___char(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x162E60U)));
    target(p0, p1, p2);
}

// RVA 0x162F0C; ??$FC_SystemError@AEAIAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetryCore@details@fc@@SAXAEAIAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z; PDB internal.
inline void FeatureTuningClientTelemetryCore_FC_SystemError_unsigned_int____enum___FC_Repor_70483ea0c72c0a1b(void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x162F0CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x163140; ??$Status@AEAIAEAI@FeatureTuningClientTelemetryCore@details@fc@@SAXAEAI0@Z; PDB internal.
inline void FeatureTuningClientTelemetryCore_Status_unsigned_int____unsigned_int(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x163140U)));
    target(p0, p1);
}

// RVA 0x16321C; ??$consume@E@read_buffer@fc_tson@@QEAA_NAEAE@Z; PDB internal.
[[nodiscard]] inline bool read_buffer_consume_unsigned_char(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16321CU)));
    return target(self, p0);
}

// RVA 0x163248; ??$find_and_remove@I@fc@@YA_NAEAV?$vector_nothrow@I@0@I@Z; PDB internal.
[[nodiscard]] inline bool fc_find_and_remove_unsigned_int(void* self, void* p0, std::uint32_t p1) {
    using Fn = bool (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x163248U)));
    return target(self, p0, p1);
}

// RVA 0x1635E8; ??$parse_string@D@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_string_char(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1635E8U)));
    return target(self, p0, p1);
}

// RVA 0x163730; ??$parse_string@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_string_unsigned_short(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x163730U)));
    return target(self, p0, p1);
}

// RVA 0x163864; ??$parse_type@D@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_char(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x163864U)));
    return target(self, p0, p1);
}

// RVA 0x1639A8; ??$parse_type@E@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_unsigned_char(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1639A8U)));
    return target(self, p0, p1);
}

// RVA 0x163AEC; ??$parse_type@F@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_short(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x163AECU)));
    return target(self, p0, p1);
}

// RVA 0x163C34; ??$parse_type@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_unsigned_short(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x163C34U)));
    return target(self, p0, p1);
}

// RVA 0x163D7C; ??$parse_type@H@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_int(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x163D7CU)));
    return target(self, p0, p1);
}

// RVA 0x163EB8; ??$parse_type@I@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_unsigned_int(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x163EB8U)));
    return target(self, p0, p1);
}

// RVA 0x163FF4; ??$parse_type@J@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_long(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x163FF4U)));
    return target(self, p0, p1);
}

// RVA 0x164130; ??$parse_type@K@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_unsigned_long(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x164130U)));
    return target(self, p0, p1);
}

// RVA 0x16426C; ??$parse_type@M@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_float(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16426CU)));
    return target(self, p0, p1);
}

// RVA 0x1643C4; ??$parse_type@N@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_double(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1643C4U)));
    return target(self, p0, p1);
}

// RVA 0x164530; ??$parse_type@_J@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_int64_t(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x164530U)));
    return target(self, p0, p1);
}

// RVA 0x164670; ??$parse_type@_K@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_uint64_t(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x164670U)));
    return target(self, p0, p1);
}

// RVA 0x1647B0; ??$parse_type@_N@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_type_bool(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1647B0U)));
    return target(self, p0, p1);
}

// RVA 0x1648F4; ??$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z; PDB internal.
[[nodiscard]] inline bool write_buffer_push_back_char_2(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1648F4U)));
    return target(self, p0);
}

// RVA 0x164D94; ??4config@fc@@QEAAAEAU01@AEBU01@@Z; PDB internal.
[[nodiscard]] inline void* config_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x164D94U)));
    return target(self, p0);
}

// RVA 0x164E74; ??R<lambda_3d324ed279477794ffeb04b16fbfcb0c>@@QEBA@AEBV?$vector_nothrow@G@fc@@AEBV?$vector_nothrow@E@2@K@Z; PDB internal.
inline void lambda_3d324ed279477794ffeb04b16fbfcb0c__operator(const void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = void (*)(const void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x164E74U)));
    target(self, p0, p1, p2);
}

// RVA 0x16516C; ?Double@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NN@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___st_586a9b0f893dfc51(void* self, double p0) {
    using Fn = bool (*)(void*, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16516CU)));
    return target(self, p0);
}

// RVA 0x1651A0; ?EndArray@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___st_4d96d09e7f5bb15a(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1651A0U)));
    return target(self, p0);
}

// RVA 0x1651FC; ?EndObject@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___st_0c43def57a67ce2e(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1651FCU)));
    return target(self, p0);
}

// RVA 0x1653C8; ?Int@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NH@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___st_467f5585e7485085(void* self, std::int32_t p0) {
    using Fn = bool (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1653C8U)));
    return target(self, p0);
}

// RVA 0x16566C; ?StartArray@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___st_6385e33e17acaa4d(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16566CU)));
    return target(self);
}

// RVA 0x1656D0; ?StartObject@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___st_c9ef3e391c888067(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1656D0U)));
    return target(self);
}

// RVA 0x165734; ?String@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___st_56e65212347d70fd(void* self, const void* p0, std::uint32_t p1, bool p2) {
    using Fn = bool (*)(void*, const void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x165734U)));
    return target(self, p0, p1, p2);
}

// RVA 0x165774; ?Uint@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z; PDB internal.
[[nodiscard]] inline bool PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___st_9182d622d1e2e604(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x165774U)));
    return target(self, p0);
}

// RVA 0x1657A4; ?WriteBool@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_N@Z; PDB internal.
[[nodiscard]] inline bool Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_r_187c579cb0a41f77(void* self, bool p0) {
    using Fn = bool (*)(void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1657A4U)));
    return target(self, p0);
}

// RVA 0x1658B8; ?WriteDouble@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NN@Z; PDB internal.
[[nodiscard]] inline bool Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_r_d7f3755dc2eb03ce(void* self, double p0) {
    using Fn = bool (*)(void*, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1658B8U)));
    return target(self, p0);
}

// RVA 0x165988; ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ; PDB internal.
inline void PrettyWriter_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___st_2b853921ed44dc59(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x165988U)));
    target(self);
}

// RVA 0x165ADC; ?WriteInt@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NH@Z; PDB internal.
[[nodiscard]] inline bool Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_r_3f5871c224f9a48c(void* self, std::int32_t p0) {
    using Fn = bool (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x165ADCU)));
    return target(self, p0);
}

// RVA 0x165BA4; ?WriteString@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NPEBDI@Z; PDB internal.
[[nodiscard]] inline bool Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_r_0e30590a9f9da5e6(void* self, const void* p0, std::uint32_t p1) {
    using Fn = bool (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x165BA4U)));
    return target(self, p0, p1);
}

// RVA 0x165DB8; ?WriteUint@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NI@Z; PDB internal.
[[nodiscard]] inline bool Writer_class_fc_tson__json_write_buffer__struct_rapidjson__UTF8_char___struct_r_e43ffe494fd9d57b(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x165DB8U)));
    return target(self, p0);
}

// RVA 0x165EC8; ?assign@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAA_NAEBV12@@Z; PDB internal.
[[nodiscard]] inline bool vector_nothrow_struct_fc__change_sequence__assign(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x165EC8U)));
    return target(self, p0);
}

// RVA 0x165F30; ?change_callback@?$config_api@Vregistry_store@fc@@@fc@@AEAAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z; PDB internal.
inline void config_api_class_fc__registry_store__change_callback(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x165F30U)));
    target(self, p0);
}

// RVA 0x165FD0; ?clear@?$vector_nothrow@Uconfig@fc@@@fc@@QEAAXXZ; PDB internal.
inline void vector_nothrow_struct_fc__config__clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x165FD0U)));
    target(self);
}

// RVA 0x166058; ?clear_subscription@?$config_api@Vregistry_store@fc@@@fc@@AEAAXXZ; PDB internal.
inline void config_api_class_fc__registry_store__clear_subscription(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x166058U)));
    target(self);
}

// RVA 0x1660D8; ?deserialize@fc@@YAJAEBV?$vector_nothrow@E@1@AEAUconfig@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t fc_deserialize(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1660D8U)));
    return target(self, p0, p1);
}

// RVA 0x1664F0; ?erase@?$vector_nothrow@I@fc@@QEAAXPEAI@Z; PDB internal.
inline void vector_nothrow_unsigned_int__erase(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1664F0U)));
    target(self, p0);
}

// RVA 0x16652C; ?erase@?$vector_nothrow@Uchange_subscription@fc@@@fc@@QEAAXPEAUchange_subscription@2@@Z; PDB internal.
inline void vector_nothrow_struct_fc__change_subscription__erase(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16652CU)));
    target(self, p0);
}

// RVA 0x166598; ?erase@?$vector_nothrow@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAAXPEAUfeature_storage@?$config_api@Vregistry_store@fc@@@2@@Z; PDB internal.
inline void vector_nothrow_struct_fc__config_api_class_fc__registry_store___feature_storage__erase(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x166598U)));
    target(self, p0);
}

// RVA 0x166660; ?finish@json_writer@details@fc_tson@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_finish_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x166660U)));
    return target(self);
}

// RVA 0x166730; ?finish_array@json_writer@details@fc_tson@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_finish_array(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x166730U)));
    return target(self);
}

// RVA 0x166730; ?finish_object@json_writer@details@fc_tson@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_finish_object(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x166730U)));
    return target(self);
}

// RVA 0x166748; ?finish_node@json_writer@details@fc_tson@@AEAAXXZ; PDB internal.
inline void json_writer_finish_node_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x166748U)));
    target(self);
}

// RVA 0x166884; ?get_config_changes@registry_store@fc@@AEBAJAEAV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t registry_store_get_config_changes(const void* self, void* p0) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x166884U)));
    return target(self, p0);
}

// RVA 0x166B20; ?get_store_id@registry_store@fc@@AEAAJPEAUHKEY__@@AEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t registry_store_get_store_id(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x166B20U)));
    return target(self, p0, p1);
}

// RVA 0x166C0C; ?get_tson_hash@fc@@YAIIPEBE0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t fc_get_tson_hash(void* self, std::uint32_t p0, const void* p1, const void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x166C0CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x1671D0; ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1671D0U)));
    return target(self, p0, p1);
}

// RVA 0x1677F8; ?parse@callback_parser@fc_tson@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_parse_2(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1677F8U)));
    return target(self);
}

// RVA 0x167A14; ?push_back@?$vector_nothrow@I@fc@@QEAA_NAEBI@Z; PDB internal.
[[nodiscard]] inline bool vector_nothrow_unsigned_int__push_back(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x167A14U)));
    return target(self, p0);
}

// RVA 0x167A6C; ?push_back@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAA_NAEBUchange_sequence@2@@Z; PDB internal.
[[nodiscard]] inline bool vector_nothrow_struct_fc__change_sequence__push_back(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x167A6CU)));
    return target(self, p0);
}

// RVA 0x167AC4; ?push_back@?$vector_nothrow@Uconfig@fc@@@fc@@QEAA_NAEBUconfig@2@@Z; PDB internal.
[[nodiscard]] inline bool vector_nothrow_struct_fc__config__push_back(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x167AC4U)));
    return target(self, p0);
}

// RVA 0x167B34; ?push_back@?$vector_nothrow@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N$$QEAUfeature_storage@?$config_api@Vregistry_store@fc@@@2@@Z; PDB internal.
[[nodiscard]] inline bool vector_nothrow_struct_fc__config_api_class_fc__registry_store___feature_storage__push_back(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x167B34U)));
    return target(self, p0);
}

// RVA 0x167BA0; ?push_back@?$vector_nothrow@Uprocess_marker@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N$$QEAUprocess_marker@?$config_api@Vregistry_store@fc@@@2@@Z; PDB internal.
[[nodiscard]] inline bool vector_nothrow_struct_fc__config_api_class_fc__registry_store___process_marker__push_back(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x167BA0U)));
    return target(self, p0);
}

// RVA 0x16806C; ?query_store@fc@@YAJPEAUHKEY__@@IAEAV?$vector_nothrow@E@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t fc_query_store(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16806CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x1683F0; ?remove_from_store@registry_store@fc@@AEAAJPEAUHKEY__@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t registry_store_remove_from_store(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1683F0U)));
    return target(self, p0, p1);
}

// RVA 0x168D44; ?save_string@callback_parser@fc_tson@@AEAAJPEBDIPEAGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t callback_parser_save_string(void* self, const void* p0, std::uint32_t p1, void* p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x168D44U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x168EB0; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x168EB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x168F70; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDID@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_2(void* self, const void* p0, std::uint32_t p1, std::int8_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x168F70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x168FC0; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIE@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_3(void* self, const void* p0, std::uint32_t p1, std::uint8_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x168FC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x169010; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIF@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_4(void* self, const void* p0, std::uint32_t p1, std::int16_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169010U)));
    return target(self, p0, p1, p2);
}

// RVA 0x169060; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIG@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_5(void* self, const void* p0, std::uint32_t p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169060U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1690B0; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_6(void* self, const void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1690B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1690B0; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_7(void* self, const void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1690B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x169100; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDII@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_8(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169100U)));
    return target(self, p0, p1, p2);
}

// RVA 0x169100; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIK@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_9(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169100U)));
    return target(self, p0, p1, p2);
}

// RVA 0x169150; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIM@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_10(void* self, const void* p0, std::uint32_t p1, float p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, float);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169150U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1691B0; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIN@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_11(void* self, const void* p0, std::uint32_t p1, double p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1691B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1692C0; ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_save_value_12(void* self, const void* p0, std::uint32_t p1, bool p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1692C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x169318; ?serialize@fc@@YAJAEBUconfig@1@AEAV?$vector_nothrow@E@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t fc_serialize(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169318U)));
    return target(self, p0, p1);
}

// RVA 0x16957C; ?set_locked_until_reboot@registry_store@fc@@QEAAXI@Z; PDB internal.
inline void registry_store_set_locked_until_reboot(void* self, std::uint32_t p0) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16957CU)));
    target(self, p0);
}

// RVA 0x169624; ?start_node@json_writer@details@fc_tson@@AEAAXXZ; PDB internal.
inline void json_writer_start_node_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169624U)));
    target(self);
}

// RVA 0x169660; ?start_object@json_writer@details@fc_tson@@UEAAJPEBDI@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_start_object(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169660U)));
    return target(self, p0, p1);
}

// RVA 0x169680; ?static_change_callback@?$config_api@Vregistry_store@fc@@@fc@@CAXPEAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z; PDB internal.
inline void config_api_class_fc__registry_store__static_change_callback(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169680U)));
    target(p0, p1);
}

// RVA 0x16968C; ?subscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@IIP6AXIIPEAX@Z0@Z; PDB internal.
[[nodiscard]] inline void* config_api_class_fc__registry_store__subscribe(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16968CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x169770; ?subscribe_changes@registry_store@fc@@QEAAPEAU__FC_CHANGES_SUBSCRIPTION__@2@P6AXPEAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z0@Z; PDB internal.
[[nodiscard]] inline void* registry_store_subscribe_changes(void* self, const void* p0, void* p1) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169770U)));
    return target(self, p0, p1);
}

// RVA 0x16982C; ?try_promote_unused_onlastprocess_feature@registry_store@fc@@QEAAXI@Z; PDB internal.
inline void registry_store_try_promote_unused_onlastprocess_feature(void* self, std::uint32_t p0) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16982CU)));
    target(self, p0);
}

// RVA 0x169C00; ?unsubscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAXPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@@Z; PDB internal.
inline void config_api_class_fc__registry_store__unsubscribe(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169C00U)));
    target(self, p0);
}

// RVA 0x169CC4; ?unsubscribe_changes@registry_store@fc@@QEAAXPEAU__FC_CHANGES_SUBSCRIPTION__@2@@Z; PDB internal.
inline void registry_store_unsubscribe_changes(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169CC4U)));
    target(self, p0);
}

// RVA 0x16A19C; ?update_or_add_config@registry_store@fc@@AEAAJPEAUHKEY__@@AEBUconfig@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t registry_store_update_or_add_config(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A19CU)));
    return target(self, p0, p1);
}

// RVA 0x16A2B8; ?update_store_id@registry_store@fc@@AEAAJPEAUHKEY__@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t registry_store_update_store_id(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A2B8U)));
    return target(self, p0, p1);
}

// RVA 0x16A3DC; ?write_id@json_writer@details@fc_tson@@AEAAXPEBDI@Z; PDB internal.
inline void json_writer_write_id(void* self, const void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A3DCU)));
    target(self, p0, p1);
}

// RVA 0x16A480; ?write_minmax@json_writer@details@fc_tson@@UEAAJPEBDNN@Z; PDB internal.
[[nodiscard]] inline std::int32_t json_writer_write_minmax(void* self, const void* p0, double p1, double p2) {
    using Fn = std::int32_t (*)(void*, const void*, double, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A480U)));
    return target(self, p0, p1, p2);
}

// RVA 0x16A610; ?write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z; PDB internal.
inline void json_writer_write_name_2(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A610U)));
    target(self, p0);
}

// RVA 0x171D10; ?SbFilterProcedure_KernelBase@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_SbFilterProcedure_KernelBase(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x171D10U)));
    return target(p0);
}

// RVA 0x173440; ?CancelProcessEapAuthPacket@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CancelProcessEapAuthPacket(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0);
}

// RVA 0x173440; ?CloseFidoAuthenticationSession@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CloseFidoAuthenticationSession(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0);
}

// RVA 0x173440; ?CreateAuthBuffer@@YAJPEBG0PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateAuthBuffer(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2);
}

// RVA 0x173440; ?CreateResourceAccountAuthBuffer@@YAJPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateResourceAccountAuthBuffer(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1);
}

// RVA 0x173440; ?CreateTokenAuthBuffer@@YAJPEBG0PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateTokenAuthBuffer(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2);
}

// RVA 0x173440; ?CreateTokenAuthBufferEx@@YAJPEBG0HPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateTokenAuthBufferEx(const void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173440; ?DsAddCloneDCW@@YAKPEAXPEBG1PEAPEAG2PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DsAddCloneDCW(void* p0, const void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, const void*, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x173440; ?GetFidoAuthenticationSessionStatus@@YAJPEAXPEAJPEAKPEAPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFidoAuthenticationSessionStatus(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x173440; ?GetSerializedAuthBuffer@@YAJPEAXHPEAKPEAPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetSerializedAuthBuffer(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173440; ?GetSstpDestinationInfo@@YAKPEAGPEAUPSSTP_DESTINATION_INFO@@PEAKE2PEAU_GUID@@PEAEKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetSstpDestinationInfo(void* p0, void* p1, void* p2, std::uint8_t p3, void* p4, void* p5, void* p6, std::uint32_t p7, std::int32_t p8) {
    using Fn = std::uint32_t (*)(void*, void*, void*, std::uint8_t, void*, void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x173440; ?HotPlugChildWithInvalidIdW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugChildWithInvalidIdW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173440; ?HotPlugDriverBlockedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugDriverBlockedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173440; ?HotPlugEjectVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugEjectVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173440; ?HotPlugHibernateVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugHibernateVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173440; ?HotPlugRemovalVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugRemovalVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173440; ?HotPlugSafeRemovalNotificationW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugSafeRemovalNotificationW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173440; ?HotPlugStandbyVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugStandbyVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173440; ?HotPlugWarmEjectVetoedW@@YAKPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugWarmEjectVetoedW(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173440; ?KccExecuteTask@@YAKKPEAT__MIDL_drsuapi_0029@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KccExecuteTask(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1);
}

// RVA 0x173440; ?KccGetFailureCache@@YAKKPEAPEAU_DS_REPL_KCC_DSA_FAILURESW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KccGetFailureCache(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1);
}

// RVA 0x173440; ?KccUnInitializeWait@@YAKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KccUnInitializeWait(std::uint32_t p0) {
    using Fn = std::uint32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0);
}

// RVA 0x173440; ?MprmsgGetErrorStringWithArgs@@YAKKPEAPEAGHPEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MprmsgGetErrorStringWithArgs(std::uint32_t p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173440; ?NcaEngineClose@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaEngineClose(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0);
}

// RVA 0x173440; ?NcaEngineOpen@@YAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaEngineOpen(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0);
}

// RVA 0x173440; ?NcaExecuteAndCaptureLogs@@YAKPEAXPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaExecuteAndCaptureLogs(void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1);
}

// RVA 0x173440; ?NcaNetworkClose@@YAKPEAX0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaNetworkClose(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1);
}

// RVA 0x173440; ?NcaNetworkOpen@@YAKPEAXPEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaNetworkOpen(void* p0, const void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2);
}

// RVA 0x173440; ?NcaStatusEventSubscribe@@YAKPEAXP6AX0PEBUNCA_STATUS_EVENT_@@@Z0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaStatusEventSubscribe(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173440; ?NcaStatusEventUnsubscribe@@YAKPEAX0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaStatusEventUnsubscribe(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1);
}

// RVA 0x173440; ?NcaToggleNamePreferenceState@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NcaToggleNamePreferenceState(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0);
}

// RVA 0x173440; ?NrpStartRpcServer@@YAJE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NrpStartRpcServer(std::uint8_t p0) {
    using Fn = std::int32_t (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0);
}

// RVA 0x173440; ?NshDnsAddDnsServer@@YAKPEBGPEAPEAGKKKPEBXPEAH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NshDnsAddDnsServer(const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, const void* p5, void* p6) {
    using Fn = std::uint32_t (*)(const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x173440; ?NshDnsDeleteDnsServer@@YAKPEBGPEAPEAGKKKPEBXPEAH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NshDnsDeleteDnsServer(const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, const void* p5, void* p6) {
    using Fn = std::uint32_t (*)(const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x173440; ?NshDnsSetDnsServer@@YAKPEBGPEAPEAGKKKPEBXPEAH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NshDnsSetDnsServer(const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, const void* p5, void* p6) {
    using Fn = std::uint32_t (*)(const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x173440; ?NshDnsShowDnsServers@@YAKPEBGPEAPEAGKKKPEBXPEAH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_NshDnsShowDnsServers(const void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, const void* p5, void* p6) {
    using Fn = std::uint32_t (*)(const void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x173440; ?PAL_CreateUnicastIpAddressEntry@Nfp@@YAKPEBU_MIB_UNICASTIPADDRESS_ROW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Nfp_PAL_CreateUnicastIpAddressEntry(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(self, p0);
}

// RVA 0x173440; ?PAL_DeleteUnicastIpAddressEntry@Nfp@@YAKPEBU_MIB_UNICASTIPADDRESS_ROW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Nfp_PAL_DeleteUnicastIpAddressEntry(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(self, p0);
}

// RVA 0x173440; ?StartChangingFidoPin@@YAJPEAXPEBG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StartChangingFidoPin(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2);
}

// RVA 0x173440; ?StartSigningFidoClientData@@YAJPEAXPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StartSigningFidoClientData(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1);
}

// RVA 0x173440; ?Tbsi_Get_TCG_Logs@@YAIIPEAIPEAEI0I@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_Tbsi_Get_TCG_Logs(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x173440; ?feclient_EfsClientDecryptFile@@YAKPEBGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientDecryptFile(const void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1);
}

// RVA 0x173440; ?feclient_EfsClientDuplicateEncryptionInfo@@YAKPEBG0KKPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientDuplicateEncryptionInfo(const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::uint32_t (*)(const void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x173440; ?feclient_EfsClientEncryptFileEx@@YAKPEBG0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientEncryptFileEx(const void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1);
}

// RVA 0x173440; ?feclient_EfsClientGetEncryptedFileVersion@@YAKPEBGPEAK1@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientGetEncryptedFileVersion(const void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1, p2);
}

// RVA 0x173440; ?feclient_EfsClientQueryProtectors@@YAKPEBGPEAPEAU_ENCRYPTION_PROTECTOR_LIST@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_feclient_EfsClientQueryProtectors(const void* p0, void* p1) {
    using Fn = std::uint32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173440U)));
    return target(p0, p1);
}

// RVA 0x173450; ?EfsDllDplAppKeyCachingFeatureEnabled@@YAHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EfsDllDplAppKeyCachingFeatureEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173450U)));
    return target(p0);
}

// RVA 0x173450; ?TpmCertIsHealthCertOnBootEnabled@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertIsHealthCertOnBootEnabled() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173450U)));
    return target();
}

// RVA 0x173450; ?TpmIsUseLegacyDictionaryAttackParametersPolicySet@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsUseLegacyDictionaryAttackParametersPolicySet() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173450U)));
    return target();
}

// RVA 0x173480; ?CDPAccountFromWebAccount@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPAccountFromWebAccount(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPAcquireNetworkingInternal@@YAJPEADIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPAcquireNetworkingInternal(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?CDPCreateAFSRegistrationClientInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAFSRegistrationClientInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPCreateAFSUserSettingsInternal@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAFSUserSettingsInternal(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPCreateAccountProviderInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAccountProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateActivity@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivity(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateActivityAsset@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityAsset(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateActivityAssetInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityAssetInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateActivityInternal@@YAJPEAU_GUID@@PEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPCreateActivityStoreInfoInternal@@YAJPEBD_NPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreInfoInternal(const void* p0, bool p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?CDPCreateActivityStoreInfoWatcher@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreInfoWatcher(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateActivityStoreInfoWatcherInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreInfoWatcherInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateActivityStoreReader@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreReader(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPCreateActivityStoreReaderInternal@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateActivityStoreReaderInternal(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPCreateAllDevicesQuery@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAllDevicesQuery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateAnonymousAccount@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAnonymousAccount(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateAppControlClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppControlClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateAppControlClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppControlClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateAppId@@YAJIPEBDG0PEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppId(std::uint32_t p0, const void* p1, std::uint16_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, std::uint16_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x173480; ?CDPCreateAppRegistrationManager@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppRegistrationManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateAppRegistrationManagerInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAppRegistrationManagerInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateAzureActiveDirectoryAccount@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateAzureActiveDirectoryAccount(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPCreateBinaryClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateBinaryClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateBinaryHost@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryHost(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173480; ?CDPCreateBinaryHostInternal@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryHostInternal(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173480; ?CDPCreateBinaryHostWithSettings@@YAJPEAPEAX0PEBDIPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateBinaryHostWithSettings(void* p0, void* p1, const void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x173480; ?CDPCreateCallbackNotifierInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCallbackNotifierInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateComObjectInternal@@YAJPEBD0_NAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateComObjectInternal(const void* p0, const void* p1, bool p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, bool, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x173480; ?CDPCreateCrossPlatformAppId@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCrossPlatformAppId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateCrossPlatformAppIdFromAppId@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCrossPlatformAppIdFromAppId(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPCreateCurrentCrossPlatformAppId@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateCurrentCrossPlatformAppId(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPCreateDedupedDevice@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDedupedDevice(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPCreateDedupedDeviceQuery@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDedupedDeviceQuery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateDedupedDeviceQueryInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDedupedDeviceQueryInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateDedupedDeviceQueryParameters@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDedupedDeviceQueryParameters(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateDeviceInternal@@YAJPEAPEAXPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceInternal(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?CDPCreateDeviceQuery@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceQuery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateDeviceQueryInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceQueryInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPCreateDeviceQueryWithIdentity@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDeviceQueryWithIdentity(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPCreateDirectNotificationHost@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateDirectNotificationHost(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateEnvironmentManagerInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateEnvironmentManagerInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateHttpRequestInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateHttpRequestInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateMessagingHost@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMessagingHost(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173480; ?CDPCreateMessagingHostInternal@@YAJPEAPEAX0PEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMessagingHostInternal(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173480; ?CDPCreateMicrosoftAccount@@YAJPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateMicrosoftAccount(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPCreateRemoteUserInternal@@YAJ_NPEBDPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateRemoteUserInternal(bool p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(bool, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?CDPCreateResource@@YAJPEAD00PEAPEADGPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateResource(void* p0, void* p1, void* p2, void* p3, std::uint16_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x173480; ?CDPCreateResourceCollection@@YAJPEAPEAD0GPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateResourceCollection(void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173480; ?CDPCreateSettingsInteropInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateSettingsInteropInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateTask@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTask(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateTaskInternal@@YAJPEAU_GUID@@PEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTaskInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPCreateTelemetryTask@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTelemetryTask(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateTelemetryTaskInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTelemetryTaskInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateTestActivityAsset@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateTestActivityAsset(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateUserInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateUserInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPCreateUserNotificationClientInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateUserNotificationClientInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPCreateUserServiceNotificationClient@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPCreateUserServiceNotificationClient(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPFixAccounts@@YAJPEAUHWND__@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPFixAccounts(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPGetAFCInitializer@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetAFCInitializer(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPGetAccountProviderInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetAccountProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPGetAccountsNeedAttention@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetAccountsNeedAttention(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPGetActivityStore@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStore(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPGetActivityStoreForAccount@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForAccount(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPGetActivityStoreForAccountInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForAccountInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPGetActivityStoreForStoreInfo@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForStoreInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPGetActivityStoreForStoreInfoInternal@@YAJPEAPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreForStoreInfoInternal(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPGetActivityStoreInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetActivityStoreInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPGetCloudNotificationProviderInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetCloudNotificationProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPGetCoreInitializer@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetCoreInitializer(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPGetDeviceCache@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetDeviceCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPGetDeviceCacheInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetDeviceCacheInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPGetHost@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetHost(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPGetLogger@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetLogger(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPGetNearShareAuthorizationPolicyOfInteractiveUser@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetNearShareAuthorizationPolicyOfInteractiveUser(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPGetRelayInitializer@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetRelayInitializer(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPGetResourceHandler@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetResourceHandler(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPGetResourceManager@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetResourceManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPGetSDKAuthorizationPolicyOfInteractiveUser@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetSDKAuthorizationPolicyOfInteractiveUser(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPGetSGSocket@@YAJPEAXPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetSGSocket(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPGetSystemAppId@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetSystemAppId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPGetUserActivitySettings@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetUserActivitySettings(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPGetUserActivitySettingsInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetUserActivitySettingsInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPGetUserCollectionInternal@@YAJPEAPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPGetUserCollectionInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPInitialize@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?CDPInitializeForService@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeForService(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPInitializeSGPowerOnPacket@@YAJPEBD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeSGPowerOnPacket(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPInitializeUserService@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeUserService() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?CDPInitializeUserServicePhase2@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPInitializeUserServicePhase2() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?CDPIsEnabled@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPIsEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPRegisterActivityConflictResolverInternal@@YAJIPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPRegisterActivityConflictResolverInternal(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPReleaseNetworkingInternal@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPReleaseNetworkingInternal(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPSetAccountProviderInternal@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetAccountProviderInternal(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPSetAppControlHostCallback@@YAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetAppControlHostCallback(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CDPSetExtendedLocalDeviceStatus@@YAJEE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetExtendedLocalDeviceStatus(std::uint8_t p0, std::uint8_t p1) {
    using Fn = std::int32_t (*)(std::uint8_t, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CDPSetServicePid@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPSetServicePid() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?CDPStartCCSPolling@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPStartCCSPolling() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?CDPStopCCSPolling@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CDPStopCCSPolling() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?CStdAsyncStubBuffer2_Connect@@YAJPEAUIRpcStubBuffer@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer2_Connect(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CStdAsyncStubBuffer_Connect@@YAJPEAUIRpcStubBuffer@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer_Connect(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CStdAsyncStubBuffer_Invoke@@YAJPEAUIRpcStubBuffer@@PEAUtagRPCOLEMESSAGE@@PEAUIRpcChannelBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer_Invoke(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?CStdAsyncStubBuffer_QueryInterface@@YAJPEAUIRpcStubBuffer@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdAsyncStubBuffer_QueryInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?CStdStubBuffer2_Connect@@YAJPEAUIRpcStubBuffer@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdStubBuffer2_Connect(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CStdStubBuffer2_QueryInterface@@YAJPEAUIRpcStubBuffer@@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CStdStubBuffer2_QueryInterface(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?ConvertJsonValueToVariant@@YAJPEAUIJsonValue@@PEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ConvertJsonValueToVariant(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?CreateProviderAggregator@Nfp@@YAJ_NPEAPEAUIProviderAggregator@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_CreateProviderAggregator(void* self, bool p0, void* p1) {
    using Fn = std::int32_t (*)(void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(self, p0, p1);
}

// RVA 0x173480; ?CreateQueryStringBuilder@@YAJPEAPEAUIQueryStringBuilder@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateQueryStringBuilder(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?CvInitialize@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CvInitialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?CvUninitialize@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CvUninitialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?DecodeWspHeaders@@YAJPEAEKPEAPEAEPEAKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DecodeWspHeaders(void* p0, std::uint32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x173480; ?DumpAllManifests@@YAJQEBGPEAUIRtlSystemIsolationLayer@Rtl@Windows@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DumpAllManifests(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?ExpandCabFile@@YAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ExpandCabFile(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?FveDeleteRecoveryPasswordsFromCloudDomain@@YAJPEBGPEAU_FVE_AAD_DELETE_REQUEST@@KPEAH2PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FveDeleteRecoveryPasswordsFromCloudDomain(const void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x173480; ?FveGetAllRecoveryPasswordsFromCloudDomain@@YAJPEAKPEAPEAPEAU_FVE_AAD_GET_RESPONSE@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FveGetAllRecoveryPasswordsFromCloudDomain(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?FveGetSkyDriveRecoveryPasswordBackupAccount@@YAJPEAGKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FveGetSkyDriveRecoveryPasswordBackupAccount(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?FveRecoveryPasswordAccountStrToBufObfuscate@@YAJPEAG0KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FveRecoveryPasswordAccountStrToBufObfuscate(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173480; ?GetAndSendSigningInfo@@YAJQEBG000@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetAndSendSigningInfo(const void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173480; ?HcsGetWorkerProcessJob@@YAJPEAUHCS_SYSTEM__@@KKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HcsGetWorkerProcessJob(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173480; ?HvsiPolicyManager_SendPolicyChangedWnf@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_HvsiPolicyManager_SendPolicyChangedWnf() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?HvsiPolicyManager_SendWnfs@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_HvsiPolicyManager_SendWnfs() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?LoadJsonFromFile@@YAJPEBGPEAPEAUIJsonValue@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadJsonFromFile(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?MapExceptionToHResult@@YAJAEBVexception@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapExceptionToHResult(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?NoiseCloseHandle@@YAJPEAUNOISE_HANDLE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NoiseCloseHandle(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?NoiseHandshakeGetHash@@YAJPEAUNOISE_HANDLE__@@KPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NoiseHandshakeGetHash(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173480; ?NoiseHandshakeInitialize@@YAJPEAUNOISE_HANDLE__@@QEBGQEAX11_NQEAEK24K4K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NoiseHandshakeInitialize(void* p0, const void* p1, const void* p2, const void* p3, const void* p4, bool p5, const void* p6, std::uint32_t p7, const void* p8, const void* p9, std::uint32_t p10, const void* p11, std::uint32_t p12) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, const void*, bool, const void*, std::uint32_t, const void*, const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x173480; ?NoiseHandshakeProcessMessage@@YAJPEAUNOISE_HANDLE__@@QEAEKKPEAEPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NoiseHandshakeProcessMessage(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x173480; ?NoiseOpenHandle@@YAJPEAPEAUNOISE_HANDLE__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NoiseOpenHandle(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?NoiseTransportMesssageDecrypt@@YAJPEAUNOISE_HANDLE__@@QEAEKKPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NoiseTransportMesssageDecrypt(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x173480; ?NoiseTransportMesssageEncrypt@@YAJPEAUNOISE_HANDLE__@@QEAEKKPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NoiseTransportMesssageEncrypt(void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x173480; ?OpenContainerDownloadsFolderOnHost@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_OpenContainerDownloadsFolderOnHost() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?PAL_AllowNetworkInterface@Nfp@@YAJAEAU_GUID@@PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_AllowNetworkInterface(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(self, p0, p1);
}

// RVA 0x173480; ?PAL_ConvertAppIdToPackageName@Nfp@@YAJPEAGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_ConvertAppIdToPackageName(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(self, p0, p1);
}

// RVA 0x173480; ?PAL_CreateForegroundNotifier@Nfp@@YAJKPEAUIForegroundNotification@1@_NPEAPEAUIForegroundNotifier@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_CreateForegroundNotifier(void* self, std::uint32_t p0, void* p1, bool p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, bool, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x173480; ?PAL_GetCallingApplicationInfo@Nfp@@YAJPEAPEAGPEAPEAXPEAK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_GetCallingApplicationInfo(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x173480; ?PAL_IsCallerAssignedAccessUser@Nfp@@YAJKPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_IsCallerAssignedAccessUser(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(self, p0, p1);
}

// RVA 0x173480; ?PAL_IsInteractiveApplicationId@Nfp@@YAJPEBGKPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_IsInteractiveApplicationId(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(self, p0, p1, p2);
}

// RVA 0x173480; ?PAL_OpenProcessForQuery@Nfp@@YAJHKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_OpenProcessForQuery(void* self, std::int32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(self, p0, p1, p2);
}

// RVA 0x173480; ?PAL_ServiceFreeTransientObjectSecurityAttribute@Nfp@@YAJPEAPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_ServiceFreeTransientObjectSecurityAttribute(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(self, p0);
}

// RVA 0x173480; ?PAL_ServiceQueryTransientObjectSecurityAttribute@Nfp@@YAJPEBGPEAPEAU_SECURITY_ATTRIBUTES@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Nfp_PAL_ServiceQueryTransientObjectSecurityAttribute(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(self, p0, p1);
}

// RVA 0x173480; ?ParseJson@@YAJPEBGPEAPEAUIJsonValue@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ParseJson(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?RsopAccessCheckByTypeInternal@@YAJPEAX00KPEAU_OBJECT_TYPE_LIST@@KPEAU_GENERIC_MAPPING@@PEAU_PRIVILEGE_SET@@PEAK4PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopAccessCheckByTypeInternal(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5, void* p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x173480; ?RsopFileAccessCheckInternal@@YAJPEAGPEAXKPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopFileAccessCheckInternal(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x173480; ?RsopResetPolicySettingStatusInternal@@YAJKPEAUIWbemServices@@PEAUIWbemClassObject@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopResetPolicySettingStatusInternal(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?RsopSetPolicySettingStatusInternal@@YAJKPEAUIWbemServices@@PEAUIWbemClassObject@@KPEAU_POLICYSETTINGSTATUSINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RsopSetPolicySettingStatusInternal(std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x173480; ?SetupForOfflineRollback@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_SetupForOfflineRollback() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?SubmitRequestForData@@YAJPEBGK00PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubmitRequestForData(const void* p0, std::uint32_t p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x173480; ?SubmitRequestForSettings@@YAJPEBGK00PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubmitRequestForSettings(const void* p0, std::uint32_t p1, const void* p2, const void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x173480; ?Tpm20CanClearUsingAuthPolicy@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20CanClearUsingAuthPolicy(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?Tpm20ClearUsingAuthPolicy@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20ClearUsingAuthPolicy() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?Tpm20GetCompleteManufacturerVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20GetCompleteManufacturerVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?Tpm20GetResetResumeCount@@YAJPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20GetResetResumeCount(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?Tpm20IsResetLockoutCountNeeded@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20IsResetLockoutCountNeeded(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?Tpm20ResetLockoutCountIfNeeded@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Tpm20ResetLockoutCountIfNeeded(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmAddBlockedCommand@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmAddBlockedCommand(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmCertCheckEkCertMatchedEkPub@@YAJPEAEI0I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertCheckEkCertMatchedEkPub(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173480; ?TpmCertDeleteHealthCert@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertDeleteHealthCert(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmCertDeleteHealthEndpoint@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertDeleteHealthEndpoint() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?TpmCertGetCurrentProtocolVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetCurrentProtocolVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmCertGetEkCertFromWeb@@YAJIHPEAEI0PEAIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetEkCertFromWeb(std::uint32_t p0, std::int32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x173480; ?TpmCertGetEkCertFromWebEx@@YAJIHPEAEI0PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetEkCertFromWebEx(std::uint32_t p0, std::int32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x173480; ?TpmCertGetFormattedHASUrl@@YAJPEAXIPEAGIPEAEPEAI13131PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetFormattedHASUrl(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x173480; ?TpmCertGetFormattedUrl@@YAJPEAXIPEAEIPEAGPEAI232PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetFormattedUrl(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x173480; ?TpmCertGetFwLinkId@@YAJIIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetFwLinkId(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?TpmCertGetHealthCert@@YAJPEAIPEAEPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthCert(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?TpmCertGetHealthCorrelationId@@YAJPEAGPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthCorrelationId(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?TpmCertGetHealthEndpoint@@YAJPEAGPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthEndpoint(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmCertGetHealthForceRetrieve@@YAJPEAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthForceRetrieve(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmCertGetHealthStatusCode@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthStatusCode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmCertGetHealthStatusRequestBlob@@YAJPEAEI0I0I0PEAIPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetHealthStatusRequestBlob(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x173480; ?TpmCertGetIsActiveZeroExhaust@@YAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetIsActiveZeroExhaust(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmCertGetMaximumSupportedProtocolVersion@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetMaximumSupportedProtocolVersion(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmCertGetPreferredMaximumProtocolVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetPreferredMaximumProtocolVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmCertGetTpmManufacturerId@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertGetTpmManufacturerId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmCertInstallEkCertInRegistry@@YAJPEAEI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertInstallEkCertInRegistry(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmCertInstallNvEkCerts@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertInstallNvEkCerts() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?TpmCertPostHealthXmlData@@YAJPEAEIIIPEBG10PEAIPEAG22@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertPostHealthXmlData(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x173480; ?TpmCertQueryEkPub@@YAJPEAEPEAIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertQueryEkPub(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?TpmCertSetHealthEndpoint@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertSetHealthEndpoint(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmCertSetHealthForceRetrieve@@YAJHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertSetHealthForceRetrieve(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmCertSetHealthStatusCode@@YAJIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertSetHealthStatusCode(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmCertSetPreferredMaximumProtocolVersion@@YAJIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertSetPreferredMaximumProtocolVersion(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmCertVerifyHealthCertFromWeb@@YAJPEAEI0IPEAG0I1PEAI12@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCertVerifyHealthCertFromWeb(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x173480; ?TpmChangeOwnerAuth@@YAJPEBG0EE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmChangeOwnerAuth(const void* p0, const void* p1, std::uint8_t p2, std::uint8_t p3) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint8_t, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173480; ?TpmCheckCreateWindowsAIK@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCheckCreateWindowsAIK(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmClear@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmClear(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmClearUsingPhysicalPresence@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmClearUsingPhysicalPresence() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?TpmClearWithPolicyOrPPI@@YAJPEA_NPEAW4TPMClearStates@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmClearWithPolicyOrPPI(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmConvertToOwnerAuth@@YAJPEBGPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmConvertToOwnerAuth(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?TpmCreateEndorsementKeyPair@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmCreateEndorsementKeyPair() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?TpmDeleteOwnerAuth@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmDeleteOwnerAuth() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?TpmDisable@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmDisable(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmDisableAutoProvisioning@@YAJE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmDisableAutoProvisioning(std::uint8_t p0) {
    using Fn = std::int32_t (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmEKCertValidateAndCleanup@@YAJPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmEKCertValidateAndCleanup(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmEnable@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmEnable(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmEnableAutoProvisioning@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmEnableAutoProvisioning() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?TpmEnrollWindowsAikCertificate@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmEnrollWindowsAikCertificate() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?TpmFetchEkCertificate@@YAJIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmFetchEkCertificate(std::uint32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmGatherLogs@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGatherLogs(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmGetCapLockoutInfo@@YAJPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetCapLockoutInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmGetDeviceInformation@@YAJPEAUTPMDeviceInformation@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetDeviceInformation(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmGetDictionaryAttackParameters@@YAJPEAI00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetDictionaryAttackParameters(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?TpmGetEffectiveGroupPolicyOwnerAuthLevel@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetEffectiveGroupPolicyOwnerAuthLevel(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmGetEndorsementKeyCertificateState@@YAJPEAW4TpmEKCertState@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetEndorsementKeyCertificateState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmGetHealthCertRequest@@YAJIHPEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetHealthCertRequest(std::uint32_t p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173480; ?TpmGetInformationFromTcgLog@@YAJGIQEAEI0I0I0PEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetInformationFromTcgLog(std::uint16_t p0, std::uint32_t p1, const void* p2, std::uint32_t p3, const void* p4, std::uint32_t p5, const void* p6, std::uint32_t p7, const void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x173480; ?TpmGetInstalledEkCertificateCount@@YAJPEAI00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetInstalledEkCertificateCount(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?TpmGetIntelMEFirmwareVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetIntelMEFirmwareVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmGetIsClearPossible@@YAJPEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetIsClearPossible(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmGetNumberOfEkCertsInNV@@YAJPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetNumberOfEkCertsInNV(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmGetOrderlyShutdownInfo@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOrderlyShutdownInfo(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmGetOwnerAuth@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOwnerAuth(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmGetOwnerAuthForEscrow@@YAJPEAIPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOwnerAuthForEscrow(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?TpmGetOwnerAuthStatus@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOwnerAuthStatus(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmGetOwnershipAuthBits@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetOwnershipAuthBits(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmGetPPIVersion@@YAJPEAGIPEAI1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPPIVersion(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173480; ?TpmGetPcrValuesFromHardware@@YAJPEAGPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPcrValuesFromHardware(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?TpmGetPhysicalPresenceConfirmationStatus@@YAJIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPhysicalPresenceConfirmationStatus(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmGetPhysicalPresenceRequest@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPhysicalPresenceRequest(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmGetPhysicalPresenceResponse@@YAJPEAI0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPhysicalPresenceResponse(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmGetPhysicalPresenceTransition@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPhysicalPresenceTransition(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmGetPssSalt@@YAJPEAKPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetPssSalt(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?TpmGetRandomAuthValue@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetRandomAuthValue(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmGetSignedEKFromVendorCommand@@YAJIPEAEI0PEAI1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetSignedEKFromVendorCommand(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x173480; ?TpmGetSrkADThumbprint@@YAJIPEBEPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetSrkADThumbprint(std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173480; ?TpmGetSrkPublicKeyModulus@@YAJPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetSrkPublicKeyModulus(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmGetTcgLog@@YAJPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetTcgLog(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmGetTpmVersion@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetTpmVersion(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmGetVerificationRequest@@YAJIPEAEIPEAG0PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGetVerificationRequest(std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x173480; ?TpmGet_IsPpiVersion12@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_IsPpiVersion12(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmGet_IsTpmPresent@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_IsTpmPresent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmGet_IsTpmVersion20@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_IsTpmVersion20(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmGet_ManufacturerId@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_ManufacturerId(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmGet_ManufacturerVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_ManufacturerVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmGet_ManufacturerVersionInfo@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_ManufacturerVersionInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmGet_PhysicalPresenceVersionInfo@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_PhysicalPresenceVersionInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmGet_SpecVersion@@YAJPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmGet_SpecVersion(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmHasVulnerableFW@@YAJPEA_NPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmHasVulnerableFW(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmHealthCertGetAndVerify@@YAJPEBGPEAIPEAG1PEAU_FILETIME@@PEAE1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmHealthCertGetAndVerify(const void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x173480; ?TpmImportOwnerAuth@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmImportOwnerAuth(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmIsActivated@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsActivated(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmIsAutoProvisioningEnabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsAutoProvisioningEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmIsAutoProvisioningEnabledEx@@YAJPEAE0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsAutoProvisioningEnabledEx(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmIsCommandBlocked@@YAJIPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsCommandBlocked(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmIsCommandPresent@@YAJIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsCommandPresent(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmIsEnabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmIsEndorsementKeyPairPresent@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsEndorsementKeyPairPresent(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmIsFIPS@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsFIPS(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmIsKeyAttestationCapable@@YAJPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsKeyAttestationCapable(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmIsLockedOut@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsLockedOut(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmIsOwned@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsOwned(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmIsOwnerClearDisabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsOwnerClearDisabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmIsOwnershipAllowed@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsOwnershipAllowed(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmIsPhysicalClearDisabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsPhysicalClearDisabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmIsPhysicalPresenceHardwareEnabled@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsPhysicalPresenceHardwareEnabled(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmIsReady@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsReady(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmIsReadyInformation@@YAJPEAEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsReadyInformation(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmIsSrkAuthCompatible@@YAJPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmIsSrkAuthCompatible(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmOwnerAuthEscrowed@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmOwnerAuthEscrowed(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmPrepForNgc@@YAJPEAE0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmPrepForNgc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmProvision@@YAJEEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmProvision(std::uint8_t p0, std::uint8_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint8_t, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?TpmRemoveBlockedCommand@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRemoveBlockedCommand(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmRemoveRegisteredWindowsAIK@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRemoveRegisteredWindowsAIK() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?TpmResetAuthLockOut@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmResetAuthLockOut(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmResetSrkAuth@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmResetSrkAuth(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmRetrieveEkCertOrReschedule@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveEkCertOrReschedule() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?TpmRetrieveEkCertificate@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveEkCertificate() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?TpmRetrieveEkCertificateURL@@YAJPEAGIPEAI_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveEkCertificateURL(void* p0, std::uint32_t p1, void* p2, bool p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173480; ?TpmRetrieveHealthCertOrReschedule@@YAJPEAGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveHealthCertOrReschedule(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x173480; ?TpmRetrieveHealthCertificate@@YAJPEBGHPEAIPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmRetrieveHealthCertificate(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173480; ?TpmSelfTest@@YAJPEAIPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSelfTest(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmSetDictionaryAttackParameters@@YAJPEBGIII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSetDictionaryAttackParameters(const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173480; ?TpmSetPhysicalPresenceRequest@@YAJI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSetPhysicalPresenceRequest(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmSetPhysicalPresenceRequestEx@@YAJII@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSetPhysicalPresenceRequestEx(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?TpmSetToLegacyDictionaryAttackParameters@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmSetToLegacyDictionaryAttackParameters() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?TpmTakeOwnership@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmTakeOwnership(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?TpmVerifyDeviceHealth@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmVerifyDeviceHealth() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?TpmWriteInformationSnapshotFile@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TpmWriteInformationSnapshotFile(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?UpdateContainerSandboxInternal@@YAJPEBG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateContainerSandboxInternal(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1);
}

// RVA 0x173480; ?VerifySelfSignedImageFile@@YAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VerifySelfSignedImageFile(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?WSDRemoveFirewallCheck@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WSDRemoveFirewallCheck(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?WldpIsProductionConfiguration@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpIsProductionConfiguration(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?WldpIsWcosProductionConfiguration@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpIsWcosProductionConfiguration(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?WldpQueryWindowsLockdownMode@@YAJPEAW4WLDP_WINDOWS_LOCKDOWN_MODE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpQueryWindowsLockdownMode(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?WldpQueryWindowsLockdownRestriction@@YAJPEAW4WLDP_WINDOWS_LOCKDOWN_RESTRICTION@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpQueryWindowsLockdownRestriction(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0);
}

// RVA 0x173480; ?WldpResetProductionConfiguration@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpResetProductionConfiguration() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?WldpResetWcosProductionConfiguration@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpResetWcosProductionConfiguration() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target();
}

// RVA 0x173480; ?efswrt_GetEnterpriseActionForCopy@@YAJPEAX0PEBG1KHHPEAPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_efswrt_GetEnterpriseActionForCopy(void* p0, void* p1, const void* p2, const void* p3, std::uint32_t p4, std::int32_t p5, std::int32_t p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::uint32_t, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x173480; ?efswrt_ProtectFileToIdentity@@YAJPEBG0K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_efswrt_ProtectFileToIdentity(const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173480U)));
    return target(p0, p1, p2);
}

// RVA 0x1737B0; ?HvsiPolicyManager_GetRebootNeeded@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_HvsiPolicyManager_GetRebootNeeded() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1737B0U)));
    return target();
}

// RVA 0x1737B0; ?HvsiPolicyManager_IsWdagInstalled@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_HvsiPolicyManager_IsWdagInstalled() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1737B0U)));
    return target();
}

// RVA 0x1737B0; ?IsFileLaunchForWdagEnabled@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_IsFileLaunchForWdagEnabled() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1737B0U)));
    return target();
}

// RVA 0x1737B0; ?IsPlatformModeEnabled@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_IsPlatformModeEnabled() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1737B0U)));
    return target();
}

// RVA 0x1737B0; ?IsSaveFilesToHostEnabled@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_IsSaveFilesToHostEnabled() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1737B0U)));
    return target();
}

// RVA 0x1737B0; ?KerbKdcReplyContainsTgt@@YAEPEAUKERB_ENCRYPTED_KDC_REPLY@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_KerbKdcReplyContainsTgt(void* p0) {
    using Fn = std::uint8_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1737B0U)));
    return target(p0);
}

// RVA 0x1737B0; ?PAL_IsMachineDomainJoined@Nfp@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool Nfp_PAL_IsMachineDomainJoined(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1737B0U)));
    return target(self);
}

// RVA 0x1739D0; ?LsaOfflineOpenPolicyExternal@@YAJPEAG000PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LsaOfflineOpenPolicyExternal(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1739D0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1739D0; ?SamOfflineConnectExternal@@YAJPEAG000PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SamOfflineConnectExternal(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1739D0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x173A30; ?CleanBrowserEmulationCache@@YAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CleanBrowserEmulationCache(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0);
}

// RVA 0x173A30; ?ClearSessionBasedEmulationData@@YAJHPEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ClearSessionBasedEmulationData(std::int32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1);
}

// RVA 0x173A30; ?CoInternetGetBrowserEmulationState@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetGetBrowserEmulationState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0);
}

// RVA 0x173A30; ?CoInternetGetBrowserUserAgentMode@@YAJPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetGetBrowserUserAgentMode(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0);
}

// RVA 0x173A30; ?CoInternetSetBrowserEmulationState@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetSetBrowserEmulationState(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0);
}

// RVA 0x173A30; ?CoInternetSetBrowserUserAgentMode@@YAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CoInternetSetBrowserUserAgentMode(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0);
}

// RVA 0x173A30; ?CreateBrowserEmulationFilter@@YAJHPEAPEAUIBrowserEmulationFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateBrowserEmulationFilter(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1);
}

// RVA 0x173A30; ?CreateDomainListBrowserEmulationFilter@@YAJHPEAPEAUIDomainListBrowserEmulationFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDomainListBrowserEmulationFilter(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1);
}

// RVA 0x173A30; ?CreateIETldListManager@@YAJPEAPEAUIIETldListManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateIETldListManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0);
}

// RVA 0x173A30; ?CreateReadOnlyBrowserEmulationFilter@@YAJHPEAPEAUIReadOnlyBrowserEmulationFilter@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateReadOnlyBrowserEmulationFilter(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1);
}

// RVA 0x173A30; ?DeleteBrowserEmulationUserData@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteBrowserEmulationUserData(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0);
}

// RVA 0x173A30; ?DoesSiteRequireActiveX@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DoesSiteRequireActiveX(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1);
}

// RVA 0x173A30; ?DoesSiteRequireVBScript@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DoesSiteRequireVBScript(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1);
}

// RVA 0x173A30; ?GetActiveXCompatFlags@@YAJPEAUIUri@@PEAHPEAU_GUID@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetActiveXCompatFlags(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173A30; ?GetMinLayoutWidthFromCVList@@YAJPEAUIUri@@PEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMinLayoutWidthFromCVList(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1);
}

// RVA 0x173A30; ?GetZoneFromFileUri@@YAJPEAUIUri@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromFileUri(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1);
}

// RVA 0x173A30; ?GetZoneFromUriPrivate@@YAJPEAUIInternetSecurityManagerEx2@@PEAUIUri@@PEAKKPEAPEAG2K2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromUriPrivate(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x173A30; ?GetZoneFromUrlPrivate@@YAJPEAUIInternetSecurityManager@@PEBGPEAKKK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromUrlPrivate(void* p0, const void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x173A30; ?GetZoneFromUrlPrivateForWebPlatform@@YAJPEAUIWebPlatformSecurityManager@@PEAUIUri@@PEAKKPEAPEAG2K2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetZoneFromUrlPrivateForWebPlatform(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x173A30; ?IEGetZoneIUri@@YAJPEAUIUri@@HPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IEGetZoneIUri(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173A30; ?IEGetZoneIUriEx@@YAJPEAUIUri@@HPEAK1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IEGetZoneIUriEx(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173A30; ?InitializeChannelBasedConnectionForProviderProxy@@YAJPEAUHWND__@@IK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeChannelBasedConnectionForProviderProxy(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1, p2);
}

// RVA 0x173A30; ?IsRedirectToBrokerNeeded@@YAJPEBGPEBX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsRedirectToBrokerNeeded(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1);
}

// RVA 0x173A30; ?LCIEGetRedirectionPolicyForURL2@@YAJPEBGHHKPEAKPEAHPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LCIEGetRedirectionPolicyForURL2(const void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x173A30; ?LCIEGetRedirectionPolicyForURL@@YAJPEBGHHKPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LCIEGetRedirectionPolicyForURL(const void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x173A30; ?MapBrowserEmulationStateToUserAgent@@YAJPEBXPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapBrowserEmulationStateToUserAgent(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1);
}

// RVA 0x173A30; ?MapUriToBrowserEmulationState@@YAJPEAUIInternetSecurityManagerEx2@@PEAUIUri@@HPEAXPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapUriToBrowserEmulationState(void* p0, void* p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x173A30; ?RegisterPermanentUrlRedirectionPolicyManager@@YAJPEAUIUrlRedirectionPolicyManager@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterPermanentUrlRedirectionPolicyManager(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0);
}

// RVA 0x173A30; ?ShouldAllowBFCaching@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowBFCaching(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1);
}

// RVA 0x173A30; ?ShouldAllowFlashForImmersiveBrowser@@YAJPEAUIUri@@HPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowFlashForImmersiveBrowser(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1, p2);
}

// RVA 0x173A30; ?ShouldAllowGDITextMetrics@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowGDITextMetrics(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1);
}

// RVA 0x173A30; ?ShouldAllowNaturalTextMetrics@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldAllowNaturalTextMetrics(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1);
}

// RVA 0x173A30; ?ShouldEnableUTF8QueryString@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldEnableUTF8QueryString(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1);
}

// RVA 0x173A30; ?ShouldRestrictPrerender@@YAJPEAUIUri@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShouldRestrictPrerender(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target(p0, p1);
}

// RVA 0x173A30; ?UnregisterPermanentUrlRedirectionPolicyManager@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_UnregisterPermanentUrlRedirectionPolicyManager() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target();
}

// RVA 0x173A30; ?Urlmon_CleanIETldListCache@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_Urlmon_CleanIETldListCache() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A30U)));
    return target();
}

// RVA 0x173A50; ?EventAccessControlDLOAD@@YAKPEAU_GUID@@KPEAXKE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EventAccessControlDLOAD(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, std::uint8_t p4) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, std::uint32_t, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A50U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x173A50; ?EventAccessQueryDLOAD@@YAKPEAU_GUID@@PEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EventAccessQueryDLOAD(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A50U)));
    return target(p0, p1, p2);
}

// RVA 0x173A50; ?EventAccessRemoveDLOAD@@YAKPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_EventAccessRemoveDLOAD(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A50U)));
    return target(p0);
}

// RVA 0x173A50; ?ProcessTraceBufferDecrementReferenceDLOAD@@YAKPEBUETW_BUFFER_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ProcessTraceBufferDecrementReferenceDLOAD(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A50U)));
    return target(p0);
}

// RVA 0x173A50; ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ProcessTraceDLOAD(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A50U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173A50; ?QueryAllTracesWDLOAD@@YAKPEAPEAU_EVENT_TRACE_PROPERTIES@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_QueryAllTracesWDLOAD(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A50U)));
    return target(p0, p1, p2);
}

// RVA 0x173A50; ?StartTraceWDLOAD@@YAKPEA_KPEBGPEAU_EVENT_TRACE_PROPERTIES@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_StartTraceWDLOAD(void* p0, const void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A50U)));
    return target(p0, p1, p2);
}

// RVA 0x173A50; ?StopTraceWDLOAD@@YAKPEA_KPEBGPEAU_EVENT_TRACE_PROPERTIES@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_StopTraceWDLOAD(void* p0, const void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173A50U)));
    return target(p0, p1, p2);
}

// RVA 0x173BE0; ?GetCatalogCRMClerk@@YAJPEAPEAUICrmLogControl@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCatalogCRMClerk(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173BE0U)));
    return target(p0);
}

// RVA 0x173BE0; ?GetObjectContext@@YAJPEAPEAUIObjectContext@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetObjectContext(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173BE0U)));
    return target(p0);
}

// RVA 0x173C40; ?ActivatorUpdateForIsRouterChanges@@YAJPEAUISimpleTableDispenser@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ActivatorUpdateForIsRouterChanges(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173C40U)));
    return target(p0, p1);
}

// RVA 0x173C40; ?FreezeLocalTransactionManagers@@YAJKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FreezeLocalTransactionManagers(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173C40U)));
    return target(p0, p1);
}

// RVA 0x173C40; ?ThawLocalTransactionManagers@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ThawLocalTransactionManagers() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173C40U)));
    return target();
}

// RVA 0x173C40; ?UpdateFromAppChange@@YAJPEAUISimpleTableDispenser@@PEAUISimpleTableWrite@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateFromAppChange(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173C40U)));
    return target(p0, p1);
}

// RVA 0x173CB0; ?CvCreateDataSource@@YAJKGKPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CvCreateDataSource(std::uint32_t p0, std::uint16_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint16_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173CB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173CF0; ?ServerGetApplicationType@@YAJPEAUISimpleTableDispenser@@AEBU_GUID@@PEAW4__MIDL___MIDL_itf_registrar_0000_0000_0001@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ServerGetApplicationType(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173CF0U)));
    return target(p0, p1, p2);
}

// RVA 0x173EB0; ?GetMTAThreadPoolMetrics@@YAHPEAUMTA_METRICS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetMTAThreadPoolMetrics(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173EB0U)));
    return target(p0);
}

// RVA 0x1742F0; ?GetAutoUpdatePolicy@@YAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetAutoUpdatePolicy(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1742F0U)));
    return target(p0);
}

// RVA 0x1742F0; ?ReleaseAutoUpdatePolicy@@YAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseAutoUpdatePolicy(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1742F0U)));
    return target(p0);
}

// RVA 0x1742F0; ?ReleaseEnterprisePolicyValue@@YAJPEAPEAUtagEnterprisePolicyValue_V1@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseEnterprisePolicyValue(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1742F0U)));
    return target(p0);
}

// RVA 0x1742F0; ?ReleaseUpdatePolicyValue@@YAJPEAPEAUtagUpdatePolicyValue_V1@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseUpdatePolicyValue(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1742F0U)));
    return target(p0);
}

// RVA 0x1743B0; ?DuiCreateObject@@YAJAEBU_GUID@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DuiCreateObject(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1743B0U)));
    return target(p0, p1, p2);
}

// RVA 0x174470; ?TpmSetInstance@@YAEPEAVCTpmCoreClass@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_TpmSetInstance(void* p0) {
    using Fn = std::uint8_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x174470U)));
    return target(p0);
}

// RVA 0x174570; ?DrawGadgetTree@@YAHPEAUHGADGET__@@PEAUHDC__@@PEBUtagRECT@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DrawGadgetTree(void* p0, void* p1, const void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x174570U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x174B70; ?GetIslandCount@@YAKPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetIslandCount(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x174B70U)));
    return target(p0);
}

// RVA 0x174B90; ?GetPeripheralNameByMask@@YAPEAGK@Z; PDB internal.
[[nodiscard]] inline void* global_GetPeripheralNameByMask(std::uint32_t p0) {
    using Fn = void* (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x174B90U)));
    return target(p0);
}

// RVA 0x174BA0; ?GetWorstPlatformMitigationLevel@@YAKPEAW4HgMitigationLevel@@PEAK1@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetWorstPlatformMitigationLevel(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x174BA0U)));
    return target(p0, p1, p2);
}

// RVA 0x174BC0; ?HGTNI_GetIslandCount@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HGTNI_GetIslandCount(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x174BC0U)));
    return target(p0, p1);
}

// RVA 0x174BE0; ?HGTNI_GetWorstPlatformMitigationLevel@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@PEAW4HgMitigationLevel@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HGTNI_GetWorstPlatformMitigationLevel(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x174BE0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x174C40; ?HotPlugEjectDevice@@YAKPEAUHWND__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugEjectDevice(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x174C40U)));
    return target(p0, p1, p2);
}

// RVA 0x174C40; ?HotPlugEjectDeviceEx@@YAKPEAUHWND__@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HotPlugEjectDeviceEx(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x174C40U)));
    return target(p0, p1, p2);
}

// RVA 0x175260; ?HvsiPostEncodedVectorBuffer@@YAJAEBU_GUID@@KPEAEAEA_N22AEA_K33@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HvsiPostEncodedVectorBuffer(const void* p0, std::uint32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x175260U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x1753C0; ?KerbClientBuildAsReqAuthenticator@@YAJPEAU_KERB_ENCRYPTION_KEY@@0PEAUKERB_ADJUSTED_TIME@@PEAUKERB_PA_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildAsReqAuthenticator(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1753C0; ?KerbClientBuildEncryptedAuthData@@YAJKPEAU_KERB_ENCRYPTION_KEY@@PEAUPKERB_AUTHORIZATION_DATA_s@@PEAUKERB_ENCRYPTED_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildEncryptedAuthData(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1753C0; ?KerbClientBuildExplicitArmorKey@@YAJPEAU_KERB_ENCRYPTION_KEY@@0000@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildExplicitArmorKey(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1753C0; ?KerbClientBuildFastArmoredKdcRequest@@YAJPEAUKERB_KDC_REQUEST@@PEAUKERB_PA_DATA@@PEAUKrbFastArmor@@PEAU_KERB_ENCRYPTION_KEY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildFastArmoredKdcRequest(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1753C0; ?KerbClientBuildKerbPriv@@YAJPEAU_KERB_RPC_HOST_ADDRESS@@JPEAEKPEAKPEAU_KERB_MESSAGE_BUFFER@@PEAU_KERB_ENCRYPTION_KEY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildKerbPriv(void* p0, std::int32_t p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1753C0; ?KerbClientBuildTicketArmorKey@@YAJPEAU_KERB_ENCRYPTION_KEY@@00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientBuildTicketArmorKey(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1, p2);
}

// RVA 0x1753C0; ?KerbClientComputeTgsChecksum@@YAJPEAUKERB_KDC_REQUEST_BODY@@PEAU_KERB_ENCRYPTION_KEY@@KPEAUKERB_CHECKSUM@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientComputeTgsChecksum(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1753C0; ?KerbClientDecryptApReply@@YAJPEAUKERB_ENCRYPTED_DATA@@PEAU_KERB_ENCRYPTION_KEY@@PEAPEAUKERB_ENCRYPTED_AP_REPLY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientDecryptApReply(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1, p2);
}

// RVA 0x1753C0; ?KerbClientDecryptPacCredentials@@YAJPEAU_KERB_ENCRYPTION_KEY@@KKKPEAEPEAPEAU_SECPKG_SUPPLEMENTAL_CRED_ARRAY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientDecryptPacCredentials(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1753C0; ?KerbClientPackApReply@@YAJPEAUKERB_AP_REPLY@@PEAUKERB_ENCRYPTED_AP_REPLY@@PEAU_KERB_ENCRYPTION_KEY@@PEAPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientPackApReply(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1753C0; ?KerbClientPackAsn1Buffer@@YAJPEAXKPEAU_KERB_ASN1_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientPackAsn1Buffer(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1, p2);
}

// RVA 0x1753C0; ?KerbClientSharedInit@@YAJPEBU_KerbClientConfiguration@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientSharedInit(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0);
}

// RVA 0x1753C0; ?KerbClientUnpackAsn1BufferVoid@@YAJAEBU_KERB_ASN1_DATA@@KPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientUnpackAsn1BufferVoid(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1, p2);
}

// RVA 0x1753C0; ?KerbClientUnpackKdcReplyBody@@YAJPEAUKERB_ENCRYPTED_DATA@@PEAU_KERB_ENCRYPTION_KEY@@1KKPEAKPEAPEAU2@PEAJPEAPEAUKERB_ENCRYPTED_KDC_REPLY@@PEAU_DMSA_KEY_PACKAGE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientUnpackKdcReplyBody(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x1753C0; ?KerbClientUpdateSharedConfiguration@@YAJPEAU_KerbSharedConfiguration@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientUpdateSharedConfiguration(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1);
}

// RVA 0x1753C0; ?KerbClientVerifyChecksum@@YAJPEAU_KERB_ENCRYPTION_KEY@@KKPEBEK1PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyChecksum(void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, std::uint32_t p4, const void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1753C0; ?KerbClientVerifyEncryptedChallengePaData@@YAJPEAU_KERB_ENCRYPTION_KEY@@0PEAUKERB_PA_DATA@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyEncryptedChallengePaData(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1753C0; ?KerbClientVerifyFastArmoredKdcReply@@YAJPEAUKERB_KDC_REQUEST@@PEAPEAUKERB_KDC_REPLY@@PEAU_KERB_ENCRYPTION_KEY@@2PEAT_LARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyFastArmoredKdcReply(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1753C0; ?KerbClientVerifyFastArmoredKerbError@@YAJHPEAPEAUKERB_ERROR@@PEAU_KERB_ENCRYPTION_KEY@@PEAPEAUKrbFastResponse@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyFastArmoredKerbError(std::int32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1753C0; ?KerbClientVerifyFastArmoredTgsReply@@YAJPEAUKERB_KDC_REQUEST@@PEAPEAUKERB_KDC_REPLY@@PEAU_KERB_ENCRYPTION_KEY@@22PEAT_LARGE_INTEGER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyFastArmoredTgsReply(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1753C0; ?KerbClientVerifyPrivMessage@@YAJPEAUKERB_PRIV_MESSAGE@@PEAU_KERB_ENCRYPTION_KEY@@PEAU_KERB_MESSAGE_BUFFER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbClientVerifyPrivMessage(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1, p2);
}

// RVA 0x1753C0; ?KerbDHGetLittleEndianPublicKey@@YAJPEAXPEAU_CRYPTOAPI_BLOB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbDHGetLittleEndianPublicKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1);
}

// RVA 0x1753C0; ?KerbDHGetSharedSecretFromCapiKeyBuffer@@YAJPEAXAEBU_CRYPTOAPI_BLOB@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbDHGetSharedSecretFromCapiKeyBuffer(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1, p2);
}

// RVA 0x1753C0; ?KerbPackKdcReplyWithEncryptedSessionKey@@YAJPEAUKERB_ENCRYPTED_KDC_REPLY@@PEAXP6AJ1PEAU_KERB_ENCRYPTION_KEY@@2@ZKPEAU_KERB_ASN1_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbPackKdcReplyWithEncryptedSessionKey(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753C0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1753D0; ?KerbDHCreateBCryptKey@@YAJAEBU_CERT_X942_DH_PARAMETERS@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KerbDHCreateBCryptKey(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1753D0U)));
    return target(p0, p1);
}

// RVA 0x175760; ?UrlmonCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UrlmonCreateInstance(const void* p0, void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x175760U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1761D0; ?PAL_BluetoothFindFirstRadio@Nfp@@YAPEAXPEBU_BLUETOOTH_FIND_RADIO_PARAMS@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline void* Nfp_PAL_BluetoothFindFirstRadio(void* self, const void* p0, void* p1) {
    using Fn = void* (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1761D0U)));
    return target(self, p0, p1);
}

// RVA 0x177D00; ?WldpQueryPolicySettingEnabled2@@YAJPEBGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WldpQueryPolicySettingEnabled2(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x177D00U)));
    return target(p0, p1);
}

// RVA 0x178050; ?DtcGetTransactionManagerExW@@YAJPEAG0AEBU_GUID@@KPEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DtcGetTransactionManagerExW(void* p0, void* p1, const void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x178050U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x17C520; ??__Fempty@?1??get_reports@TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ@YAXXZ; PDB internal.
inline void empty__dynamic_atexit_destructor(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17C520U)));
    target(self);
}

} // namespace windissect_calls
