#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 6 member(s).
namespace tip::details {
class TipRegistryStorage {
public:
    class key_cache;
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z
    void Delete(unsigned int, _GUID);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReadProps@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z
    bool ReadProps(unsigned int, _GUID, ::tip::details::StoredProps &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Write@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z
    bool Write(unsigned int, _GUID, ::tip::details::StoredProps const &, char const *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip@@AEAAJPEAUHKEY__@@PEBG@Z
    long DeleteRegistryTreeNoFollow(HKEY__*, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnsureRootKey@TipRegistryStorage@details@tip@@AEAA_NXZ
    bool EnsureRootKey();
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenTestKey@TipRegistryStorage@details@tip@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z
    WindissectOpaque OpenTestKey(unsigned int, _GUID, int);
};
} // namespace tip::details
