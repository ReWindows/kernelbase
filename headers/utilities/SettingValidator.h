#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 3 member(s).
class SettingValidator {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z
    static long ValidateContainerPathAndGetDepth(unsigned long, unsigned short const *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z
    static long ValidateSettingNameInAtom(unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z
    static long ValidateSettingPathAndSplitInContainerPathAndValueName(unsigned short const *, unsigned long, unsigned short * *, unsigned int *, unsigned long *, unsigned short * *, unsigned int *);
};
