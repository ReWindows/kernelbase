#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 3 member(s).
namespace ARI::DependencyMiniRepository {
class _TOC {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CountEntries@_TOC@DependencyMiniRepository@ARI@@QEBAII@Z
    unsigned int CountEntries(unsigned int) const;
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z
    unsigned int GetAccessibleBytesForEntry(unsigned int, unsigned int) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z
    long Verify(unsigned int) const;
};
} // namespace ARI::DependencyMiniRepository
