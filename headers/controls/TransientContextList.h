#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 2 member(s).
namespace ARI::PackageDependency {
class TransientContextList {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__@@@Z
    long Add(unsigned short const *, STATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__*);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Remove@TransientContextList@PackageDependency@ARI@@QEAAPEAVTransientContext@23@PEBG@Z
    ::ARI::PackageDependency::TransientContext * Remove(unsigned short const *);
};
} // namespace ARI::PackageDependency
