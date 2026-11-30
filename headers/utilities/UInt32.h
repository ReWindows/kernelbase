#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 3 member(s).
namespace Common {
class UInt32 {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z
    static long Encode(unsigned long, unsigned short *, unsigned long, unsigned long *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Encode@UInt32@Common@@CAKKQEAE@Z
    static unsigned long Encode(unsigned long, unsigned char * const);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EncodeHex@UInt32@Common@@CAKKQEAE@Z
    static unsigned long EncodeHex(unsigned long, unsigned char * const);
};
} // namespace Common
