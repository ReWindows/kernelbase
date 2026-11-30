#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 4 member(s).
namespace ARI {
class ProcessPackageGraphEntry {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z
    long AllocateAndCopyPackageId(unsigned int *, PACKAGE_ID * *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z
    long Attach(void const *, unsigned short const *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ
    void Free();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ
    ~ProcessPackageGraphEntry();
};
} // namespace ARI
