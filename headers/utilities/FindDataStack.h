#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 2 member(s).
class FindDataStack {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Pop@FindDataStack@@QEAAXPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z
    void Pop(void * *, _WIN32_FIND_DATAW * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z
    long Push(void *, _WIN32_FIND_DATAW *);
};
