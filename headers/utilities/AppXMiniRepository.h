#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 6 member(s).
class AppXMiniRepository {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z
    long GetApplicationData(::Common::COMMON_STRING const *, ::Common::COMMON_STRING const *, ::Common::COMMON_STRING *, ::Common::COMMON_STRING *, ::Common::COMMON_STRING *, ::Common::COMMON_STRING *, unsigned short * *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z
    static long Open(void *, bool, AppXMiniRepository * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z
    static long OpenWithSid(void *, bool, AppXMiniRepository * *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1AppXMiniRepository@@QEAA@XZ
    ~AppXMiniRepository();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z
    long OpenPackageKey(::Common::COMMON_STRING const *, ::Common::RegistryKey *, int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z
    long TryOpenPackageKey(::Common::COMMON_STRING const *, ::Common::RegistryKey *, int *);
};
