#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 17 member(s).
class StateAtom {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z
    long Commit(StateContainer const &, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z
    static long Create(StateContainer const &, unsigned short const *, StateAtom * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@StateAtom@@SAJPEAPEAV1@@Z
    static long Create(StateAtom * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DeleteSetting@StateAtom@@QEAAJPEBG@Z
    long DeleteSetting(unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z
    long EnumerateSettingNodes(tag_STATE_ENUM_ITEM *, unsigned int *) const;
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z
    long GetSerializedBytes(unsigned char *, unsigned int *) const;
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z
    long GetSettingInfo(unsigned short const *, int *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z
    long ReadSettingFromAtom(unsigned short const *, int *, unsigned char *, unsigned int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ValidateSettingNodes@StateAtom@@QEBAJXZ
    long ValidateSettingNodes() const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z
    long WriteSetting(unsigned short const *, int, unsigned int, void *);
protected:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z
    long AppendSetting(unsigned int, unsigned short const *, int, unsigned int, void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z
    long DeleteSettingNode(StateAtomSetting *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z
    long FindSetting(unsigned short const *, StateAtomSetting * *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z
    long ReadSetting(unsigned short const *, int *, unsigned int *, void const * *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReserveBuffer@StateAtom@@IEAAJI@Z
    long ReserveBuffer(unsigned int);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z
    long ValidateSettingNode(StateAtomSetting *) const;
};
