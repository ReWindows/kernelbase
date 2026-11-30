#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 5 member(s).
namespace Common {
class StateSeparation {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z
    static long GetIsStateSeparationEnabled(bool *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z
    static long GetPersistedRegKeyPath(::Common::StateSeparationRedirectionMapping const &, unsigned short const * *, uint64_t, unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z
    static long GetPersistedRegKeyPath(::Common::StateSeparationRedirectionMapping const &, unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z
    static long GetRegKeyContainingValue(::Common::StateSeparationRedirectionMapping const &, unsigned short const * *, uint64_t, unsigned short const *, unsigned long, ::Common::RegistryKey *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z
    static long GetStringRegValue(::Common::StateSeparationRedirectionMapping const &, unsigned short const * *, uint64_t, unsigned short const *, unsigned long, unsigned short * *);
};
} // namespace Common
