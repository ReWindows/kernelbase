#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 3 member(s).
class CommonHelper {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?StringCchCatW@CommonHelper@@SA?BJPEAGIPEBG@Z
    static long StringCchCatW(unsigned short *, unsigned int, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z
    static long StringCchCopyW(unsigned short *, unsigned int, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z
    static long StringCchLengthW(unsigned short const *, uint64_t, unsigned int *);
};
