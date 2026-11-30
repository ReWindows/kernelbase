#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 8 member(s).
namespace Common {
class String {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z
    static int CaseInsensitiveCompare(unsigned short const *, unsigned long, unsigned short const *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z
    static int CaseInsensitiveEquals(unsigned short const *, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z
    static int CaseInsensitiveEquals(unsigned short const *, unsigned long, unsigned short const *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z
    static unsigned short const * CaseInsensitiveGetSubString(unsigned short const *, unsigned long, unsigned short const *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z
    static long CaseInsensitiveStartsWith(unsigned short const *, unsigned short const *, int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Equals@String@Common@@SAHPEBGK0K@Z
    static int Equals(unsigned short const *, unsigned long, unsigned short const *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z
    static long InitializeCommonString(unsigned short *, ::Common::COMMON_STRING *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?StartsWith@String@Common@@SAHPEBG_K01@Z
    static int StartsWith(unsigned short const *, uint64_t, unsigned short const *, uint64_t);
};
} // namespace Common
