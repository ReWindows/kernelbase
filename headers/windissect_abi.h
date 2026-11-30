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
    {"std::_Ref_count_obj_alloc3<class tip::details::StoredTipReportingInfo, struct tip::details_abi::allocator<class tip::details::StoredTipReportingInfo> >", 272ULL, "allocation-size-evidence"},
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
    {"const wistd::__function::__func<class <lambda_a5de0fe5c96d6e22001df80c413b53c3>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x18B020U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_aad62a8e118bb0a8c9416e436d84083a>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x18B048U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const tip::details::TestInProductionTelemetry::`vftable'", 0x18B0B8U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wil::details::FeatureToggleTelemetry::`vftable'", 0x18B0D8U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const ProcessCreationTraceProvider::AppxIntegrityCheck::`vftable'", 0x18B108U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::`vftable'", 0x18B120U, 7U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::`vftable'", 0x18B510U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::_Ref_count_obj_alloc3<class tip::details::StoredTipReportingInfo, struct tip::details_abi::allocator<class tip::details::StoredTipReportingInfo> >::`vftable'", 0x18B628U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x1FD9F0U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_7c31f4b771a944a04be3eb69c7761320>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x1FDA18U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const Common::StringBufferBuilder::`vftable'", 0x258220U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wil::TraceLoggingProvider::`vftable'", 0x258228U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0x18B020U, 0U, 0x108780U, nullptr, nullptr, true, 0},
    {0x18B020U, 1U, 0x13ADC0U, "?__clone@?$__func@V<lambda_a5de0fe5c96d6e22001df80c413b53c3>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_a5de0fe5c96d6e22001df80c413b53c3>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::__clone(class wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)> *) const", false, 0},
    {0x18B020U, 2U, 0x13AE00U, "?__move@?$__func@V<lambda_a5de0fe5c96d6e22001df80c413b53c3>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_a5de0fe5c96d6e22001df80c413b53c3>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::__move(class wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)> *)", false, 0},
    {0x18B020U, 3U, 0x92440U, "?destroy@?$__func@V<lambda_a5de0fe5c96d6e22001df80c413b53c3>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_a5de0fe5c96d6e22001df80c413b53c3>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)", false, 0},
    {0x18B020U, 4U, 0x79D0U, "??R?$__func@V<lambda_a5de0fe5c96d6e22001df80c413b53c3>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z", "public: virtual long __cdecl wistd::__function::__func<class <lambda_a5de0fe5c96d6e22001df80c413b53c3>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)", false, 0},
    {0x18B048U, 0U, 0x108780U, nullptr, nullptr, true, 0},
    {0x18B048U, 1U, 0x12F670U, "?__clone@?$__func@V<lambda_aad62a8e118bb0a8c9416e436d84083a>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_aad62a8e118bb0a8c9416e436d84083a>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::__clone(class wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)> *) const", false, 0},
    {0x18B048U, 2U, 0x12F6A0U, "?__move@?$__func@V<lambda_aad62a8e118bb0a8c9416e436d84083a>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_aad62a8e118bb0a8c9416e436d84083a>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::__move(class wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)> *)", false, 0},
    {0x18B048U, 3U, 0x92440U, "?destroy@?$__func@V<lambda_aad62a8e118bb0a8c9416e436d84083a>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_aad62a8e118bb0a8c9416e436d84083a>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)", false, 0},
    {0x18B048U, 4U, 0x70C0U, "??R?$__func@V<lambda_aad62a8e118bb0a8c9416e436d84083a>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z", "public: virtual long __cdecl wistd::__function::__func<class <lambda_aad62a8e118bb0a8c9416e436d84083a>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)", false, 0},
    {0x18B0B8U, 0U, 0x108EF0U, "?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z", "private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x18B0B8U, 1U, 0x92410U, "?Initialize@TraceLoggingProvider@wil@@MEAAXXZ", "protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)", false, 0},
    {0x18B0B8U, 2U, 0x108F40U, "?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z", "protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)", false, 0},
    {0x18B0B8U, 3U, 0x148B20U, nullptr, nullptr, true, 0},
    {0x18B0D8U, 0U, 0x108EF0U, "?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z", "private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x18B0D8U, 1U, 0x92410U, "?Initialize@TraceLoggingProvider@wil@@MEAAXXZ", "protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)", false, 0},
    {0x18B0D8U, 2U, 0x108F40U, "?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z", "protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)", false, 0},
    {0x18B0D8U, 3U, 0x1087B0U, nullptr, nullptr, true, 0},
    {0x18B108U, 0U, 0x13B4B0U, "?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z", "public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x18B108U, 1U, 0xFA70U, "?StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ", "protected: virtual void __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::StopActivity(void)", false, 0},
    {0x18B108U, 2U, 0x13BD80U, "?WasAlreadyReportedToTelemetry@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAA_NJ@Z", "protected: virtual bool __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::WasAlreadyReportedToTelemetry(long)", false, 0},
    {0x18B120U, 0U, 0x13B4B0U, "?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z", "public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x18B120U, 1U, 0xB78A0U, nullptr, nullptr, true, 0},
    {0x18B120U, 2U, 0xB78A0U, nullptr, nullptr, true, 0},
    {0x18B120U, 3U, 0x8F770U, nullptr, nullptr, true, 0},
    {0x18B120U, 4U, 0x135B50U, nullptr, nullptr, true, 0},
    {0x18B120U, 5U, 0x135C50U, nullptr, nullptr, true, 0},
    {0x18B120U, 6U, 0x1357D0U, nullptr, nullptr, true, 0},
    {0x18B510U, 0U, 0x108780U, nullptr, nullptr, true, 0},
    {0x18B510U, 1U, 0x109F10U, "?__clone@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::__clone(class wistd::__function::__base<bool __cdecl (void *, uint64_t, void *, uint64_t, unsigned int)> *) const", false, 0},
    {0x18B510U, 2U, 0x109F40U, "?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::__move(class wistd::__function::__base<bool __cdecl (void *, uint64_t, void *, uint64_t, unsigned int)> *)", false, 0},
    {0x18B510U, 3U, 0x92440U, "?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::destroy(void)", false, 0},
    {0x18B510U, 4U, 0x59800U, "??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z", "public: virtual bool __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::operator()(void * &&, uint64_t &&, void * &&, uint64_t &&, unsigned int &&)", false, 0},
    {0x18B628U, 0U, 0xB0A30U, "?_Destroy@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@@std@@EEAAXXZ", "private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip::details::StoredTipReportingInfo, struct tip::details_abi::allocator<class tip::details::StoredTipReportingInfo> >::_Destroy(void)", false, 0},
    {0x18B628U, 1U, 0xB0860U, "?_Delete_this@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@@std@@EEAAXXZ", "private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip::details::StoredTipReportingInfo, struct tip::details_abi::allocator<class tip::details::StoredTipReportingInfo> >::_Delete_this(void)", false, 0},
    {0x18B628U, 2U, 0xAD450U, nullptr, nullptr, true, 0},
    {0x18B628U, 3U, 0x92490U, "?_Get_deleter@_Ref_count_base@std@@UEBAPEAXAEBVtype_info@@@Z", "public: virtual void * __cdecl std::_Ref_count_base::_Get_deleter(class type_info const &) const", false, 0},
    {0x18B628U, 4U, 0x135950U, nullptr, nullptr, true, 0},
    {0x1FD9F0U, 0U, 0x108780U, nullptr, nullptr, true, 0},
    {0x1FD9F0U, 1U, 0xB78A0U, nullptr, nullptr, true, 0},
    {0x1FD9F0U, 2U, 0xB78A0U, nullptr, nullptr, true, 0},
    {0x1FD9F0U, 3U, 0xB78A0U, nullptr, nullptr, true, 0},
    {0x1FD9F0U, 4U, 0xB78A0U, nullptr, nullptr, true, 0},
    {0x1FDA18U, 0U, 0x108780U, nullptr, nullptr, true, 0},
    {0x1FDA18U, 1U, 0x13ADA0U, "?__clone@?$__func@V<lambda_7c31f4b771a944a04be3eb69c7761320>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_7c31f4b771a944a04be3eb69c7761320>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::__clone(class wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)> *) const", false, 0},
    {0x1FDA18U, 2U, 0x13ADE0U, "?__move@?$__func@V<lambda_7c31f4b771a944a04be3eb69c7761320>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_7c31f4b771a944a04be3eb69c7761320>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::__move(class wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)> *)", false, 0},
    {0x1FDA18U, 3U, 0x92440U, "?destroy@?$__func@V<lambda_7c31f4b771a944a04be3eb69c7761320>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_7c31f4b771a944a04be3eb69c7761320>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)", false, 0},
    {0x1FDA18U, 4U, 0x136810U, "??R?$__func@V<lambda_7c31f4b771a944a04be3eb69c7761320>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z", "public: virtual long __cdecl wistd::__function::__func<class <lambda_7c31f4b771a944a04be3eb69c7761320>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)", false, 0},
    {0x258220U, 0U, 0x1D870U, "?SetLength@StringBufferBuilder@Common@@UEAAJK@Z", "public: virtual long __cdecl Common::StringBufferBuilder::SetLength(unsigned long)", false, 0},
    {0x258228U, 0U, 0x108EF0U, "?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z", "private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x258228U, 1U, 0x92410U, "?Initialize@TraceLoggingProvider@wil@@MEAAXXZ", "protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)", false, 0},
    {0x258228U, 2U, 0x108F40U, "?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z", "protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)", false, 0},
    {0x258228U, 3U, 0x1087B0U, nullptr, nullptr, true, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
