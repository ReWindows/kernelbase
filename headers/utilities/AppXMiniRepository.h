#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 16 member(s).
class AppXMiniRepository {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z
    static long CreateSecurityDescriptorForRootKey(void *, unsigned long *, void * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z
    long GetApplicationData(::Common::COMMON_STRING const *, ::Common::COMMON_STRING const *, ::Common::COMMON_STRING *, ::Common::COMMON_STRING *, ::Common::COMMON_STRING *, ::Common::COMMON_STRING *, unsigned short * *, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z
    long GetDevelopmentMode(::Common::COMMON_STRING const *, int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z
    long GetOSMaxVersionTested(::Common::COMMON_STRING const *, uint64_t *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetOSMinVersion@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z
    long GetOSMinVersion(::Common::COMMON_STRING const *, uint64_t *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z
    long GetPackageInformationForCreateProcess(::Common::COMMON_STRING const *, ::Common::COMMON_STRING *, void * *, unsigned int *, int *, _SID_AND_ATTRIBUTES * *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z
    static long Open(void *, bool, AppXMiniRepository * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z
    static long OpenWithSid(void *, bool, AppXMiniRepository * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z
    long SetCapabilities(::Common::COMMON_STRING const *, _SID_AND_ATTRIBUTES * const, unsigned long);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z
    static long CreateRepositoryKey(void *, ::Common::COMMON_STRING const *, ::Common::RegistryKey *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsRegistryKeyOwnedBySystem@AppXMiniRepository@@CAJPEAUHKEY__@@@Z
    static long IsRegistryKeyOwnedBySystem(HKEY__*);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z
    long OpenPackageKey(::Common::COMMON_STRING const *, ::Common::RegistryKey *, int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z
    long ReadPackageCapabilities(::Common::RegistryKey &, int, int *, _SID_AND_ATTRIBUTES * *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z
    long SerializeCapabilitiesAndAttributes(::Common::RegistryKey &, _SID_AND_ATTRIBUTES * const, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z
    long TryOpenPackageKey(::Common::COMMON_STRING const *, ::Common::RegistryKey *, int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z
    static long UpdateRegistryKeyAcls(void *, void *, void *, ::Common::RegistryKey &);
};
