#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 2 member(s).
namespace Common {
class ImpersonationContext {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z
    static long GetEffectiveToken(void * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z
    static long GetThreadImpersonationToken(void * *);
};
} // namespace Common
