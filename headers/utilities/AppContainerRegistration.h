#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 12 member(s).
class AppContainerRegistration {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z
    static long RegisterSid(void * const, ::Common::COMMON_STRING const *, ::Common::COMMON_STRING const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z
    static long UnregisterSid(void * const);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z
    static long CheckPolicyChildAppContainer(void *, int *, _SID * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAX@Z
    static long CreateAppContainerKeySecurityDescriptor(_GUID const *, void *, void *, void *, unsigned long, unsigned long *, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@@Z
    static long CreateMappingsRegistryKey(_GUID const *, ::Common::RegistryKey &, unsigned short const *, void *, ::Common::RegistryKey *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z
    static long GetAppContainerSidFromToken(void *, void * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z
    static long IsAppContainerToken(void *, int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z
    static long IsChildAppContainerSid(void * const, int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z
    static long LookupStringValue(_GUID const *, void * const, unsigned short const *, unsigned long, ::Common::StringBuffer *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z
    static long OpenAppContainerKey(_GUID const *, void *, ::Common::RegistryKey *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z
    static long OpenMappingsRegistryKey(_GUID const *, void *, ::Common::RegistryKey *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z
    static long VerifyChildParentAppContainerRelationship(void * const, void * const, int *);
};
