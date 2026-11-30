#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 3 member(s).
class WalkStructuredState {
public:
    class Container;
    class Containers;
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z
    static long Walk(void *, _FILETIME const &, _FILETIME const &, _FILETIME const &);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z
    static long WalkSetting(void *, tag_STATE_ENUM_ITEM const &, _FILETIME const &, _FILETIME const &, _FILETIME const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z
    static long WalkSettings(void *, _FILETIME const &, _FILETIME const &, _FILETIME const &);
};
