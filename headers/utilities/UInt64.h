#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 2 member(s).
namespace Common {
class UInt64 {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Encode@UInt64@Common@@SAJ_KPEAGKPEAK@Z
    static long Encode(uint64_t, unsigned short *, unsigned long, unsigned long *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Encode@UInt64@Common@@CAK_KQEAE@Z
    static unsigned long Encode(uint64_t, unsigned char * const);
};
} // namespace Common
