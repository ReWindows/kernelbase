#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 13 member(s).
class URL_STRING {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Accept@URL_STRING@@QEAAXPEBG@Z
    void Accept(unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Accept@URL_STRING@@QEAAXG@Z
    void Accept(unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z
    unsigned long CompareMarkWith(unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Contract@URL_STRING@@QEAAXH@Z
    void Contract(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DropFragment@URL_STRING@@QEAAXXZ
    void DropFragment();
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnableMunging@URL_STRING@@QEAAXXZ
    void EnableMunging();
    // Category: Method | Source: PDB Internal
    // Symbol: ?EraseMarkedText@URL_STRING@@QEAAXXZ
    void EraseMarkedText();
    // Category: Method | Source: PDB Internal
    // Symbol: ?NotifyFragment@URL_STRING@@QEAAXXZ
    void NotifyFragment();
    // Category: Method | Source: PDB Internal
    // Symbol: ?NotifyQuery@URL_STRING@@QEAAXXZ
    void NotifyQuery();
    // Category: Method | Source: PDB Internal
    // Symbol: ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ
    void TrimEndWhiteSpace();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1URL_STRING@@QEAA@XZ
    ~URL_STRING();
protected:
    // Category: Method | Source: PDB Internal
    // Symbol: ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z
    void TrackWhiteSpace(unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?baseAccept@URL_STRING@@IEAAXG@Z
    void baseAccept(unsigned short);
};
