#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 3 member(s).
namespace fc_tson {
class write_buffer {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?finish@write_buffer@fc_tson@@QEAAJXZ
    long finish();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z
    bool reserve(uint64_t);
};
} // namespace fc_tson
