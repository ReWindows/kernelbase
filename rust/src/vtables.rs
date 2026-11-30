//! Evidence-labelled vftable metadata and raw slot access.
//! Slot calls remain the consumer's responsibility until a signature is unique.

use core::ffi::c_void;

#[derive(Clone, Copy, Debug)]
pub struct VTableInfo { pub name: &'static str, pub rva: u32, pub first_slot: usize, pub slot_count: usize, pub confidence: &'static str }

#[derive(Clone, Copy, Debug)]
pub struct VTableSlot { pub table_rva: u32, pub slot: u32, pub byte_offset: u32, pub target_rva: u32, pub target_id: Option<&'static str>, pub target_name: Option<&'static str>, pub ambiguous: bool, pub this_adjustment: Option<i32> }

pub static VTABLES: &[VTableInfo] = &[
    VTableInfo { name: "const wistd::__function::__func<class <lambda_886b3c00af32abd9391db67bbe19760d>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", rva: 0x1A8778, first_slot: 0, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<class <lambda_5f5f687fe09189baeef12f8a29d406bf>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", rva: 0x1A87A0, first_slot: 5, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const Common::StringBufferBuilder::`vftable'", rva: 0x1A87C8, first_slot: 10, slot_count: 1, confidence: "likely" },
    VTableInfo { name: "const ProcessCreationTraceProvider::AppxIntegrityCheck::`vftable'", rva: 0x1A87F8, first_slot: 11, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::`vftable'", rva: 0x1A8820, first_slot: 14, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<class <lambda_e604a684ec9bf8443d27698fef7cb3d6>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", rva: 0x1A8850, first_slot: 17, slot_count: 6, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::`vftable'", rva: 0x1A90A0, first_slot: 23, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::`vftable'", rva: 0x1A90F0, first_slot: 28, slot_count: 4, confidence: "likely" },
    VTableInfo { name: "const fc::details::FeatureTuningTelemetry::`vftable'", rva: 0x1A9110, first_slot: 32, slot_count: 6, confidence: "likely" },
    VTableInfo { name: "const std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::`vftable'", rva: 0x1A9300, first_slot: 38, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "", rva: 0x1A9358, first_slot: 43, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<bool (__cdecl *)(struct fc::experiment const &), bool __cdecl (struct fc::experiment const &)>::`vftable'", rva: 0x1A9380, first_slot: 48, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<long (__cdecl *)(void), long __cdecl (void)>::`vftable'", rva: 0x1A93A8, first_slot: 53, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<void (__cdecl *)(uint64_t), void __cdecl (uint64_t)>::`vftable'", rva: 0x1A93D0, first_slot: 58, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const tip2::test_watcher<class tip2::details::merged_data<struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest> >::`vftable'", rva: 0x1A93F8, first_slot: 63, slot_count: 1, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", rva: 0x1A9490, first_slot: 64, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__base<long __cdecl (class fc::vector_nothrow<unsigned int> &, uint64_t *)>::`vftable'", rva: 0x1A94C8, first_slot: 69, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const tip2::details::test_data_interface::`vftable'", rva: 0x1A94F0, first_slot: 74, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const tip2::details::merged_data<struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>::`vftable'", rva: 0x230130, first_slot: 79, slot_count: 8, confidence: "likely" },
    VTableInfo { name: "const stdext::exception::`vftable'", rva: 0x230170, first_slot: 87, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const stdext::bad_array_new_length::`vftable'", rva: 0x230188, first_slot: 90, slot_count: 8, confidence: "likely" },
    VTableInfo { name: "const fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::`vftable'", rva: 0x2301C8, first_slot: 98, slot_count: 8, confidence: "likely" },
    VTableInfo { name: "const wil::details::wnf_subscription_state_base::`vftable'", rva: 0x230208, first_slot: 106, slot_count: 1, confidence: "likely" },
    VTableInfo { name: "const fc_tson::details::json_writer::`vftable'", rva: 0x230210, first_slot: 107, slot_count: 24, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<class <lambda_00863dc8cfaf620d27650c33f81bc808>, void __cdecl (struct fc::on_last_process_promotion_payload const &)>::`vftable'", rva: 0x2302D0, first_slot: 131, slot_count: 10, confidence: "likely" },
    VTableInfo { name: "const wil::details::wnf_subscription_state<struct fc::on_last_process_promotion_payload>::`vftable'", rva: 0x230320, first_slot: 141, slot_count: 11, confidence: "likely" },
    VTableInfo { name: "const wil::ActivityBase<class fc::details::FeatureTuningTelemetry, 1, 0, 5, 16777216, struct _TlgReflectorTag_Param0IsProviderType>::`vftable'", rva: 0x230378, first_slot: 152, slot_count: 8, confidence: "likely" },
    VTableInfo { name: "const DatabaseManagerFake::`vftable'", rva: 0x23F8E0, first_slot: 160, slot_count: 8, confidence: "likely" },
];

pub static VTABLE_SLOTS: &[VTableSlot] = &[
    VTableSlot { table_rva: 0x1A8778, slot: 0, byte_offset: 0, target_rva: 0x12F250, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A8778, slot: 1, byte_offset: 8, target_rva: 0x14FEC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A8778, slot: 2, byte_offset: 16, target_rva: 0x14FEC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A8778, slot: 3, byte_offset: 24, target_rva: 0x11F0F0, target_id: Some("?destroy@?$__func@V<lambda_886b3c00af32abd9391db67bbe19760d>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class <lambda_886b3c00af32abd9391db67bbe19760d>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A8778, slot: 4, byte_offset: 32, target_rva: 0x14FE40, target_id: Some("??R?$__func@V<lambda_886b3c00af32abd9391db67bbe19760d>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z"), target_name: Some("public: virtual long __cdecl wistd::__function::__func<class <lambda_886b3c00af32abd9391db67bbe19760d>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A87A0, slot: 0, byte_offset: 0, target_rva: 0x12F250, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A87A0, slot: 1, byte_offset: 8, target_rva: 0x1589A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A87A0, slot: 2, byte_offset: 16, target_rva: 0x1589A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A87A0, slot: 3, byte_offset: 24, target_rva: 0x11F0F0, target_id: Some("?destroy@?$__func@V<lambda_5f5f687fe09189baeef12f8a29d406bf>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class <lambda_5f5f687fe09189baeef12f8a29d406bf>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A87A0, slot: 4, byte_offset: 32, target_rva: 0xC7980, target_id: Some("??R?$__func@V<lambda_5f5f687fe09189baeef12f8a29d406bf>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z"), target_name: Some("public: virtual long __cdecl wistd::__function::__func<class <lambda_5f5f687fe09189baeef12f8a29d406bf>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A87C8, slot: 0, byte_offset: 0, target_rva: 0xE1820, target_id: Some("?SetLength@StringBufferBuilder@Common@@UEAAJK@Z"), target_name: Some("public: virtual long __cdecl Common::StringBufferBuilder::SetLength(unsigned long)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A87F8, slot: 0, byte_offset: 0, target_rva: 0x158B40, target_id: Some("?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z"), target_name: Some("public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A87F8, slot: 1, byte_offset: 8, target_rva: 0xAF0B0, target_id: Some("?StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ"), target_name: Some("protected: virtual void __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::StopActivity(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A87F8, slot: 2, byte_offset: 16, target_rva: 0x159180, target_id: Some("?WasAlreadyReportedToTelemetry@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAA_NJ@Z"), target_name: Some("protected: virtual bool __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::WasAlreadyReportedToTelemetry(long)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A8820, slot: 0, byte_offset: 0, target_rva: 0x158B40, target_id: Some("?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z"), target_name: Some("public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A8820, slot: 1, byte_offset: 8, target_rva: 0x126200, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A8820, slot: 2, byte_offset: 16, target_rva: 0x126200, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A8850, slot: 0, byte_offset: 0, target_rva: 0x12F250, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A8850, slot: 1, byte_offset: 8, target_rva: 0x1589C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A8850, slot: 2, byte_offset: 16, target_rva: 0x1589C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A8850, slot: 3, byte_offset: 24, target_rva: 0x11F0F0, target_id: Some("?destroy@?$__func@V<lambda_e604a684ec9bf8443d27698fef7cb3d6>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class <lambda_e604a684ec9bf8443d27698fef7cb3d6>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A8850, slot: 4, byte_offset: 32, target_rva: 0x156370, target_id: Some("??R?$__func@V<lambda_e604a684ec9bf8443d27698fef7cb3d6>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z"), target_name: Some("public: virtual long __cdecl wistd::__function::__func<class <lambda_e604a684ec9bf8443d27698fef7cb3d6>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A8850, slot: 5, byte_offset: 40, target_rva: 0x155E50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A90A0, slot: 0, byte_offset: 0, target_rva: 0x12F250, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A90A0, slot: 1, byte_offset: 8, target_rva: 0x130BD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A90A0, slot: 2, byte_offset: 16, target_rva: 0x130BD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A90A0, slot: 3, byte_offset: 24, target_rva: 0x11F0F0, target_id: Some("?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A90A0, slot: 4, byte_offset: 32, target_rva: 0x75A60, target_id: Some("??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z"), target_name: Some("public: virtual bool __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::operator()(void * &&, uint64_t &&, void * &&, uint64_t &&, unsigned int &&)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A90F0, slot: 0, byte_offset: 0, target_rva: 0x12F670, target_id: Some("?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z"), target_name: Some("private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A90F0, slot: 1, byte_offset: 8, target_rva: 0x11F0F0, target_id: Some("?Initialize@TraceLoggingProvider@wil@@MEAAXXZ"), target_name: Some("protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A90F0, slot: 2, byte_offset: 16, target_rva: 0x12F6B0, target_id: Some("?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z"), target_name: Some("protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A90F0, slot: 3, byte_offset: 24, target_rva: 0x12F280, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9110, slot: 0, byte_offset: 0, target_rva: 0x12F670, target_id: Some("?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z"), target_name: Some("private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9110, slot: 1, byte_offset: 8, target_rva: 0x11F0F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9110, slot: 2, byte_offset: 16, target_rva: 0x12F6B0, target_id: Some("?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z"), target_name: Some("protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9110, slot: 3, byte_offset: 24, target_rva: 0x1700D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9110, slot: 4, byte_offset: 32, target_rva: 0x155E20, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9110, slot: 5, byte_offset: 40, target_rva: 0x155DE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9300, slot: 0, byte_offset: 0, target_rva: 0x107BC0, target_id: Some("?_Destroy@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAXXZ"), target_name: Some("private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::_Destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9300, slot: 1, byte_offset: 8, target_rva: 0xFD240, target_id: Some("?_Delete_this@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAXXZ"), target_name: Some("private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::_Delete_this(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9300, slot: 2, byte_offset: 16, target_rva: 0xFC040, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9300, slot: 3, byte_offset: 24, target_rva: 0x110F50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9300, slot: 4, byte_offset: 32, target_rva: 0x155E70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9358, slot: 0, byte_offset: 0, target_rva: 0x176590, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9358, slot: 1, byte_offset: 8, target_rva: 0x11F900, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9358, slot: 2, byte_offset: 16, target_rva: 0x11F900, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9358, slot: 3, byte_offset: 24, target_rva: 0x11F0F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9358, slot: 4, byte_offset: 32, target_rva: 0x176260, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9380, slot: 0, byte_offset: 0, target_rva: 0x176560, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9380, slot: 1, byte_offset: 8, target_rva: 0x11F920, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9380, slot: 2, byte_offset: 16, target_rva: 0x11F920, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9380, slot: 3, byte_offset: 24, target_rva: 0x11F0F0, target_id: Some("?destroy@?$__func@P6A_NAEBUexperiment@fc@@@Z$$A6A_N0@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<bool (__cdecl *)(struct fc::experiment const &), bool __cdecl (struct fc::experiment const &)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9380, slot: 4, byte_offset: 32, target_rva: 0x1762F0, target_id: Some("??R?$__func@P6A_NAEBUexperiment@fc@@@Z$$A6A_N0@Z@__function@wistd@@UEAA_NAEBUexperiment@fc@@@Z"), target_name: Some("public: virtual bool __cdecl wistd::__function::__func<bool (__cdecl *)(struct fc::experiment const &), bool __cdecl (struct fc::experiment const &)>::operator()(struct fc::experiment const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A93A8, slot: 0, byte_offset: 0, target_rva: 0x176590, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A93A8, slot: 1, byte_offset: 8, target_rva: 0x11FAA0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A93A8, slot: 2, byte_offset: 16, target_rva: 0x11FAA0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A93A8, slot: 3, byte_offset: 24, target_rva: 0x11F0F0, target_id: Some("?destroy@?$__func@P6AJXZ$$A6AJXZ@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<long (__cdecl *)(void), long __cdecl (void)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A93A8, slot: 4, byte_offset: 32, target_rva: 0x176250, target_id: Some("??R?$__func@P6AJXZ$$A6AJXZ@__function@wistd@@UEAAJXZ"), target_name: Some("public: virtual long __cdecl wistd::__function::__func<long (__cdecl *)(void), long __cdecl (void)>::operator()(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A93D0, slot: 0, byte_offset: 0, target_rva: 0x176560, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A93D0, slot: 1, byte_offset: 8, target_rva: 0x11FAC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A93D0, slot: 2, byte_offset: 16, target_rva: 0x11FAC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A93D0, slot: 3, byte_offset: 24, target_rva: 0x11F0F0, target_id: Some("?destroy@?$__func@P6AX_K@Z$$A6AX0@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<void (__cdecl *)(uint64_t), void __cdecl (uint64_t)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A93D0, slot: 4, byte_offset: 32, target_rva: 0x1762D0, target_id: Some("??R?$__func@P6AX_K@Z$$A6AX0@Z@__function@wistd@@UEAAX$$QEA_K@Z"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<void (__cdecl *)(uint64_t), void __cdecl (uint64_t)>::operator()(uint64_t &&)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A93F8, slot: 0, byte_offset: 0, target_rva: 0x149140, target_id: Some("?NotifyFailure@?$test_watcher@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@EEAA_NAEBUFailureInfo@wil@@@Z"), target_name: Some("private: virtual bool __cdecl tip2::test_watcher<class tip2::details::merged_data<struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest> >::NotifyFailure(struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9490, slot: 0, byte_offset: 0, target_rva: 0x12F250, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9490, slot: 1, byte_offset: 8, target_rva: 0x126200, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9490, slot: 2, byte_offset: 16, target_rva: 0x126200, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9490, slot: 3, byte_offset: 24, target_rva: 0x126200, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A9490, slot: 4, byte_offset: 32, target_rva: 0x126200, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A94C8, slot: 0, byte_offset: 0, target_rva: 0x176560, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A94C8, slot: 1, byte_offset: 8, target_rva: 0x126200, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A94C8, slot: 2, byte_offset: 16, target_rva: 0x126200, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A94C8, slot: 3, byte_offset: 24, target_rva: 0x126200, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A94C8, slot: 4, byte_offset: 32, target_rva: 0x126200, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A94F0, slot: 0, byte_offset: 0, target_rva: 0x126200, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A94F0, slot: 1, byte_offset: 8, target_rva: 0x126200, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A94F0, slot: 2, byte_offset: 16, target_rva: 0x126200, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A94F0, slot: 3, byte_offset: 24, target_rva: 0x126200, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x1A94F0, slot: 4, byte_offset: 32, target_rva: 0x11F0F0, target_id: Some("?enhance_reporting@test_data_interface@details@tip2@@UEAAXAEAUTipReportingInfo@@@Z"), target_name: Some("public: virtual void __cdecl tip2::details::test_data_interface::enhance_reporting(struct TipReportingInfo &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230130, slot: 0, byte_offset: 0, target_rva: 0x14A160, target_id: Some("?evaluate@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXXZ"), target_name: Some("private: virtual void __cdecl tip2::details::merged_data<struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>::evaluate(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230130, slot: 1, byte_offset: 8, target_rva: 0x14B5F0, target_id: Some("?serialize@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z"), target_name: Some("private: virtual void __cdecl tip2::details::merged_data<struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>::serialize(class tson::output_archive &, enum tip2::details::serialize_options)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230130, slot: 2, byte_offset: 16, target_rva: 0x149E40, target_id: Some("?deserialize@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z"), target_name: Some("private: virtual void __cdecl tip2::details::merged_data<struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest, struct _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>::deserialize(class tson::input_archive &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230130, slot: 3, byte_offset: 24, target_rva: 0x11F0F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230130, slot: 4, byte_offset: 32, target_rva: 0x11F0F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230130, slot: 5, byte_offset: 40, target_rva: 0x155E60, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230130, slot: 6, byte_offset: 48, target_rva: 0x155E10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230130, slot: 7, byte_offset: 56, target_rva: 0x155E90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230170, slot: 0, byte_offset: 0, target_rva: 0x170110, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230170, slot: 1, byte_offset: 8, target_rva: 0x1731B0, target_id: Some("?what@exception@stdext@@UEBAPEBDXZ"), target_name: Some("public: virtual char const * __cdecl stdext::exception::what(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230170, slot: 2, byte_offset: 16, target_rva: 0x11F0F0, target_id: Some("?_Doraise@exception@stdext@@MEBAXXZ"), target_name: Some("protected: virtual void __cdecl stdext::exception::_Doraise(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230188, slot: 0, byte_offset: 0, target_rva: 0x170110, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230188, slot: 1, byte_offset: 8, target_rva: 0x1731B0, target_id: Some("?what@exception@stdext@@UEBAPEBDXZ"), target_name: Some("public: virtual char const * __cdecl stdext::exception::what(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230188, slot: 2, byte_offset: 16, target_rva: 0x1726E0, target_id: Some("?_Doraise@bad_alloc@stdext@@MEBAXXZ"), target_name: Some("protected: virtual void __cdecl stdext::bad_alloc::_Doraise(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230188, slot: 3, byte_offset: 24, target_rva: 0x1765C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230188, slot: 4, byte_offset: 32, target_rva: 0x178390, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230188, slot: 5, byte_offset: 40, target_rva: 0x178390, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230188, slot: 6, byte_offset: 48, target_rva: 0x11F0F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230188, slot: 7, byte_offset: 56, target_rva: 0x176340, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2301C8, slot: 0, byte_offset: 0, target_rva: 0x176D50, target_id: Some("?NotifyFailure@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z"), target_name: Some("public: virtual bool __cdecl wil::ActivityBase<class fc::details::FeatureTuningTelemetry, 1, 0, 5, 16777216, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2301C8, slot: 1, byte_offset: 8, target_rva: 0x177940, target_id: Some("?StopActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@MEAAXXZ"), target_name: Some("protected: virtual void __cdecl fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::StopActivity(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2301C8, slot: 2, byte_offset: 16, target_rva: 0x159180, target_id: Some("?WasAlreadyReportedToTelemetry@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@MEAA_NJ@Z"), target_name: Some("protected: virtual bool __cdecl fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::WasAlreadyReportedToTelemetry(long)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2301C8, slot: 3, byte_offset: 24, target_rva: 0x1765C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2301C8, slot: 4, byte_offset: 32, target_rva: 0x178430, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2301C8, slot: 5, byte_offset: 40, target_rva: 0x178430, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2301C8, slot: 6, byte_offset: 48, target_rva: 0x11F0F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2301C8, slot: 7, byte_offset: 56, target_rva: 0x176420, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230208, slot: 0, byte_offset: 0, target_rva: 0x176670, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 0, byte_offset: 0, target_rva: 0x110F50, target_id: Some("?start_parse@json_writer@details@fc_tson@@UEAAJW4output_flags@3@I@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::start_parse(enum fc_tson::output_flags, unsigned int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 1, byte_offset: 8, target_rva: 0x17B730, target_id: Some("?start_object@json_writer@details@fc_tson@@UEAAJPEBDI@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::start_object(char const *, unsigned int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 2, byte_offset: 16, target_rva: 0x178A50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 3, byte_offset: 24, target_rva: 0x17B6B0, target_id: Some("?start_array@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::start_array(char const *, unsigned int, uint64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 4, byte_offset: 32, target_rva: 0x178A50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 5, byte_offset: 40, target_rva: 0x17C2B0, target_id: Some("?write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::write_next_info(char const *, char const *, enum fc_tson::nvpd_flags, char const *, unsigned short, char const *, unsigned short)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 6, byte_offset: 48, target_rva: 0x17B0D0, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char const *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 7, byte_offset: 56, target_rva: 0x17B130, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0_K@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char const *, uint64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 8, byte_offset: 64, target_rva: 0x17B370, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDIM@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, float)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 9, byte_offset: 72, target_rva: 0x17B3D0, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDIN@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, double)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 10, byte_offset: 80, target_rva: 0x17B480, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, uint64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 11, byte_offset: 88, target_rva: 0x17B420, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_J@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 12, byte_offset: 96, target_rva: 0x17B320, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 13, byte_offset: 104, target_rva: 0x17B2D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 14, byte_offset: 112, target_rva: 0x17B320, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 15, byte_offset: 120, target_rva: 0x17B2D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 16, byte_offset: 128, target_rva: 0x17B280, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDIG@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, unsigned short)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 17, byte_offset: 136, target_rva: 0x17B230, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDIF@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, short)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 18, byte_offset: 144, target_rva: 0x17B1E0, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDIE@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, unsigned char)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 19, byte_offset: 152, target_rva: 0x17B190, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDID@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 20, byte_offset: 160, target_rva: 0x17B4E0, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_N@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, bool)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 21, byte_offset: 168, target_rva: 0x17C060, target_id: Some("?write_minmax@json_writer@details@fc_tson@@UEAAJPEBDNN@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::write_minmax(char const *, double, double)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 22, byte_offset: 176, target_rva: 0x17C130, target_id: Some("?write_minmax@json_writer@details@fc_tson@@UEAAJPEBD_J1@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::write_minmax(char const *, int64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230210, slot: 23, byte_offset: 184, target_rva: 0x178910, target_id: Some("?finish@json_writer@details@fc_tson@@UEAAJXZ"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::finish(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2302D0, slot: 0, byte_offset: 0, target_rva: 0x176560, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2302D0, slot: 1, byte_offset: 8, target_rva: 0x178370, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2302D0, slot: 2, byte_offset: 16, target_rva: 0x178370, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2302D0, slot: 3, byte_offset: 24, target_rva: 0x11F0F0, target_id: Some("?destroy@?$__func@V<lambda_00863dc8cfaf620d27650c33f81bc808>@@$$A6AXAEBUon_last_process_promotion_payload@fc@@@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class <lambda_00863dc8cfaf620d27650c33f81bc808>, void __cdecl (struct fc::on_last_process_promotion_payload const &)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2302D0, slot: 4, byte_offset: 32, target_rva: 0x176310, target_id: Some("??R?$__func@V<lambda_00863dc8cfaf620d27650c33f81bc808>@@$$A6AXAEBUon_last_process_promotion_payload@fc@@@Z@__function@wistd@@UEAAXAEBUon_last_process_promotion_payload@fc@@@Z"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class <lambda_00863dc8cfaf620d27650c33f81bc808>, void __cdecl (struct fc::on_last_process_promotion_payload const &)>::operator()(struct fc::on_last_process_promotion_payload const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2302D0, slot: 5, byte_offset: 40, target_rva: 0x1765C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2302D0, slot: 6, byte_offset: 48, target_rva: 0x1783F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2302D0, slot: 7, byte_offset: 56, target_rva: 0x1783F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2302D0, slot: 8, byte_offset: 64, target_rva: 0x11F0F0, target_id: Some("?destroy@?$__func@V<lambda_00863dc8cfaf620d27650c33f81bc808>@@$$A6AXAEBUon_last_process_promotion_payload@fc@@@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class <lambda_00863dc8cfaf620d27650c33f81bc808>, void __cdecl (struct fc::on_last_process_promotion_payload const &)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2302D0, slot: 9, byte_offset: 72, target_rva: 0x1763E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230320, slot: 0, byte_offset: 0, target_rva: 0x1765F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230320, slot: 1, byte_offset: 8, target_rva: 0x1765C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230320, slot: 2, byte_offset: 16, target_rva: 0x1783D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230320, slot: 3, byte_offset: 24, target_rva: 0x1783D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230320, slot: 4, byte_offset: 32, target_rva: 0x11F0F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230320, slot: 5, byte_offset: 40, target_rva: 0x176380, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230320, slot: 6, byte_offset: 48, target_rva: 0x1765C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230320, slot: 7, byte_offset: 56, target_rva: 0x1783B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230320, slot: 8, byte_offset: 64, target_rva: 0x1783B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230320, slot: 9, byte_offset: 72, target_rva: 0x11F0F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230320, slot: 10, byte_offset: 80, target_rva: 0x176360, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230378, slot: 0, byte_offset: 0, target_rva: 0x176D50, target_id: Some("?NotifyFailure@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z"), target_name: Some("public: virtual bool __cdecl wil::ActivityBase<class fc::details::FeatureTuningTelemetry, 1, 0, 5, 16777216, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x230378, slot: 1, byte_offset: 8, target_rva: 0x126200, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230378, slot: 2, byte_offset: 16, target_rva: 0x126200, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230378, slot: 3, byte_offset: 24, target_rva: 0x1765C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230378, slot: 4, byte_offset: 32, target_rva: 0x178410, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230378, slot: 5, byte_offset: 40, target_rva: 0x178410, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230378, slot: 6, byte_offset: 48, target_rva: 0x11F0F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x230378, slot: 7, byte_offset: 56, target_rva: 0x176400, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x23F8E0, slot: 0, byte_offset: 0, target_rva: 0x12BB40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x23F8E0, slot: 1, byte_offset: 8, target_rva: 0x12BB40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x23F8E0, slot: 2, byte_offset: 16, target_rva: 0x12BB40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x23F8E0, slot: 3, byte_offset: 24, target_rva: 0x12BB40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x23F8E0, slot: 4, byte_offset: 32, target_rva: 0x12BB40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x23F8E0, slot: 5, byte_offset: 40, target_rva: 0x12BB40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x23F8E0, slot: 6, byte_offset: 48, target_rva: 0x12BB40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x23F8E0, slot: 7, byte_offset: 56, target_rva: 0x12BB40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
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

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_886b3c00af32abd9391db67bbe19760d___long___cdecl__unsigned_short____uint64_t__uint64_t_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual void __cdecl wistd::__function::__func<class <lambda_886b3c00af32abd9391db67bbe19760d>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_886b3c00af32abd9391db67bbe19760d___long___cdecl__unsigned_short____uint64_t__uint64_t_vslot_3_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual long __cdecl wistd::__function::__func<class <lambda_886b3c00af32abd9391db67bbe19760d>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_886b3c00af32abd9391db67bbe19760d___long___cdecl__unsigned_short____uint64_t__uint64_t_vslot_4_operator(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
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
pub unsafe fn wistd____function____func_class__lambda_5f5f687fe09189baeef12f8a29d406bf___long___cdecl__unsigned_short____uint64_t__uint64_t_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual void __cdecl wistd::__function::__func<class <lambda_5f5f687fe09189baeef12f8a29d406bf>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_5f5f687fe09189baeef12f8a29d406bf___long___cdecl__unsigned_short____uint64_t__uint64_t_vslot_3_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual long __cdecl wistd::__function::__func<class <lambda_5f5f687fe09189baeef12f8a29d406bf>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_5f5f687fe09189baeef12f8a29d406bf___long___cdecl__unsigned_short____uint64_t__uint64_t_vslot_4_operator(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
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
pub unsafe fn wistd____function____func_class__lambda_e604a684ec9bf8443d27698fef7cb3d6___long___cdecl__unsigned_short____uint64_t__uint64_t_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual void __cdecl wistd::__function::__func<class <lambda_e604a684ec9bf8443d27698fef7cb3d6>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_e604a684ec9bf8443d27698fef7cb3d6___long___cdecl__unsigned_short____uint64_t__uint64_t_vslot_3_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual long __cdecl wistd::__function::__func<class <lambda_e604a684ec9bf8443d27698fef7cb3d6>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_e604a684ec9bf8443d27698fef7cb3d6___long___cdecl__unsigned_short____uint64_t__uint64_t_vslot_4_operator(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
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
pub unsafe fn wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool___cdecl__void____uint64_t__class__lambda_8db0ce862824541f40dfb767113f1e28___void____unsigned_int_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool___cdecl__void____uint64_t__class__lambda_8db0ce862824541f40dfb767113f1e28___void____unsigned_int_vslot_3_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual bool __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::operator()(void * &&, uint64_t &&, void * &&, uint64_t &&, unsigned int &&)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool___cdecl__void____uint64_t__class__lambda_8db0ce862824541f40dfb767113f1e28___void____unsigned_int_vslot_4_operator(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3, p4) }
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
pub unsafe fn wil__details__wnf_subscription_state_base_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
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
pub unsafe fn wistd____function____func_class__lambda_00863dc8cfaf620d27650c33f81bc808___void___cdecl__struct_fc__on_last_process_promotion_payload_const_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual void __cdecl wistd::__function::__func<class <lambda_00863dc8cfaf620d27650c33f81bc808>, void __cdecl (struct fc::on_last_process_promotion_payload const &)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_00863dc8cfaf620d27650c33f81bc808___void___cdecl__struct_fc__on_last_process_promotion_payload_const_vslot_3_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual void __cdecl wistd::__function::__func<class <lambda_00863dc8cfaf620d27650c33f81bc808>, void __cdecl (struct fc::on_last_process_promotion_payload const &)>::operator()(struct fc::on_last_process_promotion_payload const &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_00863dc8cfaf620d27650c33f81bc808___void___cdecl__struct_fc__on_last_process_promotion_payload_const_vslot_4_operator(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 8: public: virtual void __cdecl wistd::__function::__func<class <lambda_00863dc8cfaf620d27650c33f81bc808>, void __cdecl (struct fc::on_last_process_promotion_payload const &)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_00863dc8cfaf620d27650c33f81bc808___void___cdecl__struct_fc__on_last_process_promotion_payload_const_vslot_8_destroy(this: *mut c_void) -> () {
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
