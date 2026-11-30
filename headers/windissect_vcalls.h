// Windissect signature-verified virtual-slot helpers. DO NOT EDIT.
#pragma once
#include <cstdint>

#if defined(_M_IX86) || defined(__i386__)
#error "Windissect typed vcalls currently require the Windows x64 ABI"
#endif

namespace windissect_vcalls {

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wistd____function____func_class__lambda_a5de0fe5c96d6e22001df80c413b53c3___long_4687049b61129fde_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_class__lambda_a5de0fe5c96d6e22001df80c413b53c3___long_4687049b61129fde_vslot_1_clone(const void* self, void* p0) {
    using Fn = void (*)(const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self, p0);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_class__lambda_a5de0fe5c96d6e22001df80c413b53c3___long_4687049b61129fde_vslot_2_move(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_class__lambda_a5de0fe5c96d6e22001df80c413b53c3___long_4687049b61129fde_vslot_3_destroy(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t wistd____function____func_class__lambda_a5de0fe5c96d6e22001df80c413b53c3___long_4687049b61129fde_vslot_4_operator(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wistd____function____func_class__lambda_aad62a8e118bb0a8c9416e436d84083a___long_f42857d76bac3aca_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_class__lambda_aad62a8e118bb0a8c9416e436d84083a___long_f42857d76bac3aca_vslot_1_clone(const void* self, void* p0) {
    using Fn = void (*)(const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self, p0);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_class__lambda_aad62a8e118bb0a8c9416e436d84083a___long_f42857d76bac3aca_vslot_2_move(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_class__lambda_aad62a8e118bb0a8c9416e436d84083a___long_f42857d76bac3aca_vslot_3_destroy(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t wistd____function____func_class__lambda_aad62a8e118bb0a8c9416e436d84083a___long_f42857d76bac3aca_vslot_4_operator(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool ProcessCreationTraceProvider_vslot_0_NotifyFailure(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void ProcessCreationTraceProvider_vslot_1_Initialize(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void ProcessCreationTraceProvider_vslot_2_OnErrorReported(void* self, bool p0, const void* p1) {
    using Fn = void (*)(void*, bool, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* ProcessCreationTraceProvider_vslot_3_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool ProcessCreationTraceProvider__AppxIntegrityCheck_vslot_0_NotifyFailure(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void ProcessCreationTraceProvider__AppxIntegrityCheck_vslot_1_StopActivity(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool ProcessCreationTraceProvider__AppxIntegrityCheck_vslot_2_WasAlreadyReportedToTelemetry(void* self, std::int32_t p0) {
    using Fn = bool (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool wil__ActivityBase_class_ProcessCreationTraceProvider__0__0__5__50331648__struct_359d3dd15749ffbf_vslot_0_NotifyFailure(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool_109e50c63b9838ef_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool_109e50c63b9838ef_vslot_1_clone(const void* self, void* p0) {
    using Fn = void (*)(const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self, p0);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool_109e50c63b9838ef_vslot_2_move(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool_109e50c63b9838ef_vslot_3_destroy(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool_109e50c63b9838ef_vslot_4_operator(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = bool (*)(void*, void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wistd____function____base_long___cdecl__unsigned_short____uint64_t__uint64_t_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool wil__details__FeatureToggleTelemetry_vslot_0_NotifyFailure(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void wil__details__FeatureToggleTelemetry_vslot_1_Initialize(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void wil__details__FeatureToggleTelemetry_vslot_2_OnErrorReported(void* self, bool p0, const void* p1) {
    using Fn = void (*)(void*, bool, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wil__details__FeatureToggleTelemetry_vslot_3_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wistd____function____func_class__lambda_7c31f4b771a944a04be3eb69c7761320___long_baac6ed8367d5b69_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_class__lambda_7c31f4b771a944a04be3eb69c7761320___long_baac6ed8367d5b69_vslot_1_clone(const void* self, void* p0) {
    using Fn = void (*)(const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self, p0);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_class__lambda_7c31f4b771a944a04be3eb69c7761320___long_baac6ed8367d5b69_vslot_2_move(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_class__lambda_7c31f4b771a944a04be3eb69c7761320___long_baac6ed8367d5b69_vslot_3_destroy(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t wistd____function____func_class__lambda_7c31f4b771a944a04be3eb69c7761320___long_baac6ed8367d5b69_vslot_4_operator(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool fc__details__FeatureTuningTelemetryCore_vslot_0_NotifyFailure(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void fc__details__FeatureTuningTelemetryCore_vslot_1_Initialize(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void fc__details__FeatureTuningTelemetryCore_vslot_2_OnErrorReported(void* self, bool p0, const void* p1) {
    using Fn = void (*)(void*, bool, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* fc__details__FeatureTuningTelemetryCore_vslot_3_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
inline void std___Ref_count_obj_alloc3_class_tip2__details__StoredTipReportingInfo__struct__4484b34a725c9c42_vslot_0_Destroy(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    function_ptr(self);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void std___Ref_count_obj_alloc3_class_tip2__details__StoredTipReportingInfo__struct__4484b34a725c9c42_vslot_1_Delete_this(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self);
}

// Slot 2; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* std___Ref_count_obj_alloc3_class_tip2__details__StoredTipReportingInfo__struct__4484b34a725c9c42_vslot_2_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* std___Ref_count_obj_alloc3_class_tip2__details__StoredTipReportingInfo__struct__4484b34a725c9c42_vslot_3_Get_deleter(const void* self, const void* p0) {
    using Fn = void* (*)(const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* stdext__exception_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline const void* stdext__exception_vslot_1_what(const void* self) {
    using Fn = const void* (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void stdext__exception_vslot_2_Doraise(const void* self) {
    using Fn = void (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* stdext__bad_array_new_length_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline const void* stdext__bad_array_new_length_vslot_1_what(const void* self) {
    using Fn = const void* (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void stdext__bad_array_new_length_vslot_2_Doraise(const void* self) {
    using Fn = void (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wil__details__wnf_subscription_state_base_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t fc_tson__details__json_writer_vslot_1_start_object(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self, p0, p1);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t fc_tson__details__json_writer_vslot_2_finish_object(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t fc_tson__details__json_writer_vslot_4_finish_array(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t fc_tson__details__json_writer_vslot_6_save_value(void* self, const void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t fc_tson__details__json_writer_vslot_8_save_value(void* self, const void* p0, std::uint32_t p1, float p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, float);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t fc_tson__details__json_writer_vslot_9_save_value(void* self, const void* p0, std::uint32_t p1, double p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, double);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t fc_tson__details__json_writer_vslot_12_save_value(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t fc_tson__details__json_writer_vslot_13_save_value(void* self, const void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t fc_tson__details__json_writer_vslot_14_save_value(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t fc_tson__details__json_writer_vslot_15_save_value(void* self, const void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t fc_tson__details__json_writer_vslot_16_save_value(void* self, const void* p0, std::uint32_t p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint16_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 17; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t fc_tson__details__json_writer_vslot_17_save_value(void* self, const void* p0, std::uint32_t p1, std::int16_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int16_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[17]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 18; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t fc_tson__details__json_writer_vslot_18_save_value(void* self, const void* p0, std::uint32_t p1, std::uint8_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint8_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t fc_tson__details__json_writer_vslot_19_save_value(void* self, const void* p0, std::uint32_t p1, std::int8_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int8_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t fc_tson__details__json_writer_vslot_20_save_value(void* self, const void* p0, std::uint32_t p1, bool p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, bool);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 21; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t fc_tson__details__json_writer_vslot_21_write_minmax(void* self, const void* p0, double p1, double p2) {
    using Fn = std::int32_t (*)(void*, const void*, double, double);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[21]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 23; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t fc_tson__details__json_writer_vslot_23_finish(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[23]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wistd____function____base_long___cdecl__class_fc__vector_nothrow_unsigned_int_____uint64_t_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wistd____function____func_class__lambda_00863dc8cfaf620d27650c33f81bc808___void_c56261e6e7b27649_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_class__lambda_00863dc8cfaf620d27650c33f81bc808___void_c56261e6e7b27649_vslot_1_clone(const void* self, const void* p0) {
    using Fn = void (*)(const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self, p0);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_class__lambda_00863dc8cfaf620d27650c33f81bc808___void_c56261e6e7b27649_vslot_2_move(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_class__lambda_00863dc8cfaf620d27650c33f81bc808___void_c56261e6e7b27649_vslot_3_destroy(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_class__lambda_00863dc8cfaf620d27650c33f81bc808___void_c56261e6e7b27649_vslot_4_operator(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wistd____function____func_void____cdecl____uint64_t___void___cdecl__uint64_t_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_void____cdecl____uint64_t___void___cdecl__uint64_t_vslot_1_clone(const void* self, void* p0) {
    using Fn = void (*)(const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self, p0);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_void____cdecl____uint64_t___void___cdecl__uint64_t_vslot_2_move(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_void____cdecl____uint64_t___void___cdecl__uint64_t_vslot_3_destroy(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_void____cdecl____uint64_t___void___cdecl__uint64_t_vslot_4_operator(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wistd____function____func_bool____cdecl____struct_fc__experiment_const_____bool_b81eb2ad7a08a64b_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_bool____cdecl____struct_fc__experiment_const_____bool_b81eb2ad7a08a64b_vslot_1_clone(const void* self, const void* p0) {
    using Fn = void (*)(const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self, p0);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_bool____cdecl____struct_fc__experiment_const_____bool_b81eb2ad7a08a64b_vslot_2_move(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_bool____cdecl____struct_fc__experiment_const_____bool_b81eb2ad7a08a64b_vslot_3_destroy(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool wistd____function____func_bool____cdecl____struct_fc__experiment_const_____bool_b81eb2ad7a08a64b_vslot_4_operator(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_bool____cdecl____struct_fc__experiment_const_____bool_b81eb2ad7a08a64b_vslot_8_destroy(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wistd____function____func_long____cdecl____void___long___cdecl__void_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_long____cdecl____void___long___cdecl__void_vslot_1_clone(const void* self, void* p0) {
    using Fn = void (*)(const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self, p0);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_long____cdecl____void___long___cdecl__void_vslot_2_move(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_long____cdecl____void___long___cdecl__void_vslot_3_destroy(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t wistd____function____func_long____cdecl____void___long___cdecl__void_vslot_4_operator(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_long____cdecl____void___long___cdecl__void_vslot_8_destroy(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    function_ptr(self);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wil__details__wnf_subscription_state_struct_fc__on_last_process_promotion_payload_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool fc__details__FeatureTuningTelemetry_vslot_0_NotifyFailure(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void fc__details__FeatureTuningTelemetry_vslot_1_Initialize(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void fc__details__FeatureTuningTelemetry_vslot_2_OnErrorReported(void* self, bool p0, const void* p1) {
    using Fn = void (*)(void*, bool, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* fc__details__FeatureTuningTelemetry_vslot_3_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool wil__ActivityBase_class_fc__details__FeatureTuningTelemetry__1__0__5__16777216__a5839290f1151006_vslot_0_NotifyFailure(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool fc__details__FeatureTuningDockedTelemetry__OnLastProcessPromotion_vslot_0_NotifyFailure(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void fc__details__FeatureTuningDockedTelemetry__OnLastProcessPromotion_vslot_1_StopActivity(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool fc__details__FeatureTuningDockedTelemetry__OnLastProcessPromotion_vslot_2_WasAlreadyReportedToTelemetry(void* self, std::int32_t p0) {
    using Fn = bool (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Common__StringBufferBuilder_vslot_0_SetLength(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool wil__TraceLoggingProvider_vslot_0_NotifyFailure(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void wil__TraceLoggingProvider_vslot_1_Initialize(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void wil__TraceLoggingProvider_vslot_2_OnErrorReported(void* self, bool p0, const void* p1) {
    using Fn = void (*)(void*, bool, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wil__TraceLoggingProvider_vslot_3_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

} // namespace windissect_vcalls
