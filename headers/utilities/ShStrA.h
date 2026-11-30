#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 4 member(s).
class ShStrA {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Append@ShStrA@@QEAAJPEBDK@Z
    long Append(char const *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@ShStrA@@QEAAXXZ
    void Reset();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetSize@ShStrA@@QEAAJK@Z
    long SetSize(unsigned long);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?_SetStr@ShStrA@@AEAAJPEBGK@Z
    long _SetStr(unsigned short const *, unsigned long);
};
