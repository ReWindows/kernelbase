//! Evidence-labelled vftable metadata and raw slot access.
//! Slot calls remain the consumer's responsibility until a signature is unique.

use core::ffi::c_void;

#[derive(Clone, Copy, Debug)]
pub struct VTableInfo { pub name: &'static str, pub rva: u32, pub first_slot: usize, pub slot_count: usize, pub confidence: &'static str }

#[derive(Clone, Copy, Debug)]
pub struct VTableSlot { pub table_rva: u32, pub slot: u32, pub byte_offset: u32, pub target_rva: u32, pub target_id: Option<&'static str>, pub target_name: Option<&'static str>, pub ambiguous: bool, pub this_adjustment: Option<i32> }

pub static VTABLES: &[VTableInfo] = &[
    VTableInfo { name: "const fc::details::FeatureTuningTelemetry::`vftable'", rva: 0x18CE50, first_slot: 0, slot_count: 4, confidence: "likely" },
    VTableInfo { name: "const ProcessCreationTraceProvider::AppxIntegrityCheck::`vftable'", rva: 0x18CE80, first_slot: 4, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const Common::StringBufferBuilder::`vftable'", rva: 0x18CE98, first_slot: 7, slot_count: 1, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<class <lambda_886b3c00af32abd9391db67bbe19760d>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", rva: 0x18D018, first_slot: 8, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<class <lambda_5f5f687fe09189baeef12f8a29d406bf>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", rva: 0x18D040, first_slot: 13, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::`vftable'", rva: 0x18D068, first_slot: 18, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::`vftable'", rva: 0x18D0A0, first_slot: 23, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<class <lambda_e604a684ec9bf8443d27698fef7cb3d6>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", rva: 0x18D0C8, first_slot: 26, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::`vftable'", rva: 0x18D120, first_slot: 31, slot_count: 4, confidence: "likely" },
    VTableInfo { name: "const std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::`vftable'", rva: 0x18D3C0, first_slot: 35, slot_count: 4, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__base<long __cdecl (unsigned short *, uint64_t, uint64_t *)>::`vftable'", rva: 0x18D498, first_slot: 39, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__base<long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)>::`vftable'", rva: 0x20BAC8, first_slot: 44, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const fc_tson::details::json_writer::`vftable'", rva: 0x20BAF0, first_slot: 49, slot_count: 24, confidence: "likely" },
    VTableInfo { name: "", rva: 0x20BBB0, first_slot: 73, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<void (__cdecl *)(void), void __cdecl (void)>::`vftable'", rva: 0x20BBD8, first_slot: 78, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<long (__cdecl *)(enum fc::change_time, uint64_t, void const *), long __cdecl (enum fc::change_time, uint64_t, void const *)>::`vftable'", rva: 0x20BC00, first_slot: 83, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<long (__cdecl *)(enum fc::change_time, bool *, uint64_t *, void * *), long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)>::`vftable'", rva: 0x20BC28, first_slot: 88, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const DatabaseManagerFake::`vftable'", rva: 0x2194E0, first_slot: 93, slot_count: 8, confidence: "likely" },
];

pub static VTABLE_SLOTS: &[VTableSlot] = &[
    VTableSlot { table_rva: 0x18CE50, slot: 0, byte_offset: 0, target_rva: 0x138DA0, target_id: Some("?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z"), target_name: Some("private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x18CE50, slot: 1, byte_offset: 8, target_rva: 0x11E570, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18CE50, slot: 2, byte_offset: 16, target_rva: 0x138DE0, target_id: Some("?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z"), target_name: Some("protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x18CE50, slot: 3, byte_offset: 24, target_rva: 0x160D70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18CE80, slot: 0, byte_offset: 0, target_rva: 0x159CD0, target_id: Some("?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z"), target_name: Some("public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x18CE80, slot: 1, byte_offset: 8, target_rva: 0xE3820, target_id: Some("?StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ"), target_name: Some("protected: virtual void __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::StopActivity(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x18CE80, slot: 2, byte_offset: 16, target_rva: 0x15A580, target_id: Some("?WasAlreadyReportedToTelemetry@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAA_NJ@Z"), target_name: Some("protected: virtual bool __cdecl ProcessCreationTraceProvider::AppxIntegrityCheck::WasAlreadyReportedToTelemetry(long)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x18CE98, slot: 0, byte_offset: 0, target_rva: 0xE95E0, target_id: Some("?SetLength@StringBufferBuilder@Common@@UEAAJK@Z"), target_name: Some("public: virtual long __cdecl Common::StringBufferBuilder::SetLength(unsigned long)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x18D018, slot: 0, byte_offset: 0, target_rva: 0x138A90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18D018, slot: 1, byte_offset: 8, target_rva: 0x150E20, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18D018, slot: 2, byte_offset: 16, target_rva: 0x150E20, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18D018, slot: 3, byte_offset: 24, target_rva: 0x11E570, target_id: Some("?destroy@?$__func@V<lambda_886b3c00af32abd9391db67bbe19760d>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class <lambda_886b3c00af32abd9391db67bbe19760d>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x18D018, slot: 4, byte_offset: 32, target_rva: 0x150DA0, target_id: Some("??R?$__func@V<lambda_886b3c00af32abd9391db67bbe19760d>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z"), target_name: Some("public: virtual long __cdecl wistd::__function::__func<class <lambda_886b3c00af32abd9391db67bbe19760d>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x18D040, slot: 0, byte_offset: 0, target_rva: 0x138A90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18D040, slot: 1, byte_offset: 8, target_rva: 0x159B90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18D040, slot: 2, byte_offset: 16, target_rva: 0x159B90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18D040, slot: 3, byte_offset: 24, target_rva: 0x11E570, target_id: Some("?destroy@?$__func@V<lambda_5f5f687fe09189baeef12f8a29d406bf>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class <lambda_5f5f687fe09189baeef12f8a29d406bf>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x18D040, slot: 4, byte_offset: 32, target_rva: 0xCEB60, target_id: Some("??R?$__func@V<lambda_5f5f687fe09189baeef12f8a29d406bf>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z"), target_name: Some("public: virtual long __cdecl wistd::__function::__func<class <lambda_5f5f687fe09189baeef12f8a29d406bf>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x18D068, slot: 0, byte_offset: 0, target_rva: 0x138A90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18D068, slot: 1, byte_offset: 8, target_rva: 0x139FC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18D068, slot: 2, byte_offset: 16, target_rva: 0x139FC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18D068, slot: 3, byte_offset: 24, target_rva: 0x11E570, target_id: Some("?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x18D068, slot: 4, byte_offset: 32, target_rva: 0x10F200, target_id: Some("??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z"), target_name: Some("public: virtual bool __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::operator()(void * &&, uint64_t &&, void * &&, uint64_t &&, unsigned int &&)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x18D0A0, slot: 0, byte_offset: 0, target_rva: 0x159CD0, target_id: Some("?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z"), target_name: Some("public: virtual bool __cdecl wil::ActivityBase<class ProcessCreationTraceProvider, 0, 0, 5, 50331648, struct _TlgReflectorTag_Param0IsProviderType>::NotifyFailure(struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x18D0A0, slot: 1, byte_offset: 8, target_rva: 0x12FFE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18D0A0, slot: 2, byte_offset: 16, target_rva: 0x12FFE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18D0C8, slot: 0, byte_offset: 0, target_rva: 0x138A90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18D0C8, slot: 1, byte_offset: 8, target_rva: 0x159BB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18D0C8, slot: 2, byte_offset: 16, target_rva: 0x159BB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18D0C8, slot: 3, byte_offset: 24, target_rva: 0x11E570, target_id: Some("?destroy@?$__func@V<lambda_e604a684ec9bf8443d27698fef7cb3d6>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class <lambda_e604a684ec9bf8443d27698fef7cb3d6>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x18D0C8, slot: 4, byte_offset: 32, target_rva: 0x1579C0, target_id: Some("??R?$__func@V<lambda_e604a684ec9bf8443d27698fef7cb3d6>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z"), target_name: Some("public: virtual long __cdecl wistd::__function::__func<class <lambda_e604a684ec9bf8443d27698fef7cb3d6>, long __cdecl (unsigned short *, uint64_t, uint64_t *)>::operator()(unsigned short * &&, uint64_t &&, uint64_t * &&)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x18D120, slot: 0, byte_offset: 0, target_rva: 0x138DA0, target_id: Some("?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z"), target_name: Some("private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x18D120, slot: 1, byte_offset: 8, target_rva: 0x11E570, target_id: Some("?Initialize@TraceLoggingProvider@wil@@MEAAXXZ"), target_name: Some("protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x18D120, slot: 2, byte_offset: 16, target_rva: 0x138DE0, target_id: Some("?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z"), target_name: Some("protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x18D120, slot: 3, byte_offset: 24, target_rva: 0x138AC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18D3C0, slot: 0, byte_offset: 0, target_rva: 0x115860, target_id: Some("?_Destroy@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAXXZ"), target_name: Some("private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::_Destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x18D3C0, slot: 1, byte_offset: 8, target_rva: 0x10C820, target_id: Some("?_Delete_this@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAXXZ"), target_name: Some("private: virtual void __cdecl std::_Ref_count_obj_alloc3<class tip2::details::StoredTipReportingInfo, struct tip2::details_abi::allocator<class tip2::details::StoredTipReportingInfo> >::_Delete_this(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x18D3C0, slot: 2, byte_offset: 16, target_rva: 0x10B420, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18D3C0, slot: 3, byte_offset: 24, target_rva: 0x11F020, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18D498, slot: 0, byte_offset: 0, target_rva: 0x138A90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18D498, slot: 1, byte_offset: 8, target_rva: 0x12FFE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18D498, slot: 2, byte_offset: 16, target_rva: 0x12FFE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18D498, slot: 3, byte_offset: 24, target_rva: 0x12FFE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x18D498, slot: 4, byte_offset: 32, target_rva: 0x12FFE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAC8, slot: 0, byte_offset: 0, target_rva: 0x165340, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAC8, slot: 1, byte_offset: 8, target_rva: 0x12FFE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAC8, slot: 2, byte_offset: 16, target_rva: 0x12FFE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAC8, slot: 3, byte_offset: 24, target_rva: 0x12FFE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAC8, slot: 4, byte_offset: 32, target_rva: 0x12FFE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 0, byte_offset: 0, target_rva: 0x11F020, target_id: Some("?start_parse@json_writer@details@fc_tson@@UEAAJW4output_flags@3@I@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::start_parse(enum fc_tson::output_flags, unsigned int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 1, byte_offset: 8, target_rva: 0x169FD0, target_id: Some("?start_object@json_writer@details@fc_tson@@UEAAJPEBDI@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::start_object(char const *, unsigned int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 2, byte_offset: 16, target_rva: 0x166F70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 3, byte_offset: 24, target_rva: 0x169F50, target_id: Some("?start_array@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::start_array(char const *, unsigned int, uint64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 4, byte_offset: 32, target_rva: 0x166F70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 5, byte_offset: 40, target_rva: 0x16B070, target_id: Some("?write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::write_next_info(char const *, char const *, enum fc_tson::nvpd_flags, char const *, unsigned short, char const *, unsigned short)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 6, byte_offset: 48, target_rva: 0x169880, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char const *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 7, byte_offset: 56, target_rva: 0x1698E0, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0_K@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char const *, uint64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 8, byte_offset: 64, target_rva: 0x169B20, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDIM@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, float)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 9, byte_offset: 72, target_rva: 0x169B80, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDIN@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, double)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 10, byte_offset: 80, target_rva: 0x169C30, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, uint64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 11, byte_offset: 88, target_rva: 0x169BD0, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_J@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 12, byte_offset: 96, target_rva: 0x169AD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 13, byte_offset: 104, target_rva: 0x169A80, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 14, byte_offset: 112, target_rva: 0x169AD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 15, byte_offset: 120, target_rva: 0x169A80, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 16, byte_offset: 128, target_rva: 0x169A30, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDIG@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, unsigned short)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 17, byte_offset: 136, target_rva: 0x1699E0, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDIF@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, short)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 18, byte_offset: 144, target_rva: 0x169990, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDIE@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, unsigned char)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 19, byte_offset: 152, target_rva: 0x169940, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDID@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, char)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 20, byte_offset: 160, target_rva: 0x169C90, target_id: Some("?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_N@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::save_value(char const *, unsigned int, bool)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 21, byte_offset: 168, target_rva: 0x16AE20, target_id: Some("?write_minmax@json_writer@details@fc_tson@@UEAAJPEBDNN@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::write_minmax(char const *, double, double)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 22, byte_offset: 176, target_rva: 0x16AEF0, target_id: Some("?write_minmax@json_writer@details@fc_tson@@UEAAJPEBD_J1@Z"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::write_minmax(char const *, int64_t, int64_t)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BAF0, slot: 23, byte_offset: 184, target_rva: 0x166EA0, target_id: Some("?finish@json_writer@details@fc_tson@@UEAAJXZ"), target_name: Some("public: virtual long __cdecl fc_tson::details::json_writer::finish(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BBB0, slot: 0, byte_offset: 0, target_rva: 0x165340, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BBB0, slot: 1, byte_offset: 8, target_rva: 0x1665D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BBB0, slot: 2, byte_offset: 16, target_rva: 0x1665D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BBB0, slot: 3, byte_offset: 24, target_rva: 0x11E570, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BBB0, slot: 4, byte_offset: 32, target_rva: 0x165190, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BBD8, slot: 0, byte_offset: 0, target_rva: 0x165340, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BBD8, slot: 1, byte_offset: 8, target_rva: 0x1665F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BBD8, slot: 2, byte_offset: 16, target_rva: 0x1665F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BBD8, slot: 3, byte_offset: 24, target_rva: 0x11E570, target_id: Some("?destroy@?$__func@P6AXXZ$$A6AXXZ@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<void (__cdecl *)(void), void __cdecl (void)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BBD8, slot: 4, byte_offset: 32, target_rva: 0x1651E0, target_id: Some("??R?$__func@P6AXXZ$$A6AXXZ@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<void (__cdecl *)(void), void __cdecl (void)>::operator()(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BC00, slot: 0, byte_offset: 0, target_rva: 0x165340, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BC00, slot: 1, byte_offset: 8, target_rva: 0x1665B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BC00, slot: 2, byte_offset: 16, target_rva: 0x1665B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BC00, slot: 3, byte_offset: 24, target_rva: 0x11E570, target_id: Some("?destroy@?$__func@P6AJW4change_time@fc@@_KPEBX@Z$$A6AJ012@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, uint64_t, void const *), long __cdecl (enum fc::change_time, uint64_t, void const *)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BC00, slot: 4, byte_offset: 32, target_rva: 0x165170, target_id: Some("??R?$__func@P6AJW4change_time@fc@@_KPEBX@Z$$A6AJ012@Z@__function@wistd@@UEAAJ$$QEAW4change_time@fc@@$$QEA_K$$QEAPEBX@Z"), target_name: Some("public: virtual long __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, uint64_t, void const *), long __cdecl (enum fc::change_time, uint64_t, void const *)>::operator()(enum fc::change_time &&, uint64_t &&, void const * &&)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BC28, slot: 0, byte_offset: 0, target_rva: 0x165340, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BC28, slot: 1, byte_offset: 8, target_rva: 0x166590, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BC28, slot: 2, byte_offset: 16, target_rva: 0x166590, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x20BC28, slot: 3, byte_offset: 24, target_rva: 0x11E570, target_id: Some("?destroy@?$__func@P6AJW4change_time@fc@@PEA_NPEA_KPEAPEAX@Z$$A6AJ0123@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, bool *, uint64_t *, void * *), long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x20BC28, slot: 4, byte_offset: 32, target_rva: 0x165130, target_id: Some("??R?$__func@P6AJW4change_time@fc@@PEA_NPEA_KPEAPEAX@Z$$A6AJ0123@Z@__function@wistd@@UEAAJ$$QEAW4change_time@fc@@$$QEAPEA_N$$QEAPEA_K$$QEAPEAPEAX@Z"), target_name: Some("public: virtual long __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, bool *, uint64_t *, void * *), long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)>::operator()(enum fc::change_time &&, bool * &&, uint64_t * &&, void * * &&)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2194E0, slot: 0, byte_offset: 0, target_rva: 0x135580, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2194E0, slot: 1, byte_offset: 8, target_rva: 0x135580, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2194E0, slot: 2, byte_offset: 16, target_rva: 0x135580, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2194E0, slot: 3, byte_offset: 24, target_rva: 0x135580, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2194E0, slot: 4, byte_offset: 32, target_rva: 0x135580, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2194E0, slot: 5, byte_offset: 40, target_rva: 0x135580, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2194E0, slot: 6, byte_offset: 48, target_rva: 0x135580, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2194E0, slot: 7, byte_offset: 56, target_rva: 0x135580, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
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
pub unsafe fn wistd____function____base_long___cdecl__enum_fc__change_time__bool____uint64_t____void_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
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
pub unsafe fn wistd____function____func_void____cdecl____void___void___cdecl__void_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual void __cdecl wistd::__function::__func<void (__cdecl *)(void), void __cdecl (void)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_void____cdecl____void___void___cdecl__void_vslot_3_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual void __cdecl wistd::__function::__func<void (__cdecl *)(void), void __cdecl (void)>::operator()(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_void____cdecl____void___void___cdecl__void_vslot_4_operator(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_long____cdecl____enum_fc__change_time__uint64_t__void_const_____long___cdecl__enum_fc__change_time__uint64_t__void_const_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual void __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, uint64_t, void const *), long __cdecl (enum fc::change_time, uint64_t, void const *)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_long____cdecl____enum_fc__change_time__uint64_t__void_const_____long___cdecl__enum_fc__change_time__uint64_t__void_const_vslot_3_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual long __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, uint64_t, void const *), long __cdecl (enum fc::change_time, uint64_t, void const *)>::operator()(enum fc::change_time &&, uint64_t &&, void const * &&)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_long____cdecl____enum_fc__change_time__uint64_t__void_const_____long___cdecl__enum_fc__change_time__uint64_t__void_const_vslot_4_operator(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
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
pub unsafe fn wistd____function____func_long____cdecl____enum_fc__change_time__bool____uint64_t____void_______long___cdecl__enum_fc__change_time__bool____uint64_t____void_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual void __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, bool *, uint64_t *, void * *), long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_long____cdecl____enum_fc__change_time__bool____uint64_t____void_______long___cdecl__enum_fc__change_time__bool____uint64_t____void_vslot_3_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual long __cdecl wistd::__function::__func<long (__cdecl *)(enum fc::change_time, bool *, uint64_t *, void * *), long __cdecl (enum fc::change_time, bool *, uint64_t *, void * *)>::operator()(enum fc::change_time &&, bool * &&, uint64_t * &&, void * * &&)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_long____cdecl____enum_fc__change_time__bool____uint64_t____void_______long___cdecl__enum_fc__change_time__bool____uint64_t____void_vslot_4_operator(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3) }
}
