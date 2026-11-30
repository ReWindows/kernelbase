#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 3 member(s).
class SettingValidator {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ValidateContainerPathAndGetDepth@SettingValidator@@SA?BJKPEBGPEAK@Z
    static long ValidateContainerPathAndGetDepth(unsigned long, unsigned short const *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ValidateSettingNameInAtom@SettingValidator@@SA?BJPEBG@Z
    static long ValidateSettingNameInAtom(unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z
    static long ValidateSettingPathAndSplitInContainerPathAndValueName(unsigned short const *, unsigned long, unsigned short * *, unsigned int *, unsigned long *, unsigned short * *, unsigned int *);
};
