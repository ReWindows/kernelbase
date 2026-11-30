#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 2 member(s).
namespace Common {
class PackageMoniker {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Init@PackageMoniker@Common@@QEAAJPEBUCOMMON_STRING@2@@Z
    long Init(::Common::COMMON_STRING const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?MonikerStringToFamilyMonikerString@PackageMoniker@Common@@SAJPEBUCOMMON_STRING@2@PEAVStringBuffer@2@@Z
    static long MonikerStringToFamilyMonikerString(::Common::COMMON_STRING const *, ::Common::StringBuffer *);
};
} // namespace Common
