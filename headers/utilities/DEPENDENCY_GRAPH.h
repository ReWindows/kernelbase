#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 8 member(s).
namespace ARI::DependencyMiniRepository {
class _DEPENDENCY_GRAPH {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z
    long ConvertToPackageInfo(unsigned int, unsigned int, unsigned int, unsigned int, ::ARI::DependencyMiniRepository::_PACKAGE_MUTABLE_PATHS const *, int, unsigned int, unsigned char *, unsigned int &) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z
    long CountPackageFamilyInGraph(unsigned short const *, unsigned int &) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z
    long CountPackageFamilyInGraphByPackageFullName(unsigned short const *, unsigned int &) const;
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z
    ::ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE const * GetNode(unsigned int) const;
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBGAEAI@Z
    bool IsPackageFamilyInGraph(unsigned short const *, unsigned int &) const;
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z
    bool IsPackageInGraph(unsigned short const *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z
    long SizeAsPackageInfo(unsigned int, unsigned int &, ::ARI::DependencyMiniRepository::_PACKAGE_MUTABLE_PATHS const *, int, unsigned int, unsigned int &) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z
    long Verify(unsigned int) const;
};
} // namespace ARI::DependencyMiniRepository
