#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 12 member(s).
class StateContainer {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z
    static long Create(StateContainer const &, unsigned short const *, int, StateContainer * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z
    static long Create(StateSpace &, int, unsigned short const *, int, StateContainer * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z
    long CreateContainerKey(HKEY__*, unsigned short const *, unsigned long, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z
    long DeleteContainerKey(unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DeleteSetting@StateContainer@@QEAAJPEBG@Z
    long DeleteSetting(unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z
    long DuplicateObject(StateContainer * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z
    long EnumerateContainerItems(int, tag_STATE_ENUM_ITEM *, unsigned int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z
    long QueryItemInfo(unsigned short const *, tag_STATE_ITEM_INFO *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z
    long ReadSetting(unsigned short const *, int *, unsigned char *, unsigned int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z
    long WriteSetting(unsigned short const *, int, unsigned char * const, unsigned int, _FILETIME const *);
};
