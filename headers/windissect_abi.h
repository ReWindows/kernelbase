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
    {"const fc::details::FeatureTuningTelemetry::`vftable'", 0x18BE50U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const ProcessCreationTraceProvider::AppxIntegrityCheck::`vftable'", 0x18BE80U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const Common::StringBufferBuilder::`vftable'", 0x18BE98U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_886b3c00af32abd9391db67bbe19760d>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x18C018U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_5f5f687fe09189baeef12f8a29d406bf>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x18C040U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::`vftable'", 0x18C068U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::`vftable'", 0x18C0A0U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_e604a684ec9bf8443d27698fef7cb3d6>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x18C0C8U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::`vftable'", 0x18C120U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::`vftable'", 0x18C3C0U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x18C498U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const fc_tson::details::json_writer::`vftable'", 0x20AAC8U, 24U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"", 0x20AB88U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__base<void __cdecl (unsigned int, enum __FC_Report_Kind, unsigned int, char const *, long, void *)>::`vftable'", 0x20ABB0U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const DatabaseManagerFake::`vftable'", 0x218290U, 8U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0x18BE50U, 0U, 0x138F10U, "?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z", "private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x18BE50U, 1U, 0x11E640U, nullptr, nullptr, true, 0},
    {0x18BE50U, 2U, 0x138F50U, "?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z", "protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)", false, 0},
    {0x18BE50U, 3U, 0x160FC0U, nullptr, nullptr, true, 0},
    {0x18BE80U, 0U, 0x159F20U, "?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z", "public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x18BE80U, 1U, 0xE38F0U, "?StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ", "protected: virtual void __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::StopActivity(void)", false, 0},
    {0x18BE80U, 2U, 0x15A7D0U, "?WasAlreadyReportedToTelemetry@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAA_NJ@Z", "protected: virtual bool __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::WasAlreadyReportedToTelemetry(long)", false, 0},
    {0x18BE98U, 0U, 0xE96B0U, "?SetLength@StringBufferBuilder@Common@@UEAAJK@Z", "public: virtual long __cdecl Common::StringBufferBuilder::SetLength(unsigned long)", false, 0},
    {0x18C018U, 0U, 0x138C00U, nullptr, nullptr, true, 0},
    {0x18C018U, 1U, 0x151060U, nullptr, nullptr, true, 0},
    {0x18C018U, 2U, 0x151060U, nullptr, nullptr, true, 0},
    {0x18C018U, 3U, 0x11E640U, "?destroy@?$__func@V<lambda_886b3c00af32abd9391db67bbe19760d>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_886b3c00af32abd9391db67bbe19760d>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)", false, 0},
    {0x18C018U, 4U, 0x150FE0U, "??R?$__func@V<lambda_886b3c00af32abd9391db67bbe19760d>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z", "public: virtual long __cdecl wistd::__function::__func<class <lambda_886b3c00af32abd9391db67bbe19760d>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)", false, 0},
    {0x18C040U, 0U, 0x138C00U, nullptr, nullptr, true, 0},
    {0x18C040U, 1U, 0x159DE0U, nullptr, nullptr, true, 0},
    {0x18C040U, 2U, 0x159DE0U, nullptr, nullptr, true, 0},
    {0x18C040U, 3U, 0x11E640U, "?destroy@?$__func@V<lambda_5f5f687fe09189baeef12f8a29d406bf>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_5f5f687fe09189baeef12f8a29d406bf>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)", false, 0},
    {0x18C040U, 4U, 0xCEC30U, "??R?$__func@V<lambda_5f5f687fe09189baeef12f8a29d406bf>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z", "public: virtual long __cdecl wistd::__function::__func<class <lambda_5f5f687fe09189baeef12f8a29d406bf>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)", false, 0},
    {0x18C068U, 0U, 0x138C00U, nullptr, nullptr, true, 0},
    {0x18C068U, 1U, 0x13A130U, nullptr, nullptr, true, 0},
    {0x18C068U, 2U, 0x13A130U, nullptr, nullptr, true, 0},
    {0x18C068U, 3U, 0x11E640U, "?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::destroy(void)", false, 0},
    {0x18C068U, 4U, 0x10F2D0U, "??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z", "public: virtual bool __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::operator()(void * &&, uint64_t &&, void * &&, uint64_t &&, unsigned int &&)", false, 0},
    {0x18C0A0U, 0U, 0x159F20U, "?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z", "public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x18C0A0U, 1U, 0x130150U, nullptr, nullptr, true, 0},
    {0x18C0A0U, 2U, 0x130150U, nullptr, nullptr, true, 0},
    {0x18C0C8U, 0U, 0x138C00U, nullptr, nullptr, true, 0},
    {0x18C0C8U, 1U, 0x159E00U, nullptr, nullptr, true, 0},
    {0x18C0C8U, 2U, 0x159E00U, nullptr, nullptr, true, 0},
    {0x18C0C8U, 3U, 0x11E640U, "?destroy@?$__func@V<lambda_e604a684ec9bf8443d27698fef7cb3d6>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_e604a684ec9bf8443d27698fef7cb3d6>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)", false, 0},
    {0x18C0C8U, 4U, 0x157C10U, "??R?$__func@V<lambda_e604a684ec9bf8443d27698fef7cb3d6>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z", "public: virtual long __cdecl wistd::__function::__func<class <lambda_e604a684ec9bf8443d27698fef7cb3d6>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)", false, 0},
    {0x18C120U, 0U, 0x138F10U, "?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z", "private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x18C120U, 1U, 0x11E640U, "?Initialize@TraceLoggingProvider@wil@@MEAAXXZ", "protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)", false, 0},
    {0x18C120U, 2U, 0x138F50U, "?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z", "protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)", false, 0},
    {0x18C120U, 3U, 0x138C30U, nullptr, nullptr, true, 0},
    {0x18C3C0U, 0U, 0x115930U, "?_Destroy@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAXXZ", "private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::_Destroy(void)", false, 0},
    {0x18C3C0U, 1U, 0x10C8F0U, "?_Delete_this@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAXXZ", "private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::_Delete_this(void)", false, 0},
    {0x18C3C0U, 2U, 0x10B4F0U, nullptr, nullptr, true, 0},
    {0x18C3C0U, 3U, 0x11F0F0U, nullptr, nullptr, true, 0},
    {0x18C498U, 0U, 0x138C00U, nullptr, nullptr, true, 0},
    {0x18C498U, 1U, 0x130150U, nullptr, nullptr, true, 0},
    {0x18C498U, 2U, 0x130150U, nullptr, nullptr, true, 0},
    {0x18C498U, 3U, 0x130150U, nullptr, nullptr, true, 0},
    {0x18C498U, 4U, 0x130150U, nullptr, nullptr, true, 0},
    {0x20AAC8U, 0U, 0x11F0F0U, "?start_parse@json_writer@details@fc_tson@@UEAAJW4output_flags@3@I@Z", "public: virtual long __cdecl fc_tson::details::json_writer::start_parse(enum fc_tson::output_flags, unsigned int)", false, 0},
    {0x20AAC8U, 1U, 0x169660U, "?start_object@json_writer@details@fc_tson@@UEAAJPEBDI@Z", "public: virtual long __cdecl fc_tson::details::json_writer::start_object(char const *, unsigned int)", false, 0},
    {0x20AAC8U, 2U, 0x166730U, nullptr, nullptr, true, 0},
    {0x20AAC8U, 3U, 0x1695E0U, "?start_array@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z", "public: virtual long __cdecl fc_tson::details::json_writer::start_array(char const *, unsigned int, uint64_t)", false, 0},
    {0x20AAC8U, 4U, 0x166730U, nullptr, nullptr, true, 0},
    {0x20AAC8U, 5U, 0x16A6D0U, "?write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z", "public: virtual long __cdecl fc_tson::details::json_writer::write_next_info(char const *, char const *, enum fc_tson::nvpd_flags, char const *, unsigned short, char const *, unsigned short)", false, 0},
    {0x20AAC8U, 6U, 0x168EB0U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char const *)", false, 0},
    {0x20AAC8U, 7U, 0x168F10U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0_K@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char const *, uint64_t)", false, 0},
    {0x20AAC8U, 8U, 0x169150U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIM@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, float)", false, 0},
    {0x20AAC8U, 9U, 0x1691B0U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIN@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, double)", false, 0},
    {0x20AAC8U, 10U, 0x169260U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, uint64_t)", false, 0},
    {0x20AAC8U, 11U, 0x169200U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_J@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, int64_t)", false, 0},
    {0x20AAC8U, 12U, 0x169100U, nullptr, nullptr, true, 0},
    {0x20AAC8U, 13U, 0x1690B0U, nullptr, nullptr, true, 0},
    {0x20AAC8U, 14U, 0x169100U, nullptr, nullptr, true, 0},
    {0x20AAC8U, 15U, 0x1690B0U, nullptr, nullptr, true, 0},
    {0x20AAC8U, 16U, 0x169060U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIG@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, unsigned short)", false, 0},
    {0x20AAC8U, 17U, 0x169010U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIF@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, short)", false, 0},
    {0x20AAC8U, 18U, 0x168FC0U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDIE@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, unsigned char)", false, 0},
    {0x20AAC8U, 19U, 0x168F70U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDID@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char)", false, 0},
    {0x20AAC8U, 20U, 0x1692C0U, "?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_N@Z", "public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, bool)", false, 0},
    {0x20AAC8U, 21U, 0x16A480U, "?write_minmax@json_writer@details@fc_tson@@UEAAJPEBDNN@Z", "public: virtual long __cdecl fc_tson::details::json_writer::write_minmax(char const *, double, double)", false, 0},
    {0x20AAC8U, 22U, 0x16A550U, "?write_minmax@json_writer@details@fc_tson@@UEAAJPEBD_J1@Z", "public: virtual long __cdecl fc_tson::details::json_writer::write_minmax(char const *, int64_t, int64_t)", false, 0},
    {0x20AAC8U, 23U, 0x166660U, "?finish@json_writer@details@fc_tson@@UEAAJXZ", "public: virtual long __cdecl fc_tson::details::json_writer::finish(void)", false, 0},
    {0x20AB88U, 0U, 0x1650D0U, nullptr, nullptr, true, 0},
    {0x20AB88U, 1U, 0x165E70U, nullptr, nullptr, true, 0},
    {0x20AB88U, 2U, 0x165E70U, nullptr, nullptr, true, 0},
    {0x20AB88U, 3U, 0x11E640U, nullptr, nullptr, true, 0},
    {0x20AB88U, 4U, 0x164FD0U, nullptr, nullptr, true, 0},
    {0x20ABB0U, 0U, 0x1650D0U, nullptr, nullptr, true, 0},
    {0x20ABB0U, 1U, 0x130150U, nullptr, nullptr, true, 0},
    {0x20ABB0U, 2U, 0x130150U, nullptr, nullptr, true, 0},
    {0x20ABB0U, 3U, 0x130150U, nullptr, nullptr, true, 0},
    {0x20ABB0U, 4U, 0x130150U, nullptr, nullptr, true, 0},
    {0x218290U, 0U, 0x1356F0U, nullptr, nullptr, true, 0},
    {0x218290U, 1U, 0x1356F0U, nullptr, nullptr, true, 0},
    {0x218290U, 2U, 0x1356F0U, nullptr, nullptr, true, 0},
    {0x218290U, 3U, 0x1356F0U, nullptr, nullptr, true, 0},
    {0x218290U, 4U, 0x1356F0U, nullptr, nullptr, true, 0},
    {0x218290U, 5U, 0x1356F0U, nullptr, nullptr, true, 0},
    {0x218290U, 6U, 0x1356F0U, nullptr, nullptr, true, 0},
    {0x218290U, 7U, 0x1356F0U, nullptr, nullptr, true, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
