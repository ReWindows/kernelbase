#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 9 member(s).
namespace Common {
class StringBuilder {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AppendChar@StringBuilder@Common@@QEAAJG@Z
    long AppendChar(unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?AppendChars@StringBuilder@Common@@QEAAJPEBGK@Z
    long AppendChars(unsigned short const *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z
    long AppendString(::Common::COMMON_STRING const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z
    long AppendString(unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Insert@StringBuilder@Common@@QEAAJKK@Z
    long Insert(unsigned long, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z
    long InsertChars(unsigned long, unsigned short const *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z
    long InsertGuid(unsigned long, _GUID const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InsertUInt32Hex@StringBuilder@Common@@QEAAJKK@Z
    long InsertUInt32Hex(unsigned long, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InsertUInt64@StringBuilder@Common@@QEAAJK_K@Z
    long InsertUInt64(unsigned long, uint64_t);
};
} // namespace Common
