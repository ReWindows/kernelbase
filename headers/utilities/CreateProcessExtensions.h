#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 5 member(s).
class CreateProcessExtensions {
public:
    class ErrorContext;
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z
    static long CreateSharedLocalFolder(::Common::COMMON_STRING const &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z
    static int IsDefaultBrowserCreation(::Common::COMMON_STRING *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z
    static long PreCreationExtension(void *, ::Common::COMMON_STRING *, _SECURITY_CAPABILITIES *, WindissectOpaque *, _APPX_PROCESS_CONTEXT * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z
    static void ReleaseAppXContext(_APPX_PROCESS_CONTEXT *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH4@Z
    static long VerifyParametersAndGetEffectivePackageMoniker(void *, ::Common::COMMON_STRING *, _SECURITY_CAPABILITIES *, ::Common::StringBuffer *, int *, int *);
};
