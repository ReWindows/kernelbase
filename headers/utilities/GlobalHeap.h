#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 2 member(s).
namespace Common {
class GlobalHeap {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z
    static long Alloc(uint64_t, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Free@GlobalHeap@Common@@SAXPEAX@Z
    static void Free(void *);
};
} // namespace Common
