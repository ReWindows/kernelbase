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
    {"const ProcessCreationTraceProvider::`vftable'", 0x17A000U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_a5de0fe5c96d6e22001df80c413b53c3>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x17A390U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::`vftable'", 0x17A3E0U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const ProcessCreationTraceProvider::AppxIntegrityCheck::`vftable'", 0x17A3F8U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const tip::details::TestInProductionTelemetry::`vftable'", 0x17A5A0U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::`vftable'", 0x1E9280U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x1E92A8U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_7c31f4b771a944a04be3eb69c7761320>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x1E92D0U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::_Ref_count_obj_alloc3<class tip::details::StoredTipReportingInfo, struct tip::details_abi::allocator<class tip::details::StoredTipReportingInfo> >::`vftable'", 0x1E92F8U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const Common::StringBufferBuilder::`vftable'", 0x2428F0U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wil::TraceLoggingProvider::`vftable'", 0x242910U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_9a6078e406d4e3573af6aa9c2f697a76>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", 0x242938U, 8U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0x17A000U, 0U, 0x1125A0U, "?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z", "private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x17A000U, 1U, 0x8CAA0U, "?Initialize@TraceLoggingProvider@wil@@MEAAXXZ", "protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)", false, 0},
    {0x17A000U, 2U, 0x1125F0U, "?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z", "protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)", false, 0},
    {0x17A000U, 3U, 0x1120E0U, nullptr, nullptr, true, 0},
    {0x17A390U, 0U, 0xB3FB0U, nullptr, nullptr, true, 0},
    {0x17A390U, 1U, 0x12DCC0U, "?__clone@?$__func@V<lambda_a5de0fe5c96d6e22001df80c413b53c3>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_a5de0fe5c96d6e22001df80c413b53c3>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::__clone(class wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)> *) const", false, 0},
    {0x17A390U, 2U, 0x12DD00U, "?__move@?$__func@V<lambda_a5de0fe5c96d6e22001df80c413b53c3>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_a5de0fe5c96d6e22001df80c413b53c3>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::__move(class wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)> *)", false, 0},
    {0x17A390U, 3U, 0x8CAB0U, "?destroy@?$__func@V<lambda_a5de0fe5c96d6e22001df80c413b53c3>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_a5de0fe5c96d6e22001df80c413b53c3>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)", false, 0},
    {0x17A390U, 4U, 0x52770U, "??R?$__func@V<lambda_a5de0fe5c96d6e22001df80c413b53c3>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z", "public: virtual long __cdecl wistd::__function::__func<class <lambda_a5de0fe5c96d6e22001df80c413b53c3>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)", false, 0},
    {0x17A3E0U, 0U, 0x20C20U, "?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z", "public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x17A3E0U, 1U, 0xAFD30U, nullptr, nullptr, true, 0},
    {0x17A3E0U, 2U, 0xAFD30U, nullptr, nullptr, true, 0},
    {0x17A3F8U, 0U, 0x20C20U, "?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z", "public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x17A3F8U, 1U, 0x1E800U, "?StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ", "protected: virtual void __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::StopActivity(void)", false, 0},
    {0x17A3F8U, 2U, 0x12E7B0U, "?WasAlreadyReportedToTelemetry@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAA_NJ@Z", "protected: virtual bool __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::WasAlreadyReportedToTelemetry(long)", false, 0},
    {0x17A5A0U, 0U, 0x1125A0U, "?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z", "private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x17A5A0U, 1U, 0x8CAA0U, "?Initialize@TraceLoggingProvider@wil@@MEAAXXZ", "protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)", false, 0},
    {0x17A5A0U, 2U, 0x1125F0U, "?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z", "protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)", false, 0},
    {0x17A5A0U, 3U, 0x137E60U, nullptr, nullptr, true, 0},
    {0x1E9280U, 0U, 0xB3FB0U, nullptr, nullptr, true, 0},
    {0x1E9280U, 1U, 0xB5FA0U, "?__clone@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::__clone(class wistd::__function::__base<bool __cdecl (void *, uint64_t, void *, uint64_t, unsigned int)> *) const", false, 0},
    {0x1E9280U, 2U, 0xB5FD0U, "?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::__move(class wistd::__function::__base<bool __cdecl (void *, uint64_t, void *, uint64_t, unsigned int)> *)", false, 0},
    {0x1E9280U, 3U, 0x8CAB0U, "?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::destroy(void)", false, 0},
    {0x1E9280U, 4U, 0xB3F40U, "??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z", "public: virtual bool __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::operator()(void * &&, uint64_t &&, void * &&, uint64_t &&, unsigned int &&)", false, 0},
    {0x1E92A8U, 0U, 0xB3FB0U, nullptr, nullptr, true, 0},
    {0x1E92A8U, 1U, 0xAFD30U, nullptr, nullptr, true, 0},
    {0x1E92A8U, 2U, 0xAFD30U, nullptr, nullptr, true, 0},
    {0x1E92A8U, 3U, 0xAFD30U, nullptr, nullptr, true, 0},
    {0x1E92A8U, 4U, 0xAFD30U, nullptr, nullptr, true, 0},
    {0x1E92D0U, 0U, 0xB3FB0U, nullptr, nullptr, true, 0},
    {0x1E92D0U, 1U, 0x12DCA0U, "?__clone@?$__func@V<lambda_7c31f4b771a944a04be3eb69c7761320>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_7c31f4b771a944a04be3eb69c7761320>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::__clone(class wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)> *) const", false, 0},
    {0x1E92D0U, 2U, 0x12DCE0U, "?__move@?$__func@V<lambda_7c31f4b771a944a04be3eb69c7761320>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_7c31f4b771a944a04be3eb69c7761320>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::__move(class wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)> *)", false, 0},
    {0x1E92D0U, 3U, 0x8CAB0U, "?destroy@?$__func@V<lambda_7c31f4b771a944a04be3eb69c7761320>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_7c31f4b771a944a04be3eb69c7761320>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)", false, 0},
    {0x1E92D0U, 4U, 0x128FF0U, "??R?$__func@V<lambda_7c31f4b771a944a04be3eb69c7761320>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z", "public: virtual long __cdecl wistd::__function::__func<class <lambda_7c31f4b771a944a04be3eb69c7761320>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)", false, 0},
    {0x1E92F8U, 0U, 0x138CB0U, "?_Destroy@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@@std@@EEAAXXZ", "private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip::details::StoredTipReportingInfo, struct tip::details_abi::allocator<class tip::details::StoredTipReportingInfo> >::_Destroy(void)", false, 0},
    {0x1E92F8U, 1U, 0x138C70U, "?_Delete_this@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@@std@@EEAAXXZ", "private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip::details::StoredTipReportingInfo, struct tip::details_abi::allocator<class tip::details::StoredTipReportingInfo> >::_Delete_this(void)", false, 0},
    {0x1E92F8U, 2U, 0x137E30U, nullptr, nullptr, true, 0},
    {0x1E92F8U, 3U, 0x8CAC0U, "?_Get_deleter@_Ref_count_base@std@@UEBAPEAXAEBVtype_info@@@Z", "public: virtual void * __cdecl std::_Ref_count_base::_Get_deleter(class type_info const &) const", false, 0},
    {0x2428F0U, 0U, 0x10E10U, "?SetLength@StringBufferBuilder@Common@@UEAAJK@Z", "public: virtual long __cdecl Common::StringBufferBuilder::SetLength(unsigned long)", false, 0},
    {0x242910U, 0U, 0x1125A0U, "?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z", "private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)", false, 0},
    {0x242910U, 1U, 0x8CAA0U, "?Initialize@TraceLoggingProvider@wil@@MEAAXXZ", "protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)", false, 0},
    {0x242910U, 2U, 0x1125F0U, "?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z", "protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)", false, 0},
    {0x242910U, 3U, 0x1120E0U, nullptr, nullptr, true, 0},
    {0x242910U, 4U, 0x113530U, nullptr, nullptr, true, 0},
    {0x242938U, 0U, 0xB3FB0U, nullptr, nullptr, true, 0},
    {0x242938U, 1U, 0x122270U, "?__clone@?$__func@V<lambda_9a6078e406d4e3573af6aa9c2f697a76>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_9a6078e406d4e3573af6aa9c2f697a76>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::__clone(class wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)> *) const", false, 0},
    {0x242938U, 2U, 0x1222A0U, "?__move@?$__func@V<lambda_9a6078e406d4e3573af6aa9c2f697a76>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z", "public: virtual void __cdecl wistd::__function::__func<class <lambda_9a6078e406d4e3573af6aa9c2f697a76>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::__move(class wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)> *)", false, 0},
    {0x242938U, 3U, 0x8CAB0U, "?destroy@?$__func@V<lambda_9a6078e406d4e3573af6aa9c2f697a76>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_9a6078e406d4e3573af6aa9c2f697a76>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)", false, 0},
    {0x242938U, 4U, 0x1219D0U, "??R?$__func@V<lambda_9a6078e406d4e3573af6aa9c2f697a76>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z", "public: virtual long __cdecl wistd::__function::__func<class <lambda_9a6078e406d4e3573af6aa9c2f697a76>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)", false, 0},
    {0x242938U, 5U, 0x128290U, nullptr, nullptr, true, 0},
    {0x242938U, 6U, 0x128110U, nullptr, nullptr, true, 0},
    {0x242938U, 7U, 0x128410U, nullptr, nullptr, true, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
