#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 4 member(s).
namespace Common {
class SidHelper {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z
    static long ConvertSidToString(void * const, ::Common::StringBuffer *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z
    static long GetAppContainerSid(void *, int *, unsigned long, void *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z
    static long GetCurrentUserSid(void * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z
    static long GetUserSidFromToken(void *, void * *);
};
} // namespace Common
