#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 3 member(s).
class StateFileTime {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z
    static bool IsInRange(_FILETIME const &, _FILETIME const &, _FILETIME const &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z
    static bool IsValidOverride(_FILETIME const &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsValidRange@StateFileTime@@SA_NAEBU_FILETIME@@0@Z
    static bool IsValidRange(_FILETIME const &, _FILETIME const &);
};
