#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 9 member(s).
class ExtendedPackagedAppContext {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z
    long GetPackagedDataForFile(unsigned short const *, void *, bool);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetAppLocation@ExtendedPackagedAppContext@@QEAAJW4PackagePathType@@PEBG@Z
    long SetAppLocation(int, unsigned short const *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetCategory@ExtendedPackagedAppContext@@QEAAJPEBG@Z
    long SetCategory(unsigned short const *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetCurrentDirectoryW@ExtendedPackagedAppContext@@QEAAJPEAG@Z
    long SetCurrentDirectoryW(unsigned short *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetExeLocation@ExtendedPackagedAppContext@@QEAAJPEBG@Z
    long SetExeLocation(unsigned short const *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetFinalPath@ExtendedPackagedAppContext@@QEAAJPEAG@Z
    long SetFinalPath(unsigned short *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetPackageFamilyName@ExtendedPackagedAppContext@@QEAAJPEBG@Z
    long SetPackageFamilyName(unsigned short const *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1ExtendedPackagedAppContext@@QEAA@XZ
    ~ExtendedPackagedAppContext();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z
    long AdjustActivationToken(void *);
};
