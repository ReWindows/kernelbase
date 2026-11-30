#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 16 member(s).
namespace Common {
class RegistryKey {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z
    long Create(HKEY__* const, unsigned short const *, unsigned long, unsigned long, _SECURITY_ATTRIBUTES * const, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z
    long CreateSubKey(unsigned short const *, unsigned long, unsigned long, _SECURITY_ATTRIBUTES * const, ::Common::AutoHandleHKEY &, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z
    long DeleteSubKeyTree(unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DeleteValue@RegistryKey@Common@@QEAAJPEBG@Z
    long DeleteValue(unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z
    long EnumKey(unsigned long, ::Common::StringBuffer &, _FILETIME *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z
    long GetMultiStringValue(unsigned short const *, unsigned short *, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z
    long GetStringValue(unsigned short const *, unsigned long, unsigned long *, unsigned short *, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z
    long GetStringValue(unsigned short const *, uint64_t, ::Common::StringBuffer &, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z
    long Open(HKEY__* const, unsigned short const *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z
    long OpenIfExists(HKEY__* const, unsigned short const *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z
    long OpenSubKey(unsigned short const *, unsigned long, ::Common::AutoHandleHKEY &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKPEAV12@@Z
    long OpenSubKey(unsigned short const *, unsigned long, ::Common::RegistryKey *);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0RegistryKey@Common@@QEAA@XZ
    RegistryKey();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z
    long SetStringValue(unsigned short const *, ::Common::COMMON_STRING const &, unsigned long);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z
    long SetStringValue(unsigned short const *, unsigned short const *, unsigned long);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1RegistryKey@Common@@QEAA@XZ
    ~RegistryKey();
};
} // namespace Common
