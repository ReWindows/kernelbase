#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 4 member(s).
namespace ARI {
class Globals {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Initialize@Globals@ARI@@SAJXZ
    static long Initialize();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z
    static long Initialize(::ARI::DependencyMiniRepository::_HEADER *, uint64_t, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z
    static long LoadDependencyMiniRepository(::ARI::DependencyMiniRepository::_HEADER *, unsigned short const *, ::ARI::ProcessPackageGraphEntry *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ
    static long UpdateLoaderAlternatePath();
};
} // namespace ARI
