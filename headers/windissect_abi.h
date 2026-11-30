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
    {"std::_Ref_count_obj_alloc<class tip::details::StoredTipReportingInfo, struct tip::details_abi::allocator<class tip::details::StoredTipReportingInfo> >", 248ULL, "allocation-size-evidence"},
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
    {"const StateManagerTelemetry::`vftable'", 0x133178U, 8U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::`vftable'", 0x192D70U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__base<bool __cdecl (void *, uint64_t, void *, uint64_t, unsigned int)>::`vftable'", 0x192D98U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const tip::details::TestInProductionTelemetry::`vftable'", 0x192DC0U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::_Ref_count_obj_alloc<class tip::details::StoredTipReportingInfo, struct tip::details_abi::allocator<class tip::details::StoredTipReportingInfo> >::`vftable'", 0x192DE0U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const Common::StringBufferBuilder::`vftable'", 0x1E3100U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wil::TraceLoggingProvider::`vftable'", 0x1E3218U, 7U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0x133178U, 0U, 0x102350U, "?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z", "private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x133178U, 1U, 0x7EFF0U, nullptr, nullptr, true, 0},
    {0x133178U, 2U, 0x102390U, "?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z", "protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)", false, 0},
    {0x133178U, 3U, 0x101E90U, nullptr, nullptr, true, 0},
    {0x133178U, 4U, 0x112660U, nullptr, nullptr, true, 0},
    {0x133178U, 5U, 0x1125F0U, nullptr, nullptr, true, 0},
    {0x133178U, 6U, 0x112580U, nullptr, nullptr, true, 0},
    {0x133178U, 7U, 0x112820U, nullptr, nullptr, true, 0},
    {0x192D70U, 0U, 0x92F80U, nullptr, nullptr, true, 0},
    {0x192D70U, 1U, 0x95940U, nullptr, nullptr, true, 0},
    {0x192D70U, 2U, 0x95940U, nullptr, nullptr, true, 0},
    {0x192D70U, 3U, 0x7EFF0U, "?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::destroy(void)", false, 0},
    {0x192D70U, 4U, 0x92F10U, "??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z", "public: virtual bool __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::operator()(void * &&, uint64_t &&, void * &&, uint64_t &&, unsigned int &&)", false, 0},
    {0x192D98U, 0U, 0x92F80U, nullptr, nullptr, true, 0},
    {0x192D98U, 1U, 0x8F270U, nullptr, nullptr, true, 0},
    {0x192D98U, 2U, 0x8F270U, nullptr, nullptr, true, 0},
    {0x192D98U, 3U, 0x8F270U, nullptr, nullptr, true, 0},
    {0x192D98U, 4U, 0x8F270U, nullptr, nullptr, true, 0},
    {0x192DC0U, 0U, 0x102350U, "?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z", "private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x192DC0U, 1U, 0x7EFF0U, nullptr, nullptr, true, 0},
    {0x192DC0U, 2U, 0x102390U, "?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z", "protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)", false, 0},
    {0x192DC0U, 3U, 0xA62F0U, nullptr, nullptr, true, 0},
    {0x192DE0U, 0U, 0xAFE80U, "?_Destroy@?$_Ref_count_obj_alloc@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@@std@@EEAAXXZ", "private: virtual void __cdecl std::_Ref_count_obj_alloc<class tip::details::StoredTipReportingInfo, struct tip::details_abi::allocator<class tip::details::StoredTipReportingInfo> >::_Destroy(void)", false, 0},
    {0x192DE0U, 1U, 0xAFE50U, "?_Delete_this@?$_Ref_count_obj_alloc@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@@std@@EEAAXXZ", "private: virtual void __cdecl std::_Ref_count_obj_alloc<class tip::details::StoredTipReportingInfo, struct tip::details_abi::allocator<class tip::details::StoredTipReportingInfo> >::_Delete_this(void)", false, 0},
    {0x192DE0U, 2U, 0xA62C0U, nullptr, nullptr, true, 0},
    {0x192DE0U, 3U, 0x812A0U, nullptr, nullptr, true, 0},
    {0x1E3100U, 0U, 0x361B0U, "?SetLength@StringBufferBuilder@Common@@UEAAJK@Z", "public: virtual long __cdecl Common::StringBufferBuilder::SetLength(unsigned long)", false, 0},
    {0x1E3218U, 0U, 0x102350U, "?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z", "private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x1E3218U, 1U, 0x7EFF0U, "?Initialize@TraceLoggingProvider@wil@@MEAAXXZ", "protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)", false, 0},
    {0x1E3218U, 2U, 0x102390U, "?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z", "protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)", false, 0},
    {0x1E3218U, 3U, 0x101E90U, nullptr, nullptr, true, 0},
    {0x1E3218U, 4U, 0x1033A0U, nullptr, nullptr, true, 0},
    {0x1E3218U, 5U, 0x1127B0U, nullptr, nullptr, true, 0},
    {0x1E3218U, 6U, 0x112740U, nullptr, nullptr, true, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
