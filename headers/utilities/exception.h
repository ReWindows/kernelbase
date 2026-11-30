#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 5 member(s).
namespace stdext {
class exception {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?_Raise@exception@stdext@@QEBAXXZ
    void _Raise() const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?what@exception@stdext@@UEBAPEBDXZ
    virtual char const * what() const;
protected:
    // Category: Method | Source: PDB Internal
    // Symbol: ?_Doraise@exception@stdext@@MEBAXXZ
    virtual void _Doraise() const;
};
} // namespace stdext
