#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 2 member(s).
class PackageSid {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z
    static long FamilyMonikerStringToSid(::Common::COMMON_STRING const *, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?PackageSidToPackageCapabilitySid@PackageSid@@SAJQEAXPEAPEAX@Z
    static long PackageSidToPackageCapabilitySid(void * const, void * *);
};
