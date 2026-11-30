#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 3 member(s).
namespace Common {
class GlobalHeap {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z
    static long Alloc(uint64_t, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Free@GlobalHeap@Common@@SAXPEAX@Z
    static void Free(void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReAlloc@GlobalHeap@Common@@SAJPEAX_KPEAPEAX@Z
    static long ReAlloc(void *, uint64_t, void * *);
};
} // namespace Common
