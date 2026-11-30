#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 4 member(s).
namespace StateRepository::Cache {
class Context_NoThrow {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z
    long EnumerateData(int, int64_t &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z
    long GetField(unsigned short const *, unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z
    long GetField(unsigned short const *, unsigned int &);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1Context_NoThrow@Cache@StateRepository@@QEAA@XZ
    ~Context_NoThrow();
};
} // namespace StateRepository::Cache
