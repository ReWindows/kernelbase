#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 4 member(s).
class RoamingTimestampFixer {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z
    static long FixRoamingTimestamps(void *, _FILETIME const &, _FILETIME const &, _FILETIME const &);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z
    static long FixStructuredRoamingTimestamps(void *, _FILETIME const &, _FILETIME const &, _FILETIME const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext@1@@Z
    static long FixUnstructuredRoamingTimestamps(void *, WindissectOpaque &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z
    static long WalkFileSystemVisitor(void *, unsigned short const *, _WIN32_FIND_DATAW const *);
};
