#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 4 member(s).
namespace ARI::ProcessToken {
class AutoSysAppId {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ
    long Close();
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z
    long OpenIfPackaged(void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z
    long OpenProcessIfPackaged(void *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ
    ~AutoSysAppId();
};
} // namespace ARI::ProcessToken
