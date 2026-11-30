#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 16 member(s).
namespace ARI {
class ProcessPackageGraphEntry {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z
    long AddPackageNameAlias(unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z
    long AddPackageNameAliases(unsigned int, unsigned short const * *);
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
    // Symbol: ?GetAlternatePathForLoader@ProcessPackageGraphEntry@ARI@@QEBAPEBGXZ
    unsigned short const * GetAlternatePathForLoader() const;
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z
    long GetCurrentGlobalizationResourceIndex(unsigned int *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?Insert@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@_N0@Z
    static long Insert(::ARI::ProcessPackageGraphEntry * &, ::ARI::ProcessPackageGraphEntry *, bool, ::ARI::ProcessPackageGraphEntry * &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0_N@Z
    static long Insert(::ARI::ProcessPackageGraphEntry *, ::ARI::ProcessPackageGraphEntry *, bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Insert_AppendOnRankCollision@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@0@Z
    static long Insert_AppendOnRankCollision(::ARI::ProcessPackageGraphEntry * &, ::ARI::ProcessPackageGraphEntry *, ::ARI::ProcessPackageGraphEntry * &);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ
    ProcessPackageGraphEntry();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z
    static long Remove(::ARI::ProcessPackageGraphEntry * &, ::ARI::ProcessPackageGraphEntry *, ::ARI::ProcessPackageGraphEntry *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetAlternatePathForLoaderIsFirstPackageFamily@ProcessPackageGraphEntry@ARI@@QEAAX_N@Z
    void SetAlternatePathForLoaderIsFirstPackageFamily(bool);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetDependencyGraphId@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z
    long SetDependencyGraphId(unsigned short const *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ
    ~ProcessPackageGraphEntry();
};
} // namespace ARI
