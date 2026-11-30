#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 11 member(s).
namespace ARI {
class ProcessPackageGraphEntry {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z
    long AllocateAndCopyPackageId(unsigned int *, PACKAGE_ID * *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z
    long Attach(void const *, unsigned short const *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ
    void Free();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCurrentApplication@ProcessPackageGraphEntry@ARI@@QEBAPEBU_APPLICATION@DependencyMiniRepository@2@XZ
    ::ARI::DependencyMiniRepository::_APPLICATION const * GetCurrentApplication() const;
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z
    long GetCurrentGlobalizationResourceIndex(unsigned int *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0I@Z
    static long Insert(::ARI::ProcessPackageGraphEntry *, ::ARI::ProcessPackageGraphEntry *, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Insert@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@I0@Z
    static long Insert(::ARI::ProcessPackageGraphEntry * &, ::ARI::ProcessPackageGraphEntry *, unsigned int, ::ARI::ProcessPackageGraphEntry * &);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ
    ProcessPackageGraphEntry();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z
    static long Remove(::ARI::ProcessPackageGraphEntry * &, ::ARI::ProcessPackageGraphEntry *, ::ARI::ProcessPackageGraphEntry *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z
    long SetPackageNameAlias(unsigned short const *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ
    ~ProcessPackageGraphEntry();
};
} // namespace ARI
