// Windissect signature-verified virtual-slot helpers. DO NOT EDIT.
#pragma once
#include <cstdint>

#if defined(_M_IX86) || defined(__i386__)
#error "Windissect typed vcalls currently require the Windows x64 ABI"
#endif

namespace windissect_vcalls {

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool StateManagerTelemetry_vslot_0_NotifyFailure(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void StateManagerTelemetry_vslot_2_OnErrorReported(void* self, bool p0, const void* p1) {
    using Fn = void (*)(void*, bool, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* StateManagerTelemetry_vslot_3_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wistd___Func_base_bool__void____uint64_t__void____uint64_t__unsigned_int__struc_e82c62875c2c2891_vslot_4_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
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
