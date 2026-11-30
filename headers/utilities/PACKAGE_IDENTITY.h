#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 6 member(s).
namespace ARI::DependencyMiniRepository {
class _PACKAGE_IDENTITY {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z
    long ConvertToPackageId(PACKAGE_ID &, unsigned int &, unsigned char * &) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z
    long ConvertToPackageInfo(PACKAGE_INFO &, unsigned int &, unsigned char * &) const;
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ
    unsigned short const * GetFullName() const;
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ
    unsigned short const * GetPublisher() const;
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ
    unsigned short const * GetPublisherId() const;
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ
    unsigned short const * GetResourceId() const;
};
} // namespace ARI::DependencyMiniRepository
