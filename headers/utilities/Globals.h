#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 4 member(s).
namespace ARI {
class Globals {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z
    static long Initialize(::ARI::DependencyMiniRepository::_HEADER const *, uint64_t, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Initialize@Globals@ARI@@SAJXZ
    static long Initialize();
    // Category: Method | Source: PDB Internal
    // Symbol: ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z
    static long LoadDependendencyMiniRepository(::ARI::DependencyMiniRepository::_HEADER const *, unsigned short const *, ::ARI::ProcessPackageGraphEntry *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ
    static long UpdateLoaderAlternatePath();
};
} // namespace ARI
