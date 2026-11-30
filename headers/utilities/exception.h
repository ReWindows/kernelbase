#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 4 member(s).
namespace stdext {
class exception {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?what@exception@stdext@@UEBAPEBDXZ
    virtual char const * what() const;
protected:
    // Category: Method | Source: PE Export
    // Symbol: ?_Doraise@exception@stdext@@MEBAXXZ
    virtual void _Doraise() const;
};
} // namespace stdext
