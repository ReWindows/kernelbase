#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 2 member(s).
namespace Common {
class AutoNoImpersonateDuringScope {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ
    long DropImpersonation();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z
    long ChangeThreadToken(void *);
};
} // namespace Common
