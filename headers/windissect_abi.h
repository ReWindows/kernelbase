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
    {"std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >", 280ULL, "allocation-size-evidence"},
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
    {"const wistd::__function::__func<class <lambda_a5de0fe5c96d6e22001df80c413b53c3>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x1A1000U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_aad62a8e118bb0a8c9416e436d84083a>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x1A1028U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wil::details::FeatureToggleTelemetry::`vftable'", 0x1A1098U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const ProcessCreationTraceProvider::AppxIntegrityCheck::`vftable'", 0x1A12F8U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::`vftable'", 0x1A1310U, 6U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::`vftable'", 0x1A15A0U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x2143E0U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_7c31f4b771a944a04be3eb69c7761320>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x214408U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const fc::details::FeatureTuningTelemetry::`vftable'", 0x214430U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::`vftable'", 0x214450U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__base<long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)>::`vftable'", 0x214470U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const fc_tson::details::json_writer::`vftable'", 0x214498U, 24U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"", 0x214558U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<void (__cdecl *)(void), void __cdecl (void)>::`vftable'", 0x214580U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<long (__cdecl *)(enum fc::change_time, uint64_t, void const *), long __cdecl (enum fc::change_time, uint64_t, void const *)>::`vftable'", 0x2145A8U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<long (__cdecl *)(enum fc::change_time, bool *, uint64_t *, void * *), long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)>::`vftable'", 0x2145D0U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const Common::StringBufferBuilder::`vftable'", 0x26F9F0U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wil::TraceLoggingProvider::`vftable'", 0x26F9F8U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0x1A1000U, 0U, 0x123810U, nullptr, nullptr, true, 0},
    {0x1A1000U, 1U, 0x1562A0U, "?__clone@?$__func@V<lambda_a5de0fe5c96d6e22001df80c413b53c3>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_a5de0fe5c96d6e22001df80c413b53c3>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::__clone(class wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)> *) const", false, 0},
    {0x1A1000U, 2U, 0x1562E0U, "?__move@?$__func@V<lambda_a5de0fe5c96d6e22001df80c413b53c3>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_a5de0fe5c96d6e22001df80c413b53c3>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::__move(class wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)> *)", false, 0},
    {0x1A1000U, 3U, 0x8BB50U, "?destroy@?$__func@V<lambda_a5de0fe5c96d6e22001df80c413b53c3>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_a5de0fe5c96d6e22001df80c413b53c3>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)", false, 0},
    {0x1A1000U, 4U, 0x4EF0U, "??R?$__func@V<lambda_a5de0fe5c96d6e22001df80c413b53c3>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z", "public: virtual long __cdecl wistd::__function::__func<class <lambda_a5de0fe5c96d6e22001df80c413b53c3>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)", false, 0},
    {0x1A1028U, 0U, 0x123810U, nullptr, nullptr, true, 0},
    {0x1A1028U, 1U, 0x14AA60U, "?__clone@?$__func@V<lambda_aad62a8e118bb0a8c9416e436d84083a>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_aad62a8e118bb0a8c9416e436d84083a>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::__clone(class wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)> *) const", false, 0},
    {0x1A1028U, 2U, 0x14AA90U, "?__move@?$__func@V<lambda_aad62a8e118bb0a8c9416e436d84083a>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_aad62a8e118bb0a8c9416e436d84083a>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::__move(class wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)> *)", false, 0},
    {0x1A1028U, 3U, 0x8BB50U, "?destroy@?$__func@V<lambda_aad62a8e118bb0a8c9416e436d84083a>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_aad62a8e118bb0a8c9416e436d84083a>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)", false, 0},
    {0x1A1028U, 4U, 0x4660U, "??R?$__func@V<lambda_aad62a8e118bb0a8c9416e436d84083a>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z", "public: virtual long __cdecl wistd::__function::__func<class <lambda_aad62a8e118bb0a8c9416e436d84083a>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)", false, 0},
    {0x1A1098U, 0U, 0x123F80U, "?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z", "private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x1A1098U, 1U, 0x8BB20U, "?Initialize@TraceLoggingProvider@wil@@MEAAXXZ", "protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)", false, 0},
    {0x1A1098U, 2U, 0x123FD0U, "?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z", "protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)", false, 0},
    {0x1A1098U, 3U, 0x123840U, nullptr, nullptr, true, 0},
    {0x1A12F8U, 0U, 0x156990U, "?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z", "public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x1A12F8U, 1U, 0xA1E0U, "?StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ", "protected: virtual void __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::StopActivity(void)", false, 0},
    {0x1A12F8U, 2U, 0x157260U, "?WasAlreadyReportedToTelemetry@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAA_NJ@Z", "protected: virtual bool __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::WasAlreadyReportedToTelemetry(long)", false, 0},
    {0x1A1310U, 0U, 0x156990U, "?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z", "public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x1A1310U, 1U, 0xB0900U, nullptr, nullptr, true, 0},
    {0x1A1310U, 2U, 0xB0900U, nullptr, nullptr, true, 0},
    {0x1A1310U, 3U, 0x5F280U, nullptr, nullptr, true, 0},
    {0x1A1310U, 4U, 0x150F80U, nullptr, nullptr, true, 0},
    {0x1A1310U, 5U, 0x150F00U, nullptr, nullptr, true, 0},
    {0x1A15A0U, 0U, 0x123810U, nullptr, nullptr, true, 0},
    {0x1A15A0U, 1U, 0x1254B0U, "?__clone@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::__clone(class wistd::__function::__base<bool __cdecl (void *, uint64_t, void *, uint64_t, unsigned int)> *) const", false, 0},
    {0x1A15A0U, 2U, 0x1254E0U, "?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::__move(class wistd::__function::__base<bool __cdecl (void *, uint64_t, void *, uint64_t, unsigned int)> *)", false, 0},
    {0x1A15A0U, 3U, 0x8BB50U, "?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::destroy(void)", false, 0},
    {0x1A15A0U, 4U, 0x73230U, "??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z", "public: virtual bool __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::operator()(void * &&, uint64_t &&, void * &&, uint64_t &&, unsigned int &&)", false, 0},
    {0x2143E0U, 0U, 0x123810U, nullptr, nullptr, true, 0},
    {0x2143E0U, 1U, 0xB0900U, nullptr, nullptr, true, 0},
    {0x2143E0U, 2U, 0xB0900U, nullptr, nullptr, true, 0},
    {0x2143E0U, 3U, 0xB0900U, nullptr, nullptr, true, 0},
    {0x2143E0U, 4U, 0xB0900U, nullptr, nullptr, true, 0},
    {0x214408U, 0U, 0x123810U, nullptr, nullptr, true, 0},
    {0x214408U, 1U, 0x156280U, "?__clone@?$__func@V<lambda_7c31f4b771a944a04be3eb69c7761320>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_7c31f4b771a944a04be3eb69c7761320>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::__clone(class wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)> *) const", false, 0},
    {0x214408U, 2U, 0x1562C0U, "?__move@?$__func@V<lambda_7c31f4b771a944a04be3eb69c7761320>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_7c31f4b771a944a04be3eb69c7761320>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::__move(class wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)> *)", false, 0},
    {0x214408U, 3U, 0x8BB50U, "?destroy@?$__func@V<lambda_7c31f4b771a944a04be3eb69c7761320>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_7c31f4b771a944a04be3eb69c7761320>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)", false, 0},
    {0x214408U, 4U, 0x151C40U, "??R?$__func@V<lambda_7c31f4b771a944a04be3eb69c7761320>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z", "public: virtual long __cdecl wistd::__function::__func<class <lambda_7c31f4b771a944a04be3eb69c7761320>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)", false, 0},
    {0x214430U, 0U, 0x123F80U, "?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z", "private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x214430U, 1U, 0x8BB20U, "?Initialize@TraceLoggingProvider@wil@@MEAAXXZ", "protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)", false, 0},
    {0x214430U, 2U, 0x123FD0U, "?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z", "protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)", false, 0},
    {0x214430U, 3U, 0xC9D70U, nullptr, nullptr, true, 0},
    {0x214450U, 0U, 0xD04B0U, "?_Destroy@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAXXZ", "private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::_Destroy(void)", false, 0},
    {0x214450U, 1U, 0xD0470U, "?_Delete_this@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAXXZ", "private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::_Delete_this(void)", false, 0},
    {0x214450U, 2U, 0xC9D40U, nullptr, nullptr, true, 0},
    {0x214450U, 3U, 0x8BBA0U, "?_Get_deleter@_Ref_count_base@std@@UEBAPEAXAEBVtype_info@@@Z", "public: virtual void * __cdecl std::_Ref_count_base::_Get_deleter(class type_info const &) const", false, 0},
    {0x214470U, 0U, 0xD5FA0U, nullptr, nullptr, true, 0},
    {0x214470U, 1U, 0xB0900U, nullptr, nullptr, true, 0},
    {0x214470U, 2U, 0xB0900U, nullptr, nullptr, true, 0},
    {0x214470U, 3U, 0xB0900U, nullptr, nullptr, true, 0},
    {0x214470U, 4U, 0xB0900U, nullptr, nullptr, true, 0},
    {0x214498U, 0U, 0xDB290U, "?start_parse@json_writer@details@fc_tson@@UEAAJW4output_flags@3@I@Z", "public: virtual long __cdecl fc_tson::details::json_writer::start_parse(enum fc_tson::output_flags, unsigned int)", false, 0},
    {0x214498U, 1U, 0xDB270U, "?start_object@json_writer@details@fc_tson@@UEAAJPEBDI@Z", "public: virtual long __cdecl fc_tson::details::json_writer::start_object(char const *, unsigned int)", false, 0},
    {0x214498U, 2U, 0xD8030U, "?finish_object@json_writer@details@fc_tson@@UEAAJXZ", "public: virtual long __cdecl fc_tson::details::json_writer::finish_object(void)", false, 0},
    {0x214498U, 3U, 0xDB1E0U, "?start_array@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z", "public: virtual long __cdecl fc_tson::details::json_writer::start_array(char const *, unsigned int, uint64_t)", false, 0},
    {0x214498U, 4U, 0xD7F90U, "?finish_array@json_writer@details@fc_tson@@UEAAJXZ", "public: virtual long __cdecl fc_tson::details::json_writer::finish_array(void)", false, 0},
    {0x214498U, 5U, 0xDC460U, "?write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z", "public: virtual long __cdecl fc_tson::details::json_writer::write_next_info(char const *, char const *, enum fc_tson::nvpd_flags, char const *, unsigned short, char const *, unsigned short)", false, 0},
    {0x214498U, 6U, 0xDAA50U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char const *)", false, 0},
    {0x214498U, 7U, 0xDAAB0U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0_K@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char const *, uint64_t)", false, 0},
    {0x214498U, 8U, 0xDAD90U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIM@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, float)", false, 0},
    {0x214498U, 9U, 0xDADF0U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIN@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, double)", false, 0},
    {0x214498U, 10U, 0xDAEA0U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, uint64_t)", false, 0},
    {0x214498U, 11U, 0xDAE40U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_J@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, int64_t)", false, 0},
    {0x214498U, 12U, 0xDAD40U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIK@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, unsigned long)", false, 0},
    {0x214498U, 13U, 0xDACF0U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIJ@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, long)", false, 0},
    {0x214498U, 14U, 0xDACA0U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDII@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, unsigned int)", false, 0},
    {0x214498U, 15U, 0xDAC50U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIH@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, int)", false, 0},
    {0x214498U, 16U, 0xDAC00U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIG@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, unsigned short)", false, 0},
    {0x214498U, 17U, 0xDABB0U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIF@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, short)", false, 0},
    {0x214498U, 18U, 0xDAB60U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIE@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, unsigned char)", false, 0},
    {0x214498U, 19U, 0xDAB10U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDID@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char)", false, 0},
    {0x214498U, 20U, 0xDAF00U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_N@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, bool)", false, 0},
    {0x214498U, 21U, 0xDC210U, "?write_minmax@json_writer@details@fc_tson@@UEAAJPEBDNN@Z", "public: virtual long __cdecl fc_tson::details::json_writer::write_minmax(char const *, double, double)", false, 0},
    {0x214498U, 22U, 0xDC2E0U, "?write_minmax@json_writer@details@fc_tson@@UEAAJPEBD_J1@Z", "public: virtual long __cdecl fc_tson::details::json_writer::write_minmax(char const *, int64_t, int64_t)", false, 0},
    {0x214498U, 23U, 0xD7F20U, "?finish@json_writer@details@fc_tson@@UEAAJXZ", "public: virtual long __cdecl fc_tson::details::json_writer::finish(void)", false, 0},
    {0x214558U, 0U, 0xD5FA0U, nullptr, nullptr, true, 0},
    {0x214558U, 1U, 0xD75F0U, nullptr, nullptr, true, 0},
    {0x214558U, 2U, 0xD7670U, nullptr, nullptr, true, 0},
    {0x214558U, 3U, 0x8BB50U, nullptr, nullptr, true, 0},
    {0x214558U, 4U, 0xD5DB0U, nullptr, nullptr, true, 0},
    {0x214580U, 0U, 0xD5FA0U, nullptr, nullptr, true, 0},
    {0x214580U, 1U, 0xD7610U, "?__clone@?$__func@P6AXXZ$$A6AXXZ@__function@wistd@@UEBAXPEAV?$__base@$$A6AXXZ@23@@Z", "public: virtual void __cdecl wistd::__function::__func<void (__cdecl *)(void), void __cdecl (void)>::__clone(class wistd::__function::__base<void __cdecl (void)> *) const", false, 0},
    {0x214580U, 2U, 0xD7690U, "?__move@?$__func@P6AXXZ$$A6AXXZ@__function@wistd@@UEAAXPEAV?$__base@$$A6AXXZ@23@@Z", "public: virtual void __cdecl wistd::__function::__func<void (__cdecl *)(void), void __cdecl (void)>::__move(class wistd::__function::__base<void __cdecl (void)> *)", false, 0},
    {0x214580U, 3U, 0x8BB50U, "?destroy@?$__func@P6AXXZ$$A6AXXZ@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<void (__cdecl *)(void), void __cdecl (void)>::destroy(void)", false, 0},
    {0x214580U, 4U, 0xD5E00U, "??R?$__func@P6AXXZ$$A6AXXZ@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<void (__cdecl *)(void), void __cdecl (void)>::operator()(void)", false, 0},
    {0x2145A8U, 0U, 0xD5FA0U, nullptr, nullptr, true, 0},
    {0x2145A8U, 1U, 0xD75D0U, "?__clone@?$__func@P6AJW4change_time@fc@@_KPEBX@Z$$A6AJ012@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6AJW4change_time@fc@@_KPEBX@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, uint64_t, void const *), long __cdecl (enum fc::change_time, uint64_t, void const *)>::__clone(class wistd::__function::__base<long __cdecl (enum fc::change_time, uint64_t, void const *)> *) const", false, 0},
    {0x2145A8U, 2U, 0xD7650U, "?__move@?$__func@P6AJW4change_time@fc@@_KPEBX@Z$$A6AJ012@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6AJW4change_time@fc@@_KPEBX@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, uint64_t, void const *), long __cdecl (enum fc::change_time, uint64_t, void const *)>::__move(class wistd::__function::__base<long __cdecl (enum fc::change_time, uint64_t, void const *)> *)", false, 0},
    {0x2145A8U, 3U, 0x8BB50U, "?destroy@?$__func@P6AJW4change_time@fc@@_KPEBX@Z$$A6AJ012@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, uint64_t, void const *), long __cdecl (enum fc::change_time, uint64_t, void const *)>::destroy(void)", false, 0},
    {0x2145A8U, 4U, 0xD5D80U, "??R?$__func@P6AJW4change_time@fc@@_KPEBX@Z$$A6AJ012@Z@__function@wistd@@UEAAJ$$QEAW4change_time@fc@@$$QEA_K$$QEAPEBX@Z", "public: virtual long __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, uint64_t, void const *), long __cdecl (enum fc::change_time, uint64_t, void const *)>::operator()(enum fc::change_time &&, uint64_t &&, void const * &&)", false, 0},
    {0x2145D0U, 0U, 0xD5FA0U, nullptr, nullptr, true, 0},
    {0x2145D0U, 1U, 0xD75B0U, "?__clone@?$__func@P6AJW4change_time@fc@@PEA_NPEA_KPEAPEAX@Z$$A6AJ0123@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6AJW4change_time@fc@@PEA_NPEA_KPEAPEAX@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, bool *, uint64_t *, void * *), long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)>::__clone(class wistd::__function::__base<long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)> *) const", false, 0},
    {0x2145D0U, 2U, 0xD7630U, "?__move@?$__func@P6AJW4change_time@fc@@PEA_NPEA_KPEAPEAX@Z$$A6AJ0123@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6AJW4change_time@fc@@PEA_NPEA_KPEAPEAX@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, bool *, uint64_t *, void * *), long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)>::__move(class wistd::__function::__base<long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)> *)", false, 0},
    {0x2145D0U, 3U, 0x8BB50U, "?destroy@?$__func@P6AJW4change_time@fc@@PEA_NPEA_KPEAPEAX@Z$$A6AJ0123@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, bool *, uint64_t *, void * *), long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)>::destroy(void)", false, 0},
    {0x2145D0U, 4U, 0xD5D30U, "??R?$__func@P6AJW4change_time@fc@@PEA_NPEA_KPEAPEAX@Z$$A6AJ0123@Z@__function@wistd@@UEAAJ$$QEAW4change_time@fc@@$$QEAPEA_N$$QEAPEA_K$$QEAPEAPEAX@Z", "public: virtual long __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, bool *, uint64_t *, void * *), long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)>::operator()(enum fc::change_time &&, bool * &&, uint64_t * &&, void * * &&)", false, 0},
    {0x26F9F0U, 0U, 0x1D330U, "?SetLength@StringBufferBuilder@Common@@UEAAJK@Z", "public: virtual long __cdecl Common::StringBufferBuilder::SetLength(unsigned long)", false, 0},
    {0x26F9F8U, 0U, 0x123F80U, "?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z", "private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x26F9F8U, 1U, 0x8BB20U, "?Initialize@TraceLoggingProvider@wil@@MEAAXXZ", "protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)", false, 0},
    {0x26F9F8U, 2U, 0x123FD0U, "?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z", "protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)", false, 0},
    {0x26F9F8U, 3U, 0x123840U, nullptr, nullptr, true, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
