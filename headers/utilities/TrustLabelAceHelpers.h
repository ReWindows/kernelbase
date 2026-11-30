#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 6 member(s).
class TrustLabelAceHelpers {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z
    static long GetWindowsPplTrustLabelSid(void * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z
    static long IsFileSystemObjectTrustable(unsigned short const *, void *, bool, bool, bool, bool *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z
    static long VerifyTrustSidPresentOnFilesystemObject(unsigned short const *, void *, bool, bool *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z
    static long VerifyTrustSidPresentOnFilesystemObject(void *, void *, bool, bool *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z
    static long CheckForRemovableMediaEfsEncryption(void *, bool *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z
    static long GetSystemStorageId(unsigned long *);
};
