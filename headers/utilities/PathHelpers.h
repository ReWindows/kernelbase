#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 2 member(s).
namespace Common {
class PathHelpers {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddTrailingSlashIfNecessary@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@@Z
    static long AddTrailingSlashIfNecessary(::Common::StringBufferBuilder *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBuffer@2@PEBG@Z
    static long AppendPathSegment(::Common::StringBuffer *, unsigned short const *);
};
} // namespace Common
