#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 4 member(s).
class CreateProcessExtensions {
public:
    class ErrorContext;
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AcquireAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z
    static void AcquireAppXContext(_APPX_PROCESS_CONTEXT *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z
    static long CreateSharedLocalFolder(::Common::COMMON_STRING const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z
    static long PreCreationExtension(void *, ::Common::COMMON_STRING *, _SECURITY_CAPABILITIES *, WindissectOpaque *, _APPX_PROCESS_CONTEXT * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z
    static void ReleaseAppXContext(_APPX_PROCESS_CONTEXT *);
};
