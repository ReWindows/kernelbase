#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 20 member(s).
class AppContainerRegistration {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z
    static long LookupDisplayName(void * const, ::Common::StringBuffer *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z
    static long LookupMoniker(void * const, ::Common::StringBuffer *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z
    static long RegisterSid(void * const, ::Common::COMMON_STRING const *, ::Common::COMMON_STRING const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z
    static long UnregisterSid(void * const);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnregisterTraceLoggingIfNeeded@AppContainerRegistration@@SAXXZ
    static void UnregisterTraceLoggingIfNeeded();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z
    static long CheckPolicyChildAppContainer(_GUID const *, void *, int *, _SID * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z
    static long CreateAppContainerKeySecurityDescriptor(_GUID const *, void *, void *, void *, unsigned long, unsigned long *, void * *, unsigned short *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z
    static long CreateMappingsRegistryKey(_GUID const *, ::Common::RegistryKey &, unsigned short const *, void *, ::Common::RegistryKey *, unsigned short *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z
    static long GetAppContainerSidFromToken(_GUID const *, void *, void * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z
    static long IsAppContainerToken(void *, int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z
    static long IsChildAppContainerSid(_GUID const *, void * const, int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LookupDisplayNameFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z
    static long LookupDisplayNameFromRegistry(void * const, ::Common::StringBuffer *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z
    static long LookupDisplayNameFromSRCache(void * const, ::Common::StringBuffer *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LookupMonikerFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z
    static long LookupMonikerFromRegistry(void * const, ::Common::StringBuffer *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z
    static long LookupMonikerFromSRCache(void * const, ::Common::StringBuffer *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z
    static long LookupStringValue(_GUID const *, void * const, unsigned short const *, unsigned long, ::Common::StringBuffer *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z
    static long OpenAppContainerKey(_GUID const *, void *, ::Common::RegistryKey *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z
    static long OpenMappingsRegistryKey(_GUID const *, void *, ::Common::RegistryKey *, unsigned short *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SRCachePackageFamilyFromSid@AppContainerRegistration@@CAJPEBU_GUID@@AEAVManager_NoThrow@Cache@StateRepository@@PEAXW4CacheFlags@PackageFamily_NoThrow@Entity@45@AEAV7845@AEA_N@Z
    static long SRCachePackageFamilyFromSid(_GUID const *, ::StateRepository::Cache::Manager_NoThrow &, void *, int, ::StateRepository::Cache::Entity::PackageFamily_NoThrow &, bool &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z
    static long VerifyChildParentAppContainerRelationship(_GUID const *, void * const, void * const, int *);
};
