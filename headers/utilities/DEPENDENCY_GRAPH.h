#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 4 member(s).
namespace ARI::DependencyMiniRepository {
class _DEPENDENCY_GRAPH {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAE@Z
    long ConvertToPackageInfo(unsigned int, unsigned int, ::ARI::DependencyMiniRepository::_PACKAGE_MUTABLE_PATHS const *, int, unsigned int, unsigned char *) const;
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z
    bool IsPackageInGraph(unsigned short const *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@@Z
    unsigned int SizeAsPackageInfo(unsigned int, unsigned int &, ::ARI::DependencyMiniRepository::_PACKAGE_MUTABLE_PATHS const *, int) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z
    long Verify(unsigned int) const;
};
} // namespace ARI::DependencyMiniRepository
