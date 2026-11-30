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
    {"const fc::details::FeatureTuningTelemetry::`vftable'", 0x18DE50U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const ProcessCreationTraceProvider::AppxIntegrityCheck::`vftable'", 0x18DE80U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const Common::StringBufferBuilder::`vftable'", 0x18DE98U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_886b3c00af32abd9391db67bbe19760d>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x18E018U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_5f5f687fe09189baeef12f8a29d406bf>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x18E040U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::`vftable'", 0x18E068U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::`vftable'", 0x18E0A0U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_e604a684ec9bf8443d27698fef7cb3d6>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x18E0C8U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::`vftable'", 0x18E120U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::`vftable'", 0x18E3C0U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x18E498U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const fc_tson::details::json_writer::`vftable'", 0x20CAE8U, 24U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__base<long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)>::`vftable'", 0x20CBA8U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"", 0x20CBD0U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<void (__cdecl *)(void), void __cdecl (void)>::`vftable'", 0x20CBF8U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<long (__cdecl *)(enum fc::change_time, uint64_t, void const *), long __cdecl (enum fc::change_time, uint64_t, void const *)>::`vftable'", 0x20CC20U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<long (__cdecl *)(enum fc::change_time, bool *, uint64_t *, void * *), long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)>::`vftable'", 0x20CC48U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const DatabaseManagerFake::`vftable'", 0x21A510U, 8U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0x18DE50U, 0U, 0x138DF0U, "?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z", "private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x18DE50U, 1U, 0x11E5C0U, nullptr, nullptr, true, 0},
    {0x18DE50U, 2U, 0x138E30U, "?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z", "protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)", false, 0},
    {0x18DE50U, 3U, 0x160D70U, nullptr, nullptr, true, 0},
    {0x18DE80U, 0U, 0x159CD0U, "?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z", "public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x18DE80U, 1U, 0xE3880U, "?StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ", "protected: virtual void __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::StopActivity(void)", false, 0},
    {0x18DE80U, 2U, 0x15A580U, "?WasAlreadyReportedToTelemetry@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAA_NJ@Z", "protected: virtual bool __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::WasAlreadyReportedToTelemetry(long)", false, 0},
    {0x18DE98U, 0U, 0xE9630U, "?SetLength@StringBufferBuilder@Common@@UEAAJK@Z", "public: virtual long __cdecl Common::StringBufferBuilder::SetLength(unsigned long)", false, 0},
    {0x18E018U, 0U, 0x138AE0U, nullptr, nullptr, true, 0},
    {0x18E018U, 1U, 0x150E20U, nullptr, nullptr, true, 0},
    {0x18E018U, 2U, 0x150E20U, nullptr, nullptr, true, 0},
    {0x18E018U, 3U, 0x11E5C0U, "?destroy@?$__func@V<lambda_886b3c00af32abd9391db67bbe19760d>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_886b3c00af32abd9391db67bbe19760d>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)", false, 0},
    {0x18E018U, 4U, 0x150DA0U, "??R?$__func@V<lambda_886b3c00af32abd9391db67bbe19760d>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z", "public: virtual long __cdecl wistd::__function::__func<class <lambda_886b3c00af32abd9391db67bbe19760d>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)", false, 0},
    {0x18E040U, 0U, 0x138AE0U, nullptr, nullptr, true, 0},
    {0x18E040U, 1U, 0x159B90U, nullptr, nullptr, true, 0},
    {0x18E040U, 2U, 0x159B90U, nullptr, nullptr, true, 0},
    {0x18E040U, 3U, 0x11E5C0U, "?destroy@?$__func@V<lambda_5f5f687fe09189baeef12f8a29d406bf>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_5f5f687fe09189baeef12f8a29d406bf>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)", false, 0},
    {0x18E040U, 4U, 0xCEBC0U, "??R?$__func@V<lambda_5f5f687fe09189baeef12f8a29d406bf>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z", "public: virtual long __cdecl wistd::__function::__func<class <lambda_5f5f687fe09189baeef12f8a29d406bf>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)", false, 0},
    {0x18E068U, 0U, 0x138AE0U, nullptr, nullptr, true, 0},
    {0x18E068U, 1U, 0x13A010U, nullptr, nullptr, true, 0},
    {0x18E068U, 2U, 0x13A010U, nullptr, nullptr, true, 0},
    {0x18E068U, 3U, 0x11E5C0U, "?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::destroy(void)", false, 0},
    {0x18E068U, 4U, 0x10F250U, "??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z", "public: virtual bool __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::operator()(void * &&, uint64_t &&, void * &&, uint64_t &&, unsigned int &&)", false, 0},
    {0x18E0A0U, 0U, 0x159CD0U, "?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z", "public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x18E0A0U, 1U, 0x130030U, nullptr, nullptr, true, 0},
    {0x18E0A0U, 2U, 0x130030U, nullptr, nullptr, true, 0},
    {0x18E0C8U, 0U, 0x138AE0U, nullptr, nullptr, true, 0},
    {0x18E0C8U, 1U, 0x159BB0U, nullptr, nullptr, true, 0},
    {0x18E0C8U, 2U, 0x159BB0U, nullptr, nullptr, true, 0},
    {0x18E0C8U, 3U, 0x11E5C0U, "?destroy@?$__func@V<lambda_e604a684ec9bf8443d27698fef7cb3d6>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_e604a684ec9bf8443d27698fef7cb3d6>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)", false, 0},
    {0x18E0C8U, 4U, 0x1579C0U, "??R?$__func@V<lambda_e604a684ec9bf8443d27698fef7cb3d6>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z", "public: virtual long __cdecl wistd::__function::__func<class <lambda_e604a684ec9bf8443d27698fef7cb3d6>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)", false, 0},
    {0x18E120U, 0U, 0x138DF0U, "?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z", "private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x18E120U, 1U, 0x11E5C0U, "?Initialize@TraceLoggingProvider@wil@@MEAAXXZ", "protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)", false, 0},
    {0x18E120U, 2U, 0x138E30U, "?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z", "protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)", false, 0},
    {0x18E120U, 3U, 0x138B10U, nullptr, nullptr, true, 0},
    {0x18E3C0U, 0U, 0x1158B0U, "?_Destroy@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAXXZ", "private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::_Destroy(void)", false, 0},
    {0x18E3C0U, 1U, 0x10C870U, "?_Delete_this@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAXXZ", "private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::_Delete_this(void)", false, 0},
    {0x18E3C0U, 2U, 0x10B470U, nullptr, nullptr, true, 0},
    {0x18E3C0U, 3U, 0x11F070U, nullptr, nullptr, true, 0},
    {0x18E498U, 0U, 0x138AE0U, nullptr, nullptr, true, 0},
    {0x18E498U, 1U, 0x130030U, nullptr, nullptr, true, 0},
    {0x18E498U, 2U, 0x130030U, nullptr, nullptr, true, 0},
    {0x18E498U, 3U, 0x130030U, nullptr, nullptr, true, 0},
    {0x18E498U, 4U, 0x130030U, nullptr, nullptr, true, 0},
    {0x20CAE8U, 0U, 0x11F070U, "?start_parse@json_writer@details@fc_tson@@UEAAJW4output_flags@3@I@Z", "public: virtual long __cdecl fc_tson::details::json_writer::start_parse(enum fc_tson::output_flags, unsigned int)", false, 0},
    {0x20CAE8U, 1U, 0x16A770U, "?start_object@json_writer@details@fc_tson@@UEAAJPEBDI@Z", "public: virtual long __cdecl fc_tson::details::json_writer::start_object(char const *, unsigned int)", false, 0},
    {0x20CAE8U, 2U, 0x167630U, nullptr, nullptr, true, 0},
    {0x20CAE8U, 3U, 0x16A6F0U, "?start_array@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z", "public: virtual long __cdecl fc_tson::details::json_writer::start_array(char const *, unsigned int, uint64_t)", false, 0},
    {0x20CAE8U, 4U, 0x167630U, nullptr, nullptr, true, 0},
    {0x20CAE8U, 5U, 0x16B960U, "?write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z", "public: virtual long __cdecl fc_tson::details::json_writer::write_next_info(char const *, char const *, enum fc_tson::nvpd_flags, char const *, unsigned short, char const *, unsigned short)", false, 0},
    {0x20CAE8U, 6U, 0x16A000U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char const *)", false, 0},
    {0x20CAE8U, 7U, 0x16A060U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0_K@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char const *, uint64_t)", false, 0},
    {0x20CAE8U, 8U, 0x16A2A0U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIM@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, float)", false, 0},
    {0x20CAE8U, 9U, 0x16A300U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIN@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, double)", false, 0},
    {0x20CAE8U, 10U, 0x16A3B0U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, uint64_t)", false, 0},
    {0x20CAE8U, 11U, 0x16A350U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_J@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, int64_t)", false, 0},
    {0x20CAE8U, 12U, 0x16A250U, nullptr, nullptr, true, 0},
    {0x20CAE8U, 13U, 0x16A200U, nullptr, nullptr, true, 0},
    {0x20CAE8U, 14U, 0x16A250U, nullptr, nullptr, true, 0},
    {0x20CAE8U, 15U, 0x16A200U, nullptr, nullptr, true, 0},
    {0x20CAE8U, 16U, 0x16A1B0U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIG@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, unsigned short)", false, 0},
    {0x20CAE8U, 17U, 0x16A160U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIF@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, short)", false, 0},
    {0x20CAE8U, 18U, 0x16A110U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIE@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, unsigned char)", false, 0},
    {0x20CAE8U, 19U, 0x16A0C0U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDID@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char)", false, 0},
    {0x20CAE8U, 20U, 0x16A410U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_N@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, bool)", false, 0},
    {0x20CAE8U, 21U, 0x16B710U, "?write_minmax@json_writer@details@fc_tson@@UEAAJPEBDNN@Z", "public: virtual long __cdecl fc_tson::details::json_writer::write_minmax(char const *, double, double)", false, 0},
    {0x20CAE8U, 22U, 0x16B7E0U, "?write_minmax@json_writer@details@fc_tson@@UEAAJPEBD_J1@Z", "public: virtual long __cdecl fc_tson::details::json_writer::write_minmax(char const *, int64_t, int64_t)", false, 0},
    {0x20CAE8U, 23U, 0x167560U, "?finish@json_writer@details@fc_tson@@UEAAJXZ", "public: virtual long __cdecl fc_tson::details::json_writer::finish(void)", false, 0},
    {0x20CBA8U, 0U, 0x165640U, nullptr, nullptr, true, 0},
    {0x20CBA8U, 1U, 0x130030U, nullptr, nullptr, true, 0},
    {0x20CBA8U, 2U, 0x130030U, nullptr, nullptr, true, 0},
    {0x20CBA8U, 3U, 0x130030U, nullptr, nullptr, true, 0},
    {0x20CBA8U, 4U, 0x130030U, nullptr, nullptr, true, 0},
    {0x20CBD0U, 0U, 0x165640U, nullptr, nullptr, true, 0},
    {0x20CBD0U, 1U, 0x166D50U, nullptr, nullptr, true, 0},
    {0x20CBD0U, 2U, 0x166D50U, nullptr, nullptr, true, 0},
    {0x20CBD0U, 3U, 0x11E5C0U, nullptr, nullptr, true, 0},
    {0x20CBD0U, 4U, 0x165490U, nullptr, nullptr, true, 0},
    {0x20CBF8U, 0U, 0x165640U, nullptr, nullptr, true, 0},
    {0x20CBF8U, 1U, 0x166D70U, nullptr, nullptr, true, 0},
    {0x20CBF8U, 2U, 0x166D70U, nullptr, nullptr, true, 0},
    {0x20CBF8U, 3U, 0x11E5C0U, "?destroy@?$__func@P6AXXZ$$A6AXXZ@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<void (__cdecl *)(void), void __cdecl (void)>::destroy(void)", false, 0},
    {0x20CBF8U, 4U, 0x1654E0U, "??R?$__func@P6AXXZ$$A6AXXZ@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<void (__cdecl *)(void), void __cdecl (void)>::operator()(void)", false, 0},
    {0x20CC20U, 0U, 0x165640U, nullptr, nullptr, true, 0},
    {0x20CC20U, 1U, 0x166D30U, nullptr, nullptr, true, 0},
    {0x20CC20U, 2U, 0x166D30U, nullptr, nullptr, true, 0},
    {0x20CC20U, 3U, 0x11E5C0U, "?destroy@?$__func@P6AJW4change_time@fc@@_KPEBX@Z$$A6AJ012@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, uint64_t, void const *), long __cdecl (enum fc::change_time, uint64_t, void const *)>::destroy(void)", false, 0},
    {0x20CC20U, 4U, 0x165470U, "??R?$__func@P6AJW4change_time@fc@@_KPEBX@Z$$A6AJ012@Z@__function@wistd@@UEAAJ$$QEAW4change_time@fc@@$$QEA_K$$QEAPEBX@Z", "public: virtual long __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, uint64_t, void const *), long __cdecl (enum fc::change_time, uint64_t, void const *)>::operator()(enum fc::change_time &&, uint64_t &&, void const * &&)", false, 0},
    {0x20CC48U, 0U, 0x165640U, nullptr, nullptr, true, 0},
    {0x20CC48U, 1U, 0x166D10U, nullptr, nullptr, true, 0},
    {0x20CC48U, 2U, 0x166D10U, nullptr, nullptr, true, 0},
    {0x20CC48U, 3U, 0x11E5C0U, "?destroy@?$__func@P6AJW4change_time@fc@@PEA_NPEA_KPEAPEAX@Z$$A6AJ0123@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, bool *, uint64_t *, void * *), long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)>::destroy(void)", false, 0},
    {0x20CC48U, 4U, 0x165430U, "??R?$__func@P6AJW4change_time@fc@@PEA_NPEA_KPEAPEAX@Z$$A6AJ0123@Z@__function@wistd@@UEAAJ$$QEAW4change_time@fc@@$$QEAPEA_N$$QEAPEA_K$$QEAPEAPEAX@Z", "public: virtual long __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, bool *, uint64_t *, void * *), long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)>::operator()(enum fc::change_time &&, bool * &&, uint64_t * &&, void * * &&)", false, 0},
    {0x21A510U, 0U, 0x1355D0U, nullptr, nullptr, true, 0},
    {0x21A510U, 1U, 0x1355D0U, nullptr, nullptr, true, 0},
    {0x21A510U, 2U, 0x1355D0U, nullptr, nullptr, true, 0},
    {0x21A510U, 3U, 0x1355D0U, nullptr, nullptr, true, 0},
    {0x21A510U, 4U, 0x1355D0U, nullptr, nullptr, true, 0},
    {0x21A510U, 5U, 0x1355D0U, nullptr, nullptr, true, 0},
    {0x21A510U, 6U, 0x1355D0U, nullptr, nullptr, true, 0},
    {0x21A510U, 7U, 0x1355D0U, nullptr, nullptr, true, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
