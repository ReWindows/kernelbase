//! Evidence-labelled vftable metadata and raw slot access.
//! Slot calls remain the consumer's responsibility until a signature is unique.

use core::ffi::c_void;

#[derive(Clone, Copy, Debug)]
pub struct VTableInfo { pub name: &'static str, pub rva: u32, pub first_slot: usize, pub slot_count: usize, pub confidence: &'static str }

#[derive(Clone, Copy, Debug)]
pub struct VTableSlot { pub table_rva: u32, pub slot: u32, pub byte_offset: u32, pub target_rva: u32, pub target_id: Option<&'static str>, pub target_name: Option<&'static str>, pub ambiguous: bool, pub this_adjustment: Option<i32> }

pub static VTABLES: &[VTableInfo] = &[
    VTableInfo { name: "const Common::StringBufferBuilder::`vftable'", rva: 0x1AE038, first_slot: 0, slot_count: 1, confidence: "likely" },
    VTableInfo { name: "const AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::`vftable'", rva: 0x1AE050, first_slot: 1, slot_count: 4, confidence: "likely" },
    VTableInfo { name: "const fc::details::FeatureTuningTelemetry::`vftable'", rva: 0x1AEAE8, first_slot: 5, slot_count: 4, confidence: "likely" },
    VTableInfo { name: "const ProcessCreationTraceProvider::AppxIntegrityCheck::`vftable'", rva: 0x1AEC90, first_slot: 9, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::`vftable'", rva: 0x1AECA8, first_slot: 12, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<class `void __cdecl wil::details_abi::RecordWnfUsageIndex(struct __WIL__WNF_STATE_NAME const *, uint64_t, class wil::details_abi::RawUsageIndex const &)'::`4'::<lambda_1>, bool __cdecl (void *, uint64_t, class `void __cdecl wil::details_abi::RecordWnfUsageIndex(struct __WIL__WNF_STATE_NAME const *, uint64_t, class wil::details_abi::RawUsageIndex const &)'::`4'::<lambda_1>, uint64_t, unsigned int)>::`vftable'", rva: 0x1AF0E0, first_slot: 15, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::`vftable'", rva: 0x1AF2C8, first_slot: 22, slot_count: 4, confidence: "likely" },
    VTableInfo { name: "", rva: 0x1AF358, first_slot: 26, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<void (__cdecl *)(uint64_t), void __cdecl (uint64_t)>::`vftable'", rva: 0x1AF380, first_slot: 31, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", rva: 0x1AF4B8, first_slot: 36, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__base<long __cdecl (class fc::vector_nothrow<unsigned int> &, uint64_t *)>::`vftable'", rva: 0x1AF4E0, first_slot: 41, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const tip2::details::test_data_interface::`vftable'", rva: 0x237F58, first_slot: 46, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const tip2::details::merged_data<struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>::`vftable'", rva: 0x237F80, first_slot: 51, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const tip2::test_watcher<class tip2::details::merged_data<struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest> >::`vftable'", rva: 0x237FA8, first_slot: 56, slot_count: 1, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<class <lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", rva: 0x237FB0, first_slot: 57, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<class <lambda_e3705d4fa12eef038cb198190c4373d1>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", rva: 0x237FE8, first_slot: 64, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<class <lambda_53d136830f653eb414cf4ab6c2ad1445>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", rva: 0x238010, first_slot: 69, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const stdext::exception::`vftable'", rva: 0x238038, first_slot: 74, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const stdext::bad_array_new_length::`vftable'", rva: 0x238050, first_slot: 77, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const fc_tson::details::json_writer::`vftable'", rva: 0x238068, first_slot: 80, slot_count: 24, confidence: "likely" },
    VTableInfo { name: "const wil::details::wnf_subscription_state_base::`vftable'", rva: 0x238128, first_slot: 104, slot_count: 1, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<bool (__cdecl *)(struct fc::experiment const &), bool __cdecl (struct fc::experiment const &)>::`vftable'", rva: 0x238130, first_slot: 105, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<long (__cdecl *)(void), long __cdecl (void)>::`vftable'", rva: 0x238158, first_slot: 110, slot_count: 10, confidence: "likely" },
    VTableInfo { name: "const wil::details::wnf_subscription_state<struct fc::on_last_process_promotion_payload>::`vftable'", rva: 0x2381A8, first_slot: 120, slot_count: 11, confidence: "likely" },
    VTableInfo { name: "const wil::ActivityBase<class fc::details::FeatureTuningTelemetry, 1, 0, 5, 16777216, struct _TlgReflectorTag_Param0IsProviderType>::`vftable'", rva: 0x238200, first_slot: 131, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::`vftable'", rva: 0x238218, first_slot: 134, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<class `bool __cdecl fc::details::on_last_process_promotion_requested_impl(unsigned int)'::`7'::<lambda_1>, void __cdecl (struct fc::on_last_process_promotion_payload const &)>::`vftable'", rva: 0x238230, first_slot: 137, slot_count: 20, confidence: "likely" },
    VTableInfo { name: "const DatabaseManagerFake::`vftable'", rva: 0x247BB0, first_slot: 157, slot_count: 8, confidence: "likely" },
];

pub static VTABLE_SLOTS: &[VTableSlot] = &[
    VTableSlot { table_rva: 0x1AE038, slot: 0, byte_offset: 0, target_rva: 0x61DB0, target_id: Some("?SetLength@StringBufferBuilder@Common@@UEAAJK@Z"), target_name: Some("public: virtual long __cdecl Common::StringBufferBuilder::SetLength(unsigned long)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1AE050, slot: 0, byte_offset: 0, target_rva: 0x13AE00, target_id: Some("?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z"), target_name: Some("private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1AE050, slot: 1, byte_offset: 8, target_rva: 0x124CD0, target_id: Some("?Initialize@TraceLoggingProvider@wil@@MEAAXXZ"), target_name: Some("protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1AE050, slot: 2, byte_offset: 16, target_rva: 0x13AE40, target_id: Some("?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z"), target_name: Some("protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1AE050, slot: 3, byte_offset: 24, target_rva: 0x13AAC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AEAE8, slot: 0, byte_offset: 0, target_rva: 0x13AE00, target_id: Some("?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z"), target_name: Some("private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1AEAE8, slot: 1, byte_offset: 8, target_rva: 0x124CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AEAE8, slot: 2, byte_offset: 16, target_rva: 0x13AE40, target_id: Some("?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z"), target_name: Some("protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1AEAE8, slot: 3, byte_offset: 24, target_rva: 0x12AF00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AEC90, slot: 0, byte_offset: 0, target_rva: 0x160470, target_id: Some("?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z"), target_name: Some("public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1AEC90, slot: 1, byte_offset: 8, target_rva: 0x5E5E0, target_id: Some("?StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ"), target_name: Some("protected: virtual void __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::StopActivity(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1AEC90, slot: 2, byte_offset: 16, target_rva: 0x1609D0, target_id: Some("?WasAlreadyReportedToTelemetry@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAA_NJ@Z"), target_name: Some("protected: virtual bool __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::WasAlreadyReportedToTelemetry(long)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1AECA8, slot: 0, byte_offset: 0, target_rva: 0x160470, target_id: Some("?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z"), target_name: Some("public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1AECA8, slot: 1, byte_offset: 8, target_rva: 0x131C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AECA8, slot: 2, byte_offset: 16, target_rva: 0x131C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF0E0, slot: 0, byte_offset: 0, target_rva: 0x13AA90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF0E0, slot: 1, byte_offset: 8, target_rva: 0x13C090, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF0E0, slot: 2, byte_offset: 16, target_rva: 0x13C090, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF0E0, slot: 3, byte_offset: 24, target_rva: 0x124CD0, target_id: Some("?destroy@?$__func@V<lambda_1>@?3??RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@34@@Z@$$A6A_NPEAX131I@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class `void __cdecl wil::details_abi::RecordWnfUsageIndex(struct __WIL__WNF_STATE_NAME const *, uint64_t, class wil::details_abi::RawUsageIndex const &)'::`4'::<lambda_1>, bool __cdecl (void *, uint64_t, class `void __cdecl wil::details_abi::RecordWnfUsageIndex(struct __WIL__WNF_STATE_NAME const *, uint64_t, class wil::details_abi::RawUsageIndex const &)'::`4'::<lambda_1>, uint64_t, unsigned int)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF0E0, slot: 4, byte_offset: 32, target_rva: 0x124680, target_id: Some("??R?$__func@V<lambda_1>@?3??RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@34@@Z@$$A6A_NPEAX131I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z"), target_name: Some("public: virtual bool __cdecl wistd::__function::__func<class `void __cdecl wil::details_abi::RecordWnfUsageIndex(struct __WIL__WNF_STATE_NAME const *, uint64_t, class wil::details_abi::RawUsageIndex const &)'::`4'::<lambda_1>, bool __cdecl (void *, uint64_t, class `void __cdecl wil::details_abi::RecordWnfUsageIndex(struct __WIL__WNF_STATE_NAME const *, uint64_t, class wil::details_abi::RawUsageIndex const &)'::`4'::<lambda_1>, uint64_t, unsigned int)>::operator()(void * &&, uint64_t &&, void * &&, uint64_t &&, unsigned int &&)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF0E0, slot: 5, byte_offset: 40, target_rva: 0x15E2B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF0E0, slot: 6, byte_offset: 48, target_rva: 0x15E2F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF2C8, slot: 0, byte_offset: 0, target_rva: 0x107BE0, target_id: Some("?_Destroy@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAXXZ"), target_name: Some("private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::_Destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF2C8, slot: 1, byte_offset: 8, target_rva: 0x9BE80, target_id: Some("?_Delete_this@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAXXZ"), target_name: Some("private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::_Delete_this(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF2C8, slot: 2, byte_offset: 16, target_rva: 0xFDA10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF2C8, slot: 3, byte_offset: 24, target_rva: 0x114610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF358, slot: 0, byte_offset: 0, target_rva: 0x181370, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF358, slot: 1, byte_offset: 8, target_rva: 0x126190, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF358, slot: 2, byte_offset: 16, target_rva: 0x126190, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF358, slot: 3, byte_offset: 24, target_rva: 0x124CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF358, slot: 4, byte_offset: 32, target_rva: 0x181090, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF380, slot: 0, byte_offset: 0, target_rva: 0x181370, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF380, slot: 1, byte_offset: 8, target_rva: 0x1261B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF380, slot: 2, byte_offset: 16, target_rva: 0x1261B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF380, slot: 3, byte_offset: 24, target_rva: 0x124CD0, target_id: Some("?destroy@?$__func@P6AX_K@Z$$A6AX0@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<void (__cdecl *)(uint64_t), void __cdecl (uint64_t)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF380, slot: 4, byte_offset: 32, target_rva: 0x181100, target_id: Some("??R?$__func@P6AX_K@Z$$A6AX0@Z@__function@wistd@@UEAAX$$QEA_K@Z"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<void (__cdecl *)(uint64_t), void __cdecl (uint64_t)>::operator()(uint64_t &&)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF4B8, slot: 0, byte_offset: 0, target_rva: 0x13AA90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF4B8, slot: 1, byte_offset: 8, target_rva: 0x131C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF4B8, slot: 2, byte_offset: 16, target_rva: 0x131C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF4B8, slot: 3, byte_offset: 24, target_rva: 0x131C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF4B8, slot: 4, byte_offset: 32, target_rva: 0x131C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF4E0, slot: 0, byte_offset: 0, target_rva: 0x181370, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF4E0, slot: 1, byte_offset: 8, target_rva: 0x131C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF4E0, slot: 2, byte_offset: 16, target_rva: 0x131C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF4E0, slot: 3, byte_offset: 24, target_rva: 0x131C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1AF4E0, slot: 4, byte_offset: 32, target_rva: 0x131C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x237F58, slot: 0, byte_offset: 0, target_rva: 0x131C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x237F58, slot: 1, byte_offset: 8, target_rva: 0x131C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x237F58, slot: 2, byte_offset: 16, target_rva: 0x131C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x237F58, slot: 3, byte_offset: 24, target_rva: 0x131C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x237F58, slot: 4, byte_offset: 32, target_rva: 0x124CD0, target_id: Some("?enhance_reporting@test_data_interface@details@tip2@@UEAAXAEAUTipReportingInfo@@@Z"), target_name: Some("public: virtual void __cdecl tip2::details::test_data_interface::enhance_reporting(struct TipReportingInfo &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x237F80, slot: 0, byte_offset: 0, target_rva: 0x153800, target_id: Some("?evaluate@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXXZ"), target_name: Some("private: virtual void __cdecl tip2::details::merged_data<struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>::evaluate(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x237F80, slot: 1, byte_offset: 8, target_rva: 0x154CD0, target_id: Some("?serialize@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z"), target_name: Some("private: virtual void __cdecl tip2::details::merged_data<struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>::serialize(class tson::output_archive &, enum tip2::details::serialize_options)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x237F80, slot: 2, byte_offset: 16, target_rva: 0x153460, target_id: Some("?deserialize@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z"), target_name: Some("private: virtual void __cdecl tip2::details::merged_data<struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>::deserialize(class tson::input_archive &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x237F80, slot: 3, byte_offset: 24, target_rva: 0x124CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x237F80, slot: 4, byte_offset: 32, target_rva: 0x124CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x237FA8, slot: 0, byte_offset: 0, target_rva: 0x152A10, target_id: Some("?NotifyFailure@?$test_watcher@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@EEAA_NAEBUFailureInfo@wil@@@Z"), target_name: Some("private: virtual bool __cdecl tip2::test_watcher<class tip2::details::merged_data<struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest> >::NotifyFailure(struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x237FB0, slot: 0, byte_offset: 0, target_rva: 0x13AA90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x237FB0, slot: 1, byte_offset: 8, target_rva: 0x158EA0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x237FB0, slot: 2, byte_offset: 16, target_rva: 0x158EA0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x237FB0, slot: 3, byte_offset: 24, target_rva: 0x124CD0, target_id: Some("?destroy@?$__func@V<lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class <lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x237FB0, slot: 4, byte_offset: 32, target_rva: 0x158E30, target_id: Some("??R?$__func@V<lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z"), target_name: Some("public: virtual long __cdecl wistd::__function::__func<class <lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x237FB0, slot: 5, byte_offset: 40, target_rva: 0x15E2E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x237FB0, slot: 6, byte_offset: 48, target_rva: 0x15E360, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x237FE8, slot: 0, byte_offset: 0, target_rva: 0x13AA90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x237FE8, slot: 1, byte_offset: 8, target_rva: 0x160360, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x237FE8, slot: 2, byte_offset: 16, target_rva: 0x160360, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x237FE8, slot: 3, byte_offset: 24, target_rva: 0x124CD0, target_id: Some("?destroy@?$__func@V<lambda_e3705d4fa12eef038cb198190c4373d1>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class <lambda_e3705d4fa12eef038cb198190c4373d1>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x237FE8, slot: 4, byte_offset: 32, target_rva: 0x15E800, target_id: Some("??R?$__func@V<lambda_e3705d4fa12eef038cb198190c4373d1>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z"), target_name: Some("public: virtual long __cdecl wistd::__function::__func<class <lambda_e3705d4fa12eef038cb198190c4373d1>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238010, slot: 0, byte_offset: 0, target_rva: 0x13AA90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238010, slot: 1, byte_offset: 8, target_rva: 0x160340, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238010, slot: 2, byte_offset: 16, target_rva: 0x160340, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238010, slot: 3, byte_offset: 24, target_rva: 0x124CD0, target_id: Some("?destroy@?$__func@V<lambda_53d136830f653eb414cf4ab6c2ad1445>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class <lambda_53d136830f653eb414cf4ab6c2ad1445>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238010, slot: 4, byte_offset: 32, target_rva: 0x15E7A0, target_id: Some("??R?$__func@V<lambda_53d136830f653eb414cf4ab6c2ad1445>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z"), target_name: Some("public: virtual long __cdecl wistd::__function::__func<class <lambda_53d136830f653eb414cf4ab6c2ad1445>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238038, slot: 0, byte_offset: 0, target_rva: 0x178F90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238038, slot: 1, byte_offset: 8, target_rva: 0x17E270, target_id: Some("?what@exception@stdext@@UEBAPEBDXZ"), target_name: Some("public: virtual char const * __cdecl stdext::exception::what(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238038, slot: 2, byte_offset: 16, target_rva: 0x124CD0, target_id: Some("?_Doraise@exception@stdext@@MEBAXXZ"), target_name: Some("protected: virtual void __cdecl stdext::exception::_Doraise(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238050, slot: 0, byte_offset: 0, target_rva: 0x178F90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238050, slot: 1, byte_offset: 8, target_rva: 0x17E270, target_id: Some("?what@exception@stdext@@UEBAPEBDXZ"), target_name: Some("public: virtual char const * __cdecl stdext::exception::what(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238050, slot: 2, byte_offset: 16, target_rva: 0x17D550, target_id: Some("?_Doraise@bad_alloc@stdext@@MEBAXXZ"), target_name: Some("protected: virtual void __cdecl stdext::bad_alloc::_Doraise(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 0, byte_offset: 0, target_rva: 0x114610, target_id: Some("?start_parse@json_writer@details@fc_tson@@UEAAJW4output_flags@3@I@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::start_parse(enum fc_tson::output_flags, unsigned int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 1, byte_offset: 8, target_rva: 0x1856F0, target_id: Some("?start_object@json_writer@details@fc_tson@@UEAAJPEBDI@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::start_object(char const *, unsigned int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 2, byte_offset: 16, target_rva: 0x183680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 3, byte_offset: 24, target_rva: 0x185680, target_id: Some("?start_array@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::start_array(char const *, unsigned int, uint64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 4, byte_offset: 32, target_rva: 0x183680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 5, byte_offset: 40, target_rva: 0x185F10, target_id: Some("?write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::write_next_info(char const *, char const *, enum fc_tson::nvpd_flags, char const *, unsigned short, char const *, unsigned short)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 6, byte_offset: 48, target_rva: 0x185170, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char const *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 7, byte_offset: 56, target_rva: 0x1851D0, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0_K@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char const *, uint64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 8, byte_offset: 64, target_rva: 0x185410, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDIM@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, float)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 9, byte_offset: 72, target_rva: 0x185470, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDIN@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, double)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 10, byte_offset: 80, target_rva: 0x185520, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, uint64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 11, byte_offset: 88, target_rva: 0x1854C0, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_J@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 12, byte_offset: 96, target_rva: 0x1853C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 13, byte_offset: 104, target_rva: 0x185370, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 14, byte_offset: 112, target_rva: 0x1853C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 15, byte_offset: 120, target_rva: 0x185370, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 16, byte_offset: 128, target_rva: 0x185320, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDIG@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, unsigned short)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 17, byte_offset: 136, target_rva: 0x1852D0, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDIF@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, short)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 18, byte_offset: 144, target_rva: 0x185280, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDIE@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, unsigned char)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 19, byte_offset: 152, target_rva: 0x185230, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDID@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 20, byte_offset: 160, target_rva: 0x185580, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_N@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, bool)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 21, byte_offset: 168, target_rva: 0x185CE0, target_id: Some("?write_minmax@json_writer@details@fc_tson@@UEAAJPEBDNN@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::write_minmax(char const *, double, double)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 22, byte_offset: 176, target_rva: 0x185DB0, target_id: Some("?write_minmax@json_writer@details@fc_tson@@UEAAJPEBD_J1@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::write_minmax(char const *, int64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238068, slot: 23, byte_offset: 184, target_rva: 0x183610, target_id: Some("?finish@json_writer@details@fc_tson@@UEAAJXZ"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::finish(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238128, slot: 0, byte_offset: 0, target_rva: 0x181450, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238130, slot: 0, byte_offset: 0, target_rva: 0x181370, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238130, slot: 1, byte_offset: 8, target_rva: 0x183050, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238130, slot: 2, byte_offset: 16, target_rva: 0x183050, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238130, slot: 3, byte_offset: 24, target_rva: 0x124CD0, target_id: Some("?destroy@?$__func@P6A_NAEBUexperiment@fc@@@Z$$A6A_N0@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<bool (__cdecl *)(struct fc::experiment const &), bool __cdecl (struct fc::experiment const &)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238130, slot: 4, byte_offset: 32, target_rva: 0x181120, target_id: Some("??R?$__func@P6A_NAEBUexperiment@fc@@@Z$$A6A_N0@Z@__function@wistd@@UEAA_NAEBUexperiment@fc@@@Z"), target_name: Some("public: virtual bool __cdecl wistd::__function::__func<bool (__cdecl *)(struct fc::experiment const &), bool __cdecl (struct fc::experiment const &)>::operator()(struct fc::experiment const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238158, slot: 0, byte_offset: 0, target_rva: 0x181370, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238158, slot: 1, byte_offset: 8, target_rva: 0x183030, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238158, slot: 2, byte_offset: 16, target_rva: 0x183030, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238158, slot: 3, byte_offset: 24, target_rva: 0x124CD0, target_id: Some("?destroy@?$__func@P6AJXZ$$A6AJXZ@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<long (__cdecl *)(void), long __cdecl (void)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238158, slot: 4, byte_offset: 32, target_rva: 0x181080, target_id: Some("??R?$__func@P6AJXZ$$A6AJXZ@__function@wistd@@UEAAJXZ"), target_name: Some("public: virtual long __cdecl wistd::__function::__func<long (__cdecl *)(void), long __cdecl (void)>::operator()(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238158, slot: 5, byte_offset: 40, target_rva: 0x1813A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238158, slot: 6, byte_offset: 48, target_rva: 0x1830F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238158, slot: 7, byte_offset: 56, target_rva: 0x1830F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238158, slot: 8, byte_offset: 64, target_rva: 0x124CD0, target_id: Some("?destroy@?$__func@P6AJXZ$$A6AJXZ@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<long (__cdecl *)(void), long __cdecl (void)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238158, slot: 9, byte_offset: 72, target_rva: 0x1811D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2381A8, slot: 0, byte_offset: 0, target_rva: 0x1813D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2381A8, slot: 1, byte_offset: 8, target_rva: 0x1813A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2381A8, slot: 2, byte_offset: 16, target_rva: 0x1830D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2381A8, slot: 3, byte_offset: 24, target_rva: 0x1830D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2381A8, slot: 4, byte_offset: 32, target_rva: 0x124CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2381A8, slot: 5, byte_offset: 40, target_rva: 0x1811B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2381A8, slot: 6, byte_offset: 48, target_rva: 0x1813A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2381A8, slot: 7, byte_offset: 56, target_rva: 0x1830B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2381A8, slot: 8, byte_offset: 64, target_rva: 0x1830B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2381A8, slot: 9, byte_offset: 72, target_rva: 0x124CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2381A8, slot: 10, byte_offset: 80, target_rva: 0x181190, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238200, slot: 0, byte_offset: 0, target_rva: 0x181B10, target_id: Some("?NotifyFailure@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z"), target_name: Some("public: virtual bool __cdecl wil::ActivityBase<class fc::details::FeatureTuningTelemetry, 1, 0, 5, 16777216, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238200, slot: 1, byte_offset: 8, target_rva: 0x131C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238200, slot: 2, byte_offset: 16, target_rva: 0x131C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238218, slot: 0, byte_offset: 0, target_rva: 0x181B10, target_id: Some("?NotifyFailure@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z"), target_name: Some("public: virtual bool __cdecl wil::ActivityBase<class fc::details::FeatureTuningTelemetry, 1, 0, 5, 16777216, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238218, slot: 1, byte_offset: 8, target_rva: 0x1826B0, target_id: Some("?StopActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@MEAAXXZ"), target_name: Some("protected: virtual void __cdecl fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::StopActivity(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238218, slot: 2, byte_offset: 16, target_rva: 0x1609D0, target_id: Some("?WasAlreadyReportedToTelemetry@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@MEAA_NJ@Z"), target_name: Some("protected: virtual bool __cdecl fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::WasAlreadyReportedToTelemetry(long)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238230, slot: 0, byte_offset: 0, target_rva: 0x181370, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238230, slot: 1, byte_offset: 8, target_rva: 0x183090, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238230, slot: 2, byte_offset: 16, target_rva: 0x183090, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238230, slot: 3, byte_offset: 24, target_rva: 0x124CD0, target_id: Some("?destroy@?$__func@V<lambda_1>@?6??on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z@$$A6AXAEBUon_last_process_promotion_payload@4@@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class `bool __cdecl fc::details::on_last_process_promotion_requested_impl(unsigned int)'::`7'::<lambda_1>, void __cdecl (struct fc::on_last_process_promotion_payload const &)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238230, slot: 4, byte_offset: 32, target_rva: 0x181160, target_id: Some("??R?$__func@V<lambda_1>@?6??on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z@$$A6AXAEBUon_last_process_promotion_payload@4@@Z@__function@wistd@@UEAAXAEBUon_last_process_promotion_payload@fc@@@Z"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class `bool __cdecl fc::details::on_last_process_promotion_requested_impl(unsigned int)'::`7'::<lambda_1>, void __cdecl (struct fc::on_last_process_promotion_payload const &)>::operator()(struct fc::on_last_process_promotion_payload const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238230, slot: 5, byte_offset: 40, target_rva: 0x1813A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238230, slot: 6, byte_offset: 48, target_rva: 0x183130, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238230, slot: 7, byte_offset: 56, target_rva: 0x183130, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238230, slot: 8, byte_offset: 64, target_rva: 0x124CD0, target_id: Some("?destroy@?$__func@V<lambda_1>@?6??on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z@$$A6AXAEBUon_last_process_promotion_payload@4@@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class `bool __cdecl fc::details::on_last_process_promotion_requested_impl(unsigned int)'::`7'::<lambda_1>, void __cdecl (struct fc::on_last_process_promotion_payload const &)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238230, slot: 9, byte_offset: 72, target_rva: 0x181260, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238230, slot: 10, byte_offset: 80, target_rva: 0x1813A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238230, slot: 11, byte_offset: 88, target_rva: 0x183110, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238230, slot: 12, byte_offset: 96, target_rva: 0x183110, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238230, slot: 13, byte_offset: 104, target_rva: 0x124CD0, target_id: Some("?destroy@?$__func@V<lambda_1>@?6??on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z@$$A6AXAEBUon_last_process_promotion_payload@4@@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class `bool __cdecl fc::details::on_last_process_promotion_requested_impl(unsigned int)'::`7'::<lambda_1>, void __cdecl (struct fc::on_last_process_promotion_payload const &)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238230, slot: 14, byte_offset: 112, target_rva: 0x1811F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238230, slot: 15, byte_offset: 120, target_rva: 0x1813A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238230, slot: 16, byte_offset: 128, target_rva: 0x183070, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238230, slot: 17, byte_offset: 136, target_rva: 0x183070, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x238230, slot: 18, byte_offset: 144, target_rva: 0x124CD0, target_id: Some("?destroy@?$__func@V<lambda_1>@?6??on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z@$$A6AXAEBUon_last_process_promotion_payload@4@@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class `bool __cdecl fc::details::on_last_process_promotion_requested_impl(unsigned int)'::`7'::<lambda_1>, void __cdecl (struct fc::on_last_process_promotion_payload const &)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x238230, slot: 19, byte_offset: 152, target_rva: 0x181140, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x247BB0, slot: 0, byte_offset: 0, target_rva: 0x137410, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x247BB0, slot: 1, byte_offset: 8, target_rva: 0x137410, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x247BB0, slot: 2, byte_offset: 16, target_rva: 0x137410, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x247BB0, slot: 3, byte_offset: 24, target_rva: 0x137410, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x247BB0, slot: 4, byte_offset: 32, target_rva: 0x137410, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x247BB0, slot: 5, byte_offset: 40, target_rva: 0x137410, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x247BB0, slot: 6, byte_offset: 48, target_rva: 0x137410, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x247BB0, slot: 7, byte_offset: 56, target_rva: 0x137410, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
];

/// Reads a raw function pointer from an object's primary vftable.
///
/// # Safety
/// `object` must point to a live object with a readable primary vftable,
/// and `slot` must be valid for that concrete object. This function does
/// not invent or transmute a callable signature.
pub unsafe fn raw_object_slot(object: *const c_void, slot: usize) -> Option<*const ()> {
if object.is_null() { return None; }
let table = unsafe { *(object.cast::<*const *const ()>()) };
if table.is_null() { return None; }
let target = unsafe { *table.add(slot) };
(!target.is_null()).then_some(target)
}

/// Slot 0: public: virtual long __cdecl Common::StringBufferBuilder::SetLength(unsigned long)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Common__StringBufferBuilder_vslot_0_SetLength(this: *mut c_void, p0: u32) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn AppxCreateProcessExtensions__AppxCreateProcessExtensionsTelemetry_vslot_0_NotifyFailure(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 1: protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn AppxCreateProcessExtensions__AppxCreateProcessExtensionsTelemetry_vslot_1_Initialize(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn AppxCreateProcessExtensions__AppxCreateProcessExtensionsTelemetry_vslot_2_OnErrorReported(this: *mut c_void, p0: bool, p1: *mut ::core::ffi::c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, bool, *mut ::core::ffi::c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 3: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn AppxCreateProcessExtensions__AppxCreateProcessExtensionsTelemetry_vslot_3_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn fc__details__FeatureTuningTelemetry_vslot_0_NotifyFailure(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 2: protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn fc__details__FeatureTuningTelemetry_vslot_2_OnErrorReported(this: *mut c_void, p0: bool, p1: *mut ::core::ffi::c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, bool, *mut ::core::ffi::c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 3: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn fc__details__FeatureTuningTelemetry_vslot_3_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ProcessCreationTraceProvider__AppxIntegrityCheck_vslot_0_NotifyFailure(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 1: protected: virtual void __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::StopActivity(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ProcessCreationTraceProvider__AppxIntegrityCheck_vslot_1_StopActivity(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: protected: virtual bool __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::WasAlreadyReportedToTelemetry(long)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ProcessCreationTraceProvider__AppxIntegrityCheck_vslot_2_WasAlreadyReportedToTelemetry(this: *mut c_void, p0: i32) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wil__ActivityBase_class_ProcessCreationTraceProvider__0__0__5__50331648__struct__TlgReflectorTag_Param0IsProviderType_vslot_0_NotifyFailure(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__void___cdecl_wil__details_abi__RecordWnfUsageIndex_struct___WIL__WNF_STATE_NAME_const____uint64_t__class_wil__details_abi__RawUsageIndex_const_______4____lambda_1___bool___cdecl__void____uint64_t__class__void___cdecl_wil__details_abi__RecordWnfUsageIndex_struct___WIL__WNF_STATE_NAME_const____uint64_t__class_wil__details_abi__RawUsageIndex_const_______4____lambda_1___uint64_t__unsigned_int_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual void __cdecl wistd::__function::__func<class `void __cdecl wil::details_abi::RecordWnfUsageIndex(struct __WIL__WNF_STATE_NAME const *, uint64_t, class wil::details_abi::RawUsageIndex const &)'::`4'::<lambda_1>, bool __cdecl (void *, uint64_t, class `void __cdecl wil::details_abi::RecordWnfUsageIndex(struct __WIL__WNF_STATE_NAME const *, uint64_t, class wil::details_abi::RawUsageIndex const &)'::`4'::<lambda_1>, uint64_t, unsigned int)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__void___cdecl_wil__details_abi__RecordWnfUsageIndex_struct___WIL__WNF_STATE_NAME_const____uint64_t__class_wil__details_abi__RawUsageIndex_const_______4____lambda_1___bool___cdecl__void____uint64_t__class__void___cdecl_wil__details_abi__RecordWnfUsageIndex_struct___WIL__WNF_STATE_NAME_const____uint64_t__class_wil__details_abi__RawUsageIndex_const_______4____lambda_1___uint64_t__unsigned_int_vslot_3_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual bool __cdecl wistd::__function::__func<class `void __cdecl wil::details_abi::RecordWnfUsageIndex(struct __WIL__WNF_STATE_NAME const *, uint64_t, class wil::details_abi::RawUsageIndex const &)'::`4'::<lambda_1>, bool __cdecl (void *, uint64_t, class `void __cdecl wil::details_abi::RecordWnfUsageIndex(struct __WIL__WNF_STATE_NAME const *, uint64_t, class wil::details_abi::RawUsageIndex const &)'::`4'::<lambda_1>, uint64_t, unsigned int)>::operator()(void * &&, uint64_t &&, void * &&, uint64_t &&, unsigned int &&)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__void___cdecl_wil__details_abi__RecordWnfUsageIndex_struct___WIL__WNF_STATE_NAME_const____uint64_t__class_wil__details_abi__RawUsageIndex_const_______4____lambda_1___bool___cdecl__void____uint64_t__class__void___cdecl_wil__details_abi__RecordWnfUsageIndex_struct___WIL__WNF_STATE_NAME_const____uint64_t__class_wil__details_abi__RawUsageIndex_const_______4____lambda_1___uint64_t__unsigned_int_vslot_4_operator(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3, p4) }
}

/// Slot 0: private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::_Destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn std___Ref_count_obj_alloc3_class_tip2__details__StoredTipReportingInfo__struct_tip2__details_abi__allocator_class_tip2__details__StoredTipReportingInfo_vslot_0_Destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 1: private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::_Delete_this(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn std___Ref_count_obj_alloc3_class_tip2__details__StoredTipReportingInfo__struct_tip2__details_abi__allocator_class_tip2__details__StoredTipReportingInfo_vslot_1_Delete_this(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn std___Ref_count_obj_alloc3_class_tip2__details__StoredTipReportingInfo__struct_tip2__details_abi__allocator_class_tip2__details__StoredTipReportingInfo_vslot_2_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_void____cdecl____uint64_t___void___cdecl__uint64_t_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual void __cdecl wistd::__function::__func<void (__cdecl *)(uint64_t), void __cdecl (uint64_t)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_void____cdecl____uint64_t___void___cdecl__uint64_t_vslot_3_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual void __cdecl wistd::__function::__func<void (__cdecl *)(uint64_t), void __cdecl (uint64_t)>::operator()(uint64_t &&)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_void____cdecl____uint64_t___void___cdecl__uint64_t_vslot_4_operator(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____base_long___cdecl__unsigned_short____uint64_t__uint64_t_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____base_long___cdecl__class_fc__vector_nothrow_unsigned_int_____uint64_t_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 4: public: virtual void __cdecl tip2::details::test_data_interface::enhance_reporting(struct TipReportingInfo &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn tip2__details__test_data_interface_vslot_4_enhance_reporting(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: private: virtual void __cdecl tip2::details::merged_data<struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>::evaluate(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn tip2__details__merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest_vslot_0_evaluate(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: private: virtual void __cdecl tip2::details::merged_data<struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>::deserialize(class tson::input_archive &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn tip2__details__merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest_vslot_2_deserialize(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: private: virtual bool __cdecl tip2::test_watcher<class tip2::details::merged_data<struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest> >::NotifyFailure(struct wil::FailureInfo const &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn tip2__test_watcher_class_tip2__details__merged_data_struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest__struct__tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest_vslot_0_NotifyFailure(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0___long___cdecl__unsigned_short____uint64_t__uint64_t_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual void __cdecl wistd::__function::__func<class <lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0___long___cdecl__unsigned_short____uint64_t__uint64_t_vslot_3_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual long __cdecl wistd::__function::__func<class <lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0___long___cdecl__unsigned_short____uint64_t__uint64_t_vslot_4_operator(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_e3705d4fa12eef038cb198190c4373d1___long___cdecl__unsigned_short____uint64_t__uint64_t_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual void __cdecl wistd::__function::__func<class <lambda_e3705d4fa12eef038cb198190c4373d1>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_e3705d4fa12eef038cb198190c4373d1___long___cdecl__unsigned_short____uint64_t__uint64_t_vslot_3_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual long __cdecl wistd::__function::__func<class <lambda_e3705d4fa12eef038cb198190c4373d1>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_e3705d4fa12eef038cb198190c4373d1___long___cdecl__unsigned_short____uint64_t__uint64_t_vslot_4_operator(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_53d136830f653eb414cf4ab6c2ad1445___long___cdecl__unsigned_short____uint64_t__uint64_t_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual void __cdecl wistd::__function::__func<class <lambda_53d136830f653eb414cf4ab6c2ad1445>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_53d136830f653eb414cf4ab6c2ad1445___long___cdecl__unsigned_short____uint64_t__uint64_t_vslot_3_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual long __cdecl wistd::__function::__func<class <lambda_53d136830f653eb414cf4ab6c2ad1445>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_53d136830f653eb414cf4ab6c2ad1445___long___cdecl__unsigned_short____uint64_t__uint64_t_vslot_4_operator(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn stdext__exception_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 1: public: virtual char const * __cdecl stdext::exception::what(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn stdext__exception_vslot_1_what(this: *const c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: protected: virtual void __cdecl stdext::exception::_Doraise(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn stdext__exception_vslot_2_Doraise(this: *const c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn stdext__bad_array_new_length_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 1: public: virtual char const * __cdecl stdext::exception::what(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn stdext__bad_array_new_length_vslot_1_what(this: *const c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: protected: virtual void __cdecl stdext::bad_alloc::_Doraise(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn stdext__bad_array_new_length_vslot_2_Doraise(this: *const c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 1: public: virtual long __cdecl fc_tson::details::json_writer::start_object(char const *, unsigned int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn fc_tson__details__json_writer_vslot_1_start_object(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, u32) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 2: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn fc_tson__details__json_writer_vslot_2_abi_equivalent(this: *mut c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn fc_tson__details__json_writer_vslot_4_abi_equivalent(this: *mut c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 6: public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char const *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn fc_tson__details__json_writer_vslot_6_save_value(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 6) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 8: public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, float)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn fc_tson__details__json_writer_vslot_8_save_value(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: u32, p2: f32) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 8) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, u32, f32) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 9: public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, double)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn fc_tson__details__json_writer_vslot_9_save_value(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: u32, p2: f64) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 9) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, u32, f64) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 16: public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, unsigned short)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn fc_tson__details__json_writer_vslot_16_save_value(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: u32, p2: u16) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 16) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, u32, u16) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 17: public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, short)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn fc_tson__details__json_writer_vslot_17_save_value(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: u32, p2: i16) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 17) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, u32, i16) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 18: public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, unsigned char)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn fc_tson__details__json_writer_vslot_18_save_value(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: u32, p2: u8) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 18) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, u32, u8) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 19: public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn fc_tson__details__json_writer_vslot_19_save_value(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: u32, p2: i8) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 19) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, u32, i8) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 20: public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, bool)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn fc_tson__details__json_writer_vslot_20_save_value(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: u32, p2: bool) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 20) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, u32, bool) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 21: public: virtual long __cdecl fc_tson::details::json_writer::write_minmax(char const *, double, double)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn fc_tson__details__json_writer_vslot_21_write_minmax(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: f64, p2: f64) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 21) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, f64, f64) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 23: public: virtual long __cdecl fc_tson::details::json_writer::finish(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn fc_tson__details__json_writer_vslot_23_finish(this: *mut c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 23) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wil__details__wnf_subscription_state_base_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_bool____cdecl____struct_fc__experiment_const_____bool___cdecl__struct_fc__experiment_const_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual void __cdecl wistd::__function::__func<bool (__cdecl *)(struct fc::experiment const &), bool __cdecl (struct fc::experiment const &)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_bool____cdecl____struct_fc__experiment_const_____bool___cdecl__struct_fc__experiment_const_vslot_3_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual bool __cdecl wistd::__function::__func<bool (__cdecl *)(struct fc::experiment const &), bool __cdecl (struct fc::experiment const &)>::operator()(struct fc::experiment const &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_bool____cdecl____struct_fc__experiment_const_____bool___cdecl__struct_fc__experiment_const_vslot_4_operator(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_long____cdecl____void___long___cdecl__void_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual void __cdecl wistd::__function::__func<long (__cdecl *)(void), long __cdecl (void)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_long____cdecl____void___long___cdecl__void_vslot_3_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual long __cdecl wistd::__function::__func<long (__cdecl *)(void), long __cdecl (void)>::operator()(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_long____cdecl____void___long___cdecl__void_vslot_4_operator(this: *mut c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 8: public: virtual void __cdecl wistd::__function::__func<long (__cdecl *)(void), long __cdecl (void)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_long____cdecl____void___long___cdecl__void_vslot_8_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 8) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wil__details__wnf_subscription_state_struct_fc__on_last_process_promotion_payload_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: public: virtual bool __cdecl wil::ActivityBase<class fc::details::FeatureTuningTelemetry, 1, 0, 5, 16777216, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wil__ActivityBase_class_fc__details__FeatureTuningTelemetry__1__0__5__16777216__struct__TlgReflectorTag_Param0IsProviderType_vslot_0_NotifyFailure(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: public: virtual bool __cdecl wil::ActivityBase<class fc::details::FeatureTuningTelemetry, 1, 0, 5, 16777216, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn fc__details__FeatureTuningDockedTelemetry__OnLastProcessPromotion_vslot_0_NotifyFailure(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 1: protected: virtual void __cdecl fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::StopActivity(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn fc__details__FeatureTuningDockedTelemetry__OnLastProcessPromotion_vslot_1_StopActivity(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: protected: virtual bool __cdecl fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::WasAlreadyReportedToTelemetry(long)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn fc__details__FeatureTuningDockedTelemetry__OnLastProcessPromotion_vslot_2_WasAlreadyReportedToTelemetry(this: *mut c_void, p0: i32) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__bool___cdecl_fc__details__on_last_process_promotion_requested_impl_unsigned_int_____7____lambda_1___void___cdecl__struct_fc__on_last_process_promotion_payload_const_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual void __cdecl wistd::__function::__func<class `bool __cdecl fc::details::on_last_process_promotion_requested_impl(unsigned int)'::`7'::<lambda_1>, void __cdecl (struct fc::on_last_process_promotion_payload const &)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__bool___cdecl_fc__details__on_last_process_promotion_requested_impl_unsigned_int_____7____lambda_1___void___cdecl__struct_fc__on_last_process_promotion_payload_const_vslot_3_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual void __cdecl wistd::__function::__func<class `bool __cdecl fc::details::on_last_process_promotion_requested_impl(unsigned int)'::`7'::<lambda_1>, void __cdecl (struct fc::on_last_process_promotion_payload const &)>::operator()(struct fc::on_last_process_promotion_payload const &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__bool___cdecl_fc__details__on_last_process_promotion_requested_impl_unsigned_int_____7____lambda_1___void___cdecl__struct_fc__on_last_process_promotion_payload_const_vslot_4_operator(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 8: public: virtual void __cdecl wistd::__function::__func<class `bool __cdecl fc::details::on_last_process_promotion_requested_impl(unsigned int)'::`7'::<lambda_1>, void __cdecl (struct fc::on_last_process_promotion_payload const &)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__bool___cdecl_fc__details__on_last_process_promotion_requested_impl_unsigned_int_____7____lambda_1___void___cdecl__struct_fc__on_last_process_promotion_payload_const_vslot_8_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 8) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 13: public: virtual void __cdecl wistd::__function::__func<class `bool __cdecl fc::details::on_last_process_promotion_requested_impl(unsigned int)'::`7'::<lambda_1>, void __cdecl (struct fc::on_last_process_promotion_payload const &)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__bool___cdecl_fc__details__on_last_process_promotion_requested_impl_unsigned_int_____7____lambda_1___void___cdecl__struct_fc__on_last_process_promotion_payload_const_vslot_13_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 13) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 18: public: virtual void __cdecl wistd::__function::__func<class `bool __cdecl fc::details::on_last_process_promotion_requested_impl(unsigned int)'::`7'::<lambda_1>, void __cdecl (struct fc::on_last_process_promotion_payload const &)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__bool___cdecl_fc__details__on_last_process_promotion_requested_impl_unsigned_int_____7____lambda_1___void___cdecl__struct_fc__on_last_process_promotion_payload_const_vslot_18_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 18) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}
