#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 2 member(s).
namespace di {
class TelemetryAssert {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ
    static void AssertTriggeredNoArgs();
private:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetImageTuple@TelemetryAssert@di@@CAHPEAU_IMAGE_DOS_HEADER@@PEADKPEAK2@Z
    static int GetImageTuple(_IMAGE_DOS_HEADER *, char *, unsigned long, unsigned long *, unsigned long *);
};
} // namespace di
