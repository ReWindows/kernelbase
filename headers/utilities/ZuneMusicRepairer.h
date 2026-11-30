#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 3 member(s).
class ZuneMusicRepairer {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z
    static long CreateIfRepairNeeded(unsigned short const *, unsigned short const *, ZuneMusicRepairer * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Repair@ZuneMusicRepairer@@QEAAJXZ
    long Repair();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z
    static long CheckIfRepairNeeded(unsigned short const *, bool *);
};
