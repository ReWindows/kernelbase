#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 2 member(s).
namespace ARI::PackageDependency {
class TransientContextList {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEAVTransientContext@23@@Z
    long Add(::ARI::PackageDependency::TransientContext *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__@@@Z
    long Add(unsigned short const *, STATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__*);
};
} // namespace ARI::PackageDependency
