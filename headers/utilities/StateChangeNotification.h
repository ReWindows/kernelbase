#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 21 member(s).
class StateChangeNotification {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z
    static long CheckIfExists(StateSpace *, int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z
    static long Create(StateSpace *, StateChangeNotification * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z
    static long Register(StateSpace *, void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z
    long Subscribe(void ( *)(void *), void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z
    static long Unregister(StateSpace *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Unsubscribe@StateChangeNotification@@QEAAJXZ
    long Unsubscribe();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1StateChangeNotification@@QEAA@XZ
    ~StateChangeNotification();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z
    static long AddStateNameToList(_WNF_STATE_NAME, StateSpace *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z
    static long DeleteStateName(StateSpace *, _WNF_STATE_NAME *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z
    static long GetPackageStateKey(bool, HKEY__* *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z
    static long GetUserKey(unsigned short const *, bool, HKEY__* *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z
    static long OpenAppxKey(HKEY__* *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z
    static long ReadStateName(StateSpace *, _WNF_STATE_NAME *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z
    static long RemoveStateNameFromList(StateSpace *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z
    static long ReportRegReadErrorIfNeeded(long, StateSpace *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z
    static long ReportRegWriteErrorIfNeeded(long, StateSpace *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z
    static long ReportWNFCreateErrorIfNeeded(long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReportWNFSubscribeErrorIfNeeded@StateChangeNotification@@CAJJPEAU_WNF_STATE_NAME@@@Z
    static long ReportWNFSubscribeErrorIfNeeded(long, _WNF_STATE_NAME *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?WnfCallBack@StateChangeNotification@@CAJU_WNF_STATE_NAME@@KQEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
    static long WnfCallBack(_WNF_STATE_NAME, unsigned long, _WNF_TYPE_ID * const, void *, void const *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z
    static long WriteStateName(StateSpace *, _WNF_STATE_NAME *);
};
