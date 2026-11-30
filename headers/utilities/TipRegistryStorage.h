#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 8 member(s).
namespace tip2::details {
class TipRegistryStorage {
public:
    class key_cache;
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z
    void Delete(unsigned int, _GUID);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z
    bool ReadProps(unsigned int, _GUID, ::tip2::details::StoredProps &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z
    bool Write(unsigned int, _GUID, ::tip2::details::StoredProps const &, char const *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1TipRegistryStorage@details@tip2@@QEAA@XZ
    ~TipRegistryStorage();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CacheKey@TipRegistryStorage@details@tip2@@AEAAX$$QEAVkey_cache@123@@Z
    void CacheKey(WindissectOpaque &&);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip2@@AEAAJPEAUHKEY__@@PEBG@Z
    long DeleteRegistryTreeNoFollow(HKEY__*, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnsureRootKey@TipRegistryStorage@details@tip2@@AEAA_NXZ
    bool EnsureRootKey();
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z
    WindissectOpaque OpenTestKey(unsigned int, _GUID, int);
};
} // namespace tip2::details
