#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 13 member(s).
class PackagedCreateProcess {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z
    static long GetPackagedDataForFile(unsigned short const *, void *, bool, ExtendedPackagedAppContext *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z
    static long CheckIfSamePath(unsigned short const *, unsigned short const *, unsigned short const *, _FILE_ID_INFO const &, bool &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z
    static long CheckIfValidCall(void *, unsigned short const *, bool &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetAppType@PackagedCreateProcess@@CA?AW4_PackagedAppType@@AEBVActivation_NoThrow@Entity@Cache@StateRepository@@@Z
    static int GetAppType(::StateRepository::Cache::Entity::Activation_NoThrow const &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetAppType@PackagedCreateProcess@@CA?AW4_PackagedAppType@@AEBVApplication_NoThrow@Entity@Cache@StateRepository@@@Z
    static int GetAppType(::StateRepository::Cache::Entity::Application_NoThrow const &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z
    static long GetLocationInfo(unsigned short const *, _FILE_ID_INFO *, bool &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z
    static long GetMatchingAppExecutionAliasIfPresent(unsigned short const *, _FILE_ID_INFO const &, unsigned short const *, unsigned short const *, bool, unsigned short const *, unsigned short const *, ::StateRepository::Cache::Entity::Package_NoThrow const &, ::StateRepository::Cache::Manager_NoThrow &, ExtendedPackagedAppContext *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z
    static long GetMatchingAppExtensionIfPresent(unsigned short const *, _FILE_ID_INFO const &, unsigned short const *, unsigned short const *, bool, unsigned short const *, unsigned short const *, ::StateRepository::Cache::Entity::Application_NoThrow const &, unsigned short const *, ::StateRepository::Cache::Manager_NoThrow &, ExtendedPackagedAppContext *, bool);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z
    static long GetMatchingAppIfPresent(unsigned short const *, _FILE_ID_INFO const &, unsigned short const *, unsigned short const *, bool, unsigned short const *, unsigned short const *, ::StateRepository::Cache::Entity::Package_NoThrow const &, ::StateRepository::Cache::Manager_NoThrow &, ExtendedPackagedAppContext *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cache@StateRepository@@_JAEAVManager_NoThrow@45@PEAVExtendedPackagedAppContext@@@Z
    static long GetMatchingAppUserModelIdIfPresent(unsigned short const *, ::StateRepository::Cache::Entity::Package_NoThrow const &, int64_t, ::StateRepository::Cache::Manager_NoThrow &, ExtendedPackagedAppContext *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMatchingPackageLocation@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@000_N00PEAVExtendedPackagedAppContext@@AEA_N@Z
    static long GetMatchingPackageLocation(unsigned short const *, _FILE_ID_INFO const &, unsigned short const *, unsigned short const *, unsigned short const *, bool, unsigned short const *, unsigned short const *, ExtendedPackagedAppContext *, bool &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z
    static long GetPackagedDataForFileInternal(unsigned short const *, void *, unsigned short const *, ExtendedPackagedAppContext *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsTrustLabelAceSupported@PackagedCreateProcess@@CA_NW4PackagePathType@@@Z
    static bool IsTrustLabelAceSupported(int);
};
