#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 13 member(s).
namespace Common {
class RegistryKey {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z
    long Create(HKEY__* const, unsigned short const *, unsigned long, unsigned long, _SECURITY_ATTRIBUTES * const, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z
    long GetMultiStringValue(unsigned short const *, unsigned short *, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z
    long GetStringValue(unsigned short const *, uint64_t, ::Common::StringBuffer &, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z
    long GetStringValue(unsigned short const *, unsigned long, unsigned long *, unsigned short *, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z
    long GetUInt32Value(unsigned short const *, unsigned int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z
    long GetUInt64Value(unsigned short const *, uint64_t *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z
    long GetValue(unsigned short const *, void *, unsigned long *, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z
    long GetValue(unsigned short const *, uint64_t, ::Common::ByteBuffer &, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z
    static long IsKeyOwnedByUser(HKEY__* const, void *, bool *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z
    long Open(HKEY__* const, unsigned short const *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z
    long OpenSubKey(unsigned short const *, unsigned long, ::Common::AutoHandleHKEY &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z
    long SetStringValue(unsigned short const *, ::Common::COMMON_STRING const &, unsigned long);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z
    long SetValue(unsigned short const *, void const *, unsigned long, unsigned long);
};
} // namespace Common
