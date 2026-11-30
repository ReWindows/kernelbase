#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 6 member(s).
namespace tld {
class Provider {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Write@Provider@tld@@QEBAJAEBU_EVENT_DESCRIPTOR@@PEBEPEBXIPEBU_GUID@@3@Z
    long Write(_EVENT_DESCRIPTOR const &, unsigned char const *, void const *, unsigned int, _GUID const *, _GUID const *) const;
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1Provider@tld@@QEAA@XZ
    ~Provider();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnableCallback@Provider@tld@@CAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
    static void EnableCallback(_GUID const *, unsigned long, unsigned char, uint64_t, uint64_t, _EVENT_FILTER_DESCRIPTOR *, void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InitFail@Provider@tld@@AEAAXJ@Z
    void InitFail(long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?MetadataFree@Provider@tld@@CAXPEAE@Z
    static void MetadataFree(unsigned char *);
};
} // namespace tld
