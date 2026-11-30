#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 2 member(s).
namespace ARI::DependencyMiniRepository {
class _DEPENDENCY_GRAPH_NODE {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z
    long ConvertToPackageInfo(PACKAGE_INFO &, unsigned int &, unsigned char * &) const;
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPackageOrigin@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ
    int GetPackageOrigin() const;
};
} // namespace ARI::DependencyMiniRepository
