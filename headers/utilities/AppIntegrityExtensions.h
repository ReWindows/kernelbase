#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 9 member(s).
class AppIntegrityExtensions {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z
    static long AppxIntegrityCheck(_APPX_PROCESS_CONTEXT *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z
    static long PerformPathConsistencyChecks(unsigned short const *, unsigned short const *, unsigned short const *, bool *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z
    static long GenerateListOfPackagesToValidate(_APPX_PROCESS_CONTEXT *, bool, unsigned short const *, void *, _SINGLE_LIST_ENTRY * *, unsigned int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z
    static long GetIsPackageIntegrityForContentEnabledFromSRCache(unsigned short const *, bool *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetIsPackageMsixvcFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z
    static long GetIsPackageMsixvcFromSRCache(unsigned short const *, bool *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z
    static long GetIsPackageStageInPlaceFromSRCache(unsigned short const *, bool *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z
    static long GetWindowsAppsLocation(unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4_PackageOrigin@@PEBG@Z
    static bool IsIntegrityCheckRequiredSideloadedApp(int, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
    static void ValidationThreadPoolCallback(_TP_CALLBACK_INSTANCE *, void *, _TP_WORK *);
};
