// Windissect recovered ABI metadata. DO NOT EDIT.
// Portable across C++17, C++20, C++23, and C++26 draft modes.
#pragma once
#include <cstddef>
#include <cstdint>

namespace windissect_abi {
struct TypeLayout { const char* name; std::uint64_t size; const char* kind; };
struct FieldLayout { const char* owner; const char* name; std::uint32_t type_index; std::uint64_t offset; bool is_static; };
struct FieldObservation { const char* owner; const char* suggested_name; std::uint64_t offset; std::uint32_t width; const char* access; std::uint32_t evidence_rva; const char* evidence_symbol; const char* confidence; };
struct BaseLayout { const char* derived; const char* base; std::int64_t offset; bool is_virtual; const char* evidence; const char* confidence; };
struct VTableLayout { const char* name; std::uint32_t rva; std::uint32_t slots; const char* evidence; const char* confidence; };
struct VTableSlotLayout { std::uint32_t table_rva; std::uint32_t slot; std::uint32_t target_rva; const char* target_id; const char* target_name; bool ambiguous; std::int32_t this_adjustment; };

inline constexpr TypeLayout types[] = {
    {"std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >", 248ULL, "allocation-size-evidence"},
    {nullptr, 0, nullptr},
};
inline constexpr std::size_t type_count = (sizeof(types) / sizeof(types[0])) - 1;
inline constexpr FieldLayout fields[] = {
    {nullptr, nullptr, 0, 0, false},
};
inline constexpr std::size_t field_count = (sizeof(fields) / sizeof(fields[0])) - 1;
inline constexpr FieldObservation field_observations[] = {
    {nullptr, nullptr, 0, 0, nullptr, 0, nullptr, nullptr},
};
inline constexpr std::size_t field_observation_count = (sizeof(field_observations) / sizeof(field_observations[0])) - 1;
inline constexpr BaseLayout bases[] = {
    {nullptr, nullptr, -1, false, nullptr, nullptr},
};
inline constexpr std::size_t base_count = (sizeof(bases) / sizeof(bases[0])) - 1;
inline constexpr VTableLayout vtables[] = {
    {"const AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::`vftable'", 0x17E280U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const tip2::details::TestInProductionTelemetry::`vftable'", 0x17EEC8U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const ProcessCreationTraceProvider::AppxIntegrityCheck::`vftable'", 0x17EEF8U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const Common::StringBufferBuilder::`vftable'", 0x17EF10U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_886b3c00af32abd9391db67bbe19760d>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x17F088U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_5f5f687fe09189baeef12f8a29d406bf>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x17F0B0U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::`vftable'", 0x17F0D8U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::`vftable'", 0x17F110U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_e604a684ec9bf8443d27698fef7cb3d6>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x17F138U, 6U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::`vftable'", 0x17F400U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x17F4E8U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const DatabaseManagerFake::`vftable'", 0x20B460U, 8U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0x17E280U, 0U, 0x139EB0U, "?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z", "private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x17E280U, 1U, 0x11FA50U, "?Initialize@TraceLoggingProvider@wil@@MEAAXXZ", "protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)", false, 0},
    {0x17E280U, 2U, 0x139EF0U, "?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z", "protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)", false, 0},
    {0x17E280U, 3U, 0x139BE0U, nullptr, nullptr, true, 0},
    {0x17E280U, 4U, 0x151C50U, nullptr, nullptr, true, 0},
    {0x17EEC8U, 0U, 0x139EB0U, "?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z", "private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x17EEC8U, 1U, 0x11FA50U, nullptr, nullptr, true, 0},
    {0x17EEC8U, 2U, 0x139EF0U, "?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z", "protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)", false, 0},
    {0x17EEC8U, 3U, 0x15B460U, nullptr, nullptr, true, 0},
    {0x17EEF8U, 0U, 0x154410U, "?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z", "public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x17EEF8U, 1U, 0x18C60U, "?StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ", "protected: virtual void __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::StopActivity(void)", false, 0},
    {0x17EEF8U, 2U, 0x154CC0U, "?WasAlreadyReportedToTelemetry@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAA_NJ@Z", "protected: virtual bool __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::WasAlreadyReportedToTelemetry(long)", false, 0},
    {0x17EF10U, 0U, 0xE8B00U, "?SetLength@StringBufferBuilder@Common@@UEAAJK@Z", "public: virtual long __cdecl Common::StringBufferBuilder::SetLength(unsigned long)", false, 0},
    {0x17F088U, 0U, 0x139BB0U, nullptr, nullptr, true, 0},
    {0x17F088U, 1U, 0x14C940U, nullptr, nullptr, true, 0},
    {0x17F088U, 2U, 0x14C940U, nullptr, nullptr, true, 0},
    {0x17F088U, 3U, 0x11FA50U, "?destroy@?$__func@V<lambda_886b3c00af32abd9391db67bbe19760d>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_886b3c00af32abd9391db67bbe19760d>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)", false, 0},
    {0x17F088U, 4U, 0x14C8C0U, "??R?$__func@V<lambda_886b3c00af32abd9391db67bbe19760d>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z", "public: virtual long __cdecl wistd::__function::__func<class <lambda_886b3c00af32abd9391db67bbe19760d>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)", false, 0},
    {0x17F0B0U, 0U, 0x139BB0U, nullptr, nullptr, true, 0},
    {0x17F0B0U, 1U, 0x1542D0U, nullptr, nullptr, true, 0},
    {0x17F0B0U, 2U, 0x1542D0U, nullptr, nullptr, true, 0},
    {0x17F0B0U, 3U, 0x11FA50U, "?destroy@?$__func@V<lambda_5f5f687fe09189baeef12f8a29d406bf>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_5f5f687fe09189baeef12f8a29d406bf>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)", false, 0},
    {0x17F0B0U, 4U, 0xCD850U, "??R?$__func@V<lambda_5f5f687fe09189baeef12f8a29d406bf>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z", "public: virtual long __cdecl wistd::__function::__func<class <lambda_5f5f687fe09189baeef12f8a29d406bf>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)", false, 0},
    {0x17F0D8U, 0U, 0x139BB0U, nullptr, nullptr, true, 0},
    {0x17F0D8U, 1U, 0x13B0D0U, nullptr, nullptr, true, 0},
    {0x17F0D8U, 2U, 0x13B0D0U, nullptr, nullptr, true, 0},
    {0x17F0D8U, 3U, 0x11FA50U, "?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::destroy(void)", false, 0},
    {0x17F0D8U, 4U, 0x10EE70U, "??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z", "public: virtual bool __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::operator()(void * &&, uint64_t &&, void * &&, uint64_t &&, unsigned int &&)", false, 0},
    {0x17F110U, 0U, 0x154410U, "?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z", "public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x17F110U, 1U, 0x131100U, nullptr, nullptr, true, 0},
    {0x17F110U, 2U, 0x131100U, nullptr, nullptr, true, 0},
    {0x17F138U, 0U, 0x139BB0U, nullptr, nullptr, true, 0},
    {0x17F138U, 1U, 0x1542F0U, nullptr, nullptr, true, 0},
    {0x17F138U, 2U, 0x1542F0U, nullptr, nullptr, true, 0},
    {0x17F138U, 3U, 0x11FA50U, "?destroy@?$__func@V<lambda_e604a684ec9bf8443d27698fef7cb3d6>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_e604a684ec9bf8443d27698fef7cb3d6>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)", false, 0},
    {0x17F138U, 4U, 0x152100U, "??R?$__func@V<lambda_e604a684ec9bf8443d27698fef7cb3d6>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z", "public: virtual long __cdecl wistd::__function::__func<class <lambda_e604a684ec9bf8443d27698fef7cb3d6>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)", false, 0},
    {0x17F138U, 5U, 0x151BE0U, nullptr, nullptr, true, 0},
    {0x17F400U, 0U, 0x116430U, "?_Destroy@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAXXZ", "private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::_Destroy(void)", false, 0},
    {0x17F400U, 1U, 0x10BA60U, "?_Delete_this@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAXXZ", "private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::_Delete_this(void)", false, 0},
    {0x17F400U, 2U, 0x10A890U, nullptr, nullptr, true, 0},
    {0x17F400U, 3U, 0x120420U, nullptr, nullptr, true, 0},
    {0x17F400U, 4U, 0x122760U, nullptr, nullptr, true, 0},
    {0x17F4E8U, 0U, 0x139BB0U, nullptr, nullptr, true, 0},
    {0x17F4E8U, 1U, 0x131100U, nullptr, nullptr, true, 0},
    {0x17F4E8U, 2U, 0x131100U, nullptr, nullptr, true, 0},
    {0x17F4E8U, 3U, 0x131100U, nullptr, nullptr, true, 0},
    {0x17F4E8U, 4U, 0x131100U, nullptr, nullptr, true, 0},
    {0x20B460U, 0U, 0x1366A0U, nullptr, nullptr, true, 0},
    {0x20B460U, 1U, 0x1366A0U, nullptr, nullptr, true, 0},
    {0x20B460U, 2U, 0x1366A0U, nullptr, nullptr, true, 0},
    {0x20B460U, 3U, 0x1366A0U, nullptr, nullptr, true, 0},
    {0x20B460U, 4U, 0x1366A0U, nullptr, nullptr, true, 0},
    {0x20B460U, 5U, 0x1366A0U, nullptr, nullptr, true, 0},
    {0x20B460U, 6U, 0x1366A0U, nullptr, nullptr, true, 0},
    {0x20B460U, 7U, 0x1366A0U, nullptr, nullptr, true, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
