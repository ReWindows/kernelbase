#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 3 member(s).
class FindDataStack {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?PeekAndCloseDirectoryHandle@FindDataStack@@QEAAHPEAPEAU_WIN32_FIND_DATAW@@@Z
    int PeekAndCloseDirectoryHandle(_WIN32_FIND_DATAW * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Pop@FindDataStack@@QEAAXPEAPEAX0PEAPEAU_WIN32_FIND_DATAW@@@Z
    void Pop(void * *, void * *, _WIN32_FIND_DATAW * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Push@FindDataStack@@QEAAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z
    long Push(void *, void *, _WIN32_FIND_DATAW *);
};
