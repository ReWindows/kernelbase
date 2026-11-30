#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 8 member(s).
class StateLock {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Acquire@StateLock@@QEAAJII@Z
    long Acquire(unsigned int, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z
    static long BuildFilename(void *, unsigned short * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z
    static long Close(_HSTATE_LOCK *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z
    static long Create(void *, _HSTATE_LOCK * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Register@StateLock@@SAJPEAX@Z
    static long Register(void *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@StateLock@@QEAAJXZ
    long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Unregister@StateLock@@SAJPEAXI@Z
    static long Unregister(void *, unsigned int);
private:
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1StateLock@@AEAA@XZ
    ~StateLock();
};
