#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 1 member(s).
namespace Common {
class Guid {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAEKPEAK@Z
    static long Encode(_GUID const *, unsigned char *, unsigned long, unsigned long *);
};
} // namespace Common
