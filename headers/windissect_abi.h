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
    {"const fc::details::FeatureTuningTelemetry::`vftable'", 0x18CE50U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const ProcessCreationTraceProvider::AppxIntegrityCheck::`vftable'", 0x18CE80U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const Common::StringBufferBuilder::`vftable'", 0x18CE98U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_886b3c00af32abd9391db67bbe19760d>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x18D018U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_5f5f687fe09189baeef12f8a29d406bf>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x18D040U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::`vftable'", 0x18D068U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::`vftable'", 0x18D0A0U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_e604a684ec9bf8443d27698fef7cb3d6>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x18D0C8U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::`vftable'", 0x18D120U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::`vftable'", 0x18D3C0U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x18D498U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__base<long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)>::`vftable'", 0x20BAC8U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const fc_tson::details::json_writer::`vftable'", 0x20BAF0U, 24U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"", 0x20BBB0U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<void (__cdecl *)(void), void __cdecl (void)>::`vftable'", 0x20BBD8U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<long (__cdecl *)(enum fc::change_time, uint64_t, void const *), long __cdecl (enum fc::change_time, uint64_t, void const *)>::`vftable'", 0x20BC00U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<long (__cdecl *)(enum fc::change_time, bool *, uint64_t *, void * *), long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)>::`vftable'", 0x20BC28U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const DatabaseManagerFake::`vftable'", 0x2194E0U, 8U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0x18CE50U, 0U, 0x138DA0U, "?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z", "private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x18CE50U, 1U, 0x11E570U, nullptr, nullptr, true, 0},
    {0x18CE50U, 2U, 0x138DE0U, "?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z", "protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)", false, 0},
    {0x18CE50U, 3U, 0x160D70U, nullptr, nullptr, true, 0},
    {0x18CE80U, 0U, 0x159CD0U, "?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z", "public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x18CE80U, 1U, 0xE3820U, "?StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ", "protected: virtual void __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::StopActivity(void)", false, 0},
    {0x18CE80U, 2U, 0x15A580U, "?WasAlreadyReportedToTelemetry@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAA_NJ@Z", "protected: virtual bool __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::WasAlreadyReportedToTelemetry(long)", false, 0},
    {0x18CE98U, 0U, 0xE95E0U, "?SetLength@StringBufferBuilder@Common@@UEAAJK@Z", "public: virtual long __cdecl Common::StringBufferBuilder::SetLength(unsigned long)", false, 0},
    {0x18D018U, 0U, 0x138A90U, nullptr, nullptr, true, 0},
    {0x18D018U, 1U, 0x150E20U, nullptr, nullptr, true, 0},
    {0x18D018U, 2U, 0x150E20U, nullptr, nullptr, true, 0},
    {0x18D018U, 3U, 0x11E570U, "?destroy@?$__func@V<lambda_886b3c00af32abd9391db67bbe19760d>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_886b3c00af32abd9391db67bbe19760d>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)", false, 0},
    {0x18D018U, 4U, 0x150DA0U, "??R?$__func@V<lambda_886b3c00af32abd9391db67bbe19760d>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z", "public: virtual long __cdecl wistd::__function::__func<class <lambda_886b3c00af32abd9391db67bbe19760d>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)", false, 0},
    {0x18D040U, 0U, 0x138A90U, nullptr, nullptr, true, 0},
    {0x18D040U, 1U, 0x159B90U, nullptr, nullptr, true, 0},
    {0x18D040U, 2U, 0x159B90U, nullptr, nullptr, true, 0},
    {0x18D040U, 3U, 0x11E570U, "?destroy@?$__func@V<lambda_5f5f687fe09189baeef12f8a29d406bf>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_5f5f687fe09189baeef12f8a29d406bf>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)", false, 0},
    {0x18D040U, 4U, 0xCEB60U, "??R?$__func@V<lambda_5f5f687fe09189baeef12f8a29d406bf>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z", "public: virtual long __cdecl wistd::__function::__func<class <lambda_5f5f687fe09189baeef12f8a29d406bf>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)", false, 0},
    {0x18D068U, 0U, 0x138A90U, nullptr, nullptr, true, 0},
    {0x18D068U, 1U, 0x139FC0U, nullptr, nullptr, true, 0},
    {0x18D068U, 2U, 0x139FC0U, nullptr, nullptr, true, 0},
    {0x18D068U, 3U, 0x11E570U, "?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::destroy(void)", false, 0},
    {0x18D068U, 4U, 0x10F200U, "??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z", "public: virtual bool __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::operator()(void * &&, uint64_t &&, void * &&, uint64_t &&, unsigned int &&)", false, 0},
    {0x18D0A0U, 0U, 0x159CD0U, "?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z", "public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x18D0A0U, 1U, 0x12FFE0U, nullptr, nullptr, true, 0},
    {0x18D0A0U, 2U, 0x12FFE0U, nullptr, nullptr, true, 0},
    {0x18D0C8U, 0U, 0x138A90U, nullptr, nullptr, true, 0},
    {0x18D0C8U, 1U, 0x159BB0U, nullptr, nullptr, true, 0},
    {0x18D0C8U, 2U, 0x159BB0U, nullptr, nullptr, true, 0},
    {0x18D0C8U, 3U, 0x11E570U, "?destroy@?$__func@V<lambda_e604a684ec9bf8443d27698fef7cb3d6>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_e604a684ec9bf8443d27698fef7cb3d6>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)", false, 0},
    {0x18D0C8U, 4U, 0x1579C0U, "??R?$__func@V<lambda_e604a684ec9bf8443d27698fef7cb3d6>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z", "public: virtual long __cdecl wistd::__function::__func<class <lambda_e604a684ec9bf8443d27698fef7cb3d6>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)", false, 0},
    {0x18D120U, 0U, 0x138DA0U, "?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z", "private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x18D120U, 1U, 0x11E570U, "?Initialize@TraceLoggingProvider@wil@@MEAAXXZ", "protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)", false, 0},
    {0x18D120U, 2U, 0x138DE0U, "?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z", "protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)", false, 0},
    {0x18D120U, 3U, 0x138AC0U, nullptr, nullptr, true, 0},
    {0x18D3C0U, 0U, 0x115860U, "?_Destroy@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAXXZ", "private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::_Destroy(void)", false, 0},
    {0x18D3C0U, 1U, 0x10C820U, "?_Delete_this@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAXXZ", "private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::_Delete_this(void)", false, 0},
    {0x18D3C0U, 2U, 0x10B420U, nullptr, nullptr, true, 0},
    {0x18D3C0U, 3U, 0x11F020U, nullptr, nullptr, true, 0},
    {0x18D498U, 0U, 0x138A90U, nullptr, nullptr, true, 0},
    {0x18D498U, 1U, 0x12FFE0U, nullptr, nullptr, true, 0},
    {0x18D498U, 2U, 0x12FFE0U, nullptr, nullptr, true, 0},
    {0x18D498U, 3U, 0x12FFE0U, nullptr, nullptr, true, 0},
    {0x18D498U, 4U, 0x12FFE0U, nullptr, nullptr, true, 0},
    {0x20BAC8U, 0U, 0x165340U, nullptr, nullptr, true, 0},
    {0x20BAC8U, 1U, 0x12FFE0U, nullptr, nullptr, true, 0},
    {0x20BAC8U, 2U, 0x12FFE0U, nullptr, nullptr, true, 0},
    {0x20BAC8U, 3U, 0x12FFE0U, nullptr, nullptr, true, 0},
    {0x20BAC8U, 4U, 0x12FFE0U, nullptr, nullptr, true, 0},
    {0x20BAF0U, 0U, 0x11F020U, "?start_parse@json_writer@details@fc_tson@@UEAAJW4output_flags@3@I@Z", "public: virtual long __cdecl fc_tson::details::json_writer::start_parse(enum fc_tson::output_flags, unsigned int)", false, 0},
    {0x20BAF0U, 1U, 0x169FD0U, "?start_object@json_writer@details@fc_tson@@UEAAJPEBDI@Z", "public: virtual long __cdecl fc_tson::details::json_writer::start_object(char const *, unsigned int)", false, 0},
    {0x20BAF0U, 2U, 0x166F70U, nullptr, nullptr, true, 0},
    {0x20BAF0U, 3U, 0x169F50U, "?start_array@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z", "public: virtual long __cdecl fc_tson::details::json_writer::start_array(char const *, unsigned int, uint64_t)", false, 0},
    {0x20BAF0U, 4U, 0x166F70U, nullptr, nullptr, true, 0},
    {0x20BAF0U, 5U, 0x16B070U, "?write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z", "public: virtual long __cdecl fc_tson::details::json_writer::write_next_info(char const *, char const *, enum fc_tson::nvpd_flags, char const *, unsigned short, char const *, unsigned short)", false, 0},
    {0x20BAF0U, 6U, 0x169880U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char const *)", false, 0},
    {0x20BAF0U, 7U, 0x1698E0U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0_K@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char const *, uint64_t)", false, 0},
    {0x20BAF0U, 8U, 0x169B20U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIM@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, float)", false, 0},
    {0x20BAF0U, 9U, 0x169B80U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIN@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, double)", false, 0},
    {0x20BAF0U, 10U, 0x169C30U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, uint64_t)", false, 0},
    {0x20BAF0U, 11U, 0x169BD0U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_J@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, int64_t)", false, 0},
    {0x20BAF0U, 12U, 0x169AD0U, nullptr, nullptr, true, 0},
    {0x20BAF0U, 13U, 0x169A80U, nullptr, nullptr, true, 0},
    {0x20BAF0U, 14U, 0x169AD0U, nullptr, nullptr, true, 0},
    {0x20BAF0U, 15U, 0x169A80U, nullptr, nullptr, true, 0},
    {0x20BAF0U, 16U, 0x169A30U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIG@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, unsigned short)", false, 0},
    {0x20BAF0U, 17U, 0x1699E0U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIF@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, short)", false, 0},
    {0x20BAF0U, 18U, 0x169990U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIE@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, unsigned char)", false, 0},
    {0x20BAF0U, 19U, 0x169940U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDID@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char)", false, 0},
    {0x20BAF0U, 20U, 0x169C90U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_N@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, bool)", false, 0},
    {0x20BAF0U, 21U, 0x16AE20U, "?write_minmax@json_writer@details@fc_tson@@UEAAJPEBDNN@Z", "public: virtual long __cdecl fc_tson::details::json_writer::write_minmax(char const *, double, double)", false, 0},
    {0x20BAF0U, 22U, 0x16AEF0U, "?write_minmax@json_writer@details@fc_tson@@UEAAJPEBD_J1@Z", "public: virtual long __cdecl fc_tson::details::json_writer::write_minmax(char const *, int64_t, int64_t)", false, 0},
    {0x20BAF0U, 23U, 0x166EA0U, "?finish@json_writer@details@fc_tson@@UEAAJXZ", "public: virtual long __cdecl fc_tson::details::json_writer::finish(void)", false, 0},
    {0x20BBB0U, 0U, 0x165340U, nullptr, nullptr, true, 0},
    {0x20BBB0U, 1U, 0x1665D0U, nullptr, nullptr, true, 0},
    {0x20BBB0U, 2U, 0x1665D0U, nullptr, nullptr, true, 0},
    {0x20BBB0U, 3U, 0x11E570U, nullptr, nullptr, true, 0},
    {0x20BBB0U, 4U, 0x165190U, nullptr, nullptr, true, 0},
    {0x20BBD8U, 0U, 0x165340U, nullptr, nullptr, true, 0},
    {0x20BBD8U, 1U, 0x1665F0U, nullptr, nullptr, true, 0},
    {0x20BBD8U, 2U, 0x1665F0U, nullptr, nullptr, true, 0},
    {0x20BBD8U, 3U, 0x11E570U, "?destroy@?$__func@P6AXXZ$$A6AXXZ@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<void (__cdecl *)(void), void __cdecl (void)>::destroy(void)", false, 0},
    {0x20BBD8U, 4U, 0x1651E0U, "??R?$__func@P6AXXZ$$A6AXXZ@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<void (__cdecl *)(void), void __cdecl (void)>::operator()(void)", false, 0},
    {0x20BC00U, 0U, 0x165340U, nullptr, nullptr, true, 0},
    {0x20BC00U, 1U, 0x1665B0U, nullptr, nullptr, true, 0},
    {0x20BC00U, 2U, 0x1665B0U, nullptr, nullptr, true, 0},
    {0x20BC00U, 3U, 0x11E570U, "?destroy@?$__func@P6AJW4change_time@fc@@_KPEBX@Z$$A6AJ012@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, uint64_t, void const *), long __cdecl (enum fc::change_time, uint64_t, void const *)>::destroy(void)", false, 0},
    {0x20BC00U, 4U, 0x165170U, "??R?$__func@P6AJW4change_time@fc@@_KPEBX@Z$$A6AJ012@Z@__function@wistd@@UEAAJ$$QEAW4change_time@fc@@$$QEA_K$$QEAPEBX@Z", "public: virtual long __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, uint64_t, void const *), long __cdecl (enum fc::change_time, uint64_t, void const *)>::operator()(enum fc::change_time &&, uint64_t &&, void const * &&)", false, 0},
    {0x20BC28U, 0U, 0x165340U, nullptr, nullptr, true, 0},
    {0x20BC28U, 1U, 0x166590U, nullptr, nullptr, true, 0},
    {0x20BC28U, 2U, 0x166590U, nullptr, nullptr, true, 0},
    {0x20BC28U, 3U, 0x11E570U, "?destroy@?$__func@P6AJW4change_time@fc@@PEA_NPEA_KPEAPEAX@Z$$A6AJ0123@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, bool *, uint64_t *, void * *), long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)>::destroy(void)", false, 0},
    {0x20BC28U, 4U, 0x165130U, "??R?$__func@P6AJW4change_time@fc@@PEA_NPEA_KPEAPEAX@Z$$A6AJ0123@Z@__function@wistd@@UEAAJ$$QEAW4change_time@fc@@$$QEAPEA_N$$QEAPEA_K$$QEAPEAPEAX@Z", "public: virtual long __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, bool *, uint64_t *, void * *), long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)>::operator()(enum fc::change_time &&, bool * &&, uint64_t * &&, void * * &&)", false, 0},
    {0x2194E0U, 0U, 0x135580U, nullptr, nullptr, true, 0},
    {0x2194E0U, 1U, 0x135580U, nullptr, nullptr, true, 0},
    {0x2194E0U, 2U, 0x135580U, nullptr, nullptr, true, 0},
    {0x2194E0U, 3U, 0x135580U, nullptr, nullptr, true, 0},
    {0x2194E0U, 4U, 0x135580U, nullptr, nullptr, true, 0},
    {0x2194E0U, 5U, 0x135580U, nullptr, nullptr, true, 0},
    {0x2194E0U, 6U, 0x135580U, nullptr, nullptr, true, 0},
    {0x2194E0U, 7U, 0x135580U, nullptr, nullptr, true, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
