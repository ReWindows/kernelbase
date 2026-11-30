#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 7 member(s).
class StateChangeNotification {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z
    static long CheckIfExists(StateSpace *, int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z
    static long Create(StateSpace *, StateChangeNotification * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z
    static long Unregister(StateSpace *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Unsubscribe@StateChangeNotification@@QEAAJXZ
    long Unsubscribe();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z
    static long ReadStateName(StateSpace *, _WNF_STATE_NAME *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?WnfCallBack@StateChangeNotification@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
    static long WnfCallBack(_WNF_STATE_NAME, unsigned long, _WNF_TYPE_ID *, void *, void const *, unsigned long);
};
