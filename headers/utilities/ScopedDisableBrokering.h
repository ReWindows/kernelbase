#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 3 member(s).
namespace Win32::FileAPIs {
class ScopedDisableBrokering {
public:
    class unique_hmodule;
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ
    static bool IsRequiredApiSetPresent();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ
    ScopedDisableBrokering();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ
    ~ScopedDisableBrokering();
};
} // namespace Win32::FileAPIs
