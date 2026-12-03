#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 2 member(s).
namespace tip::details {
class PersistedRegistryKeyPath {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsValid@PersistedRegistryKeyPath@details@tip@@QEBA_NXZ
    bool IsValid() const;
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0PersistedRegistryKeyPath@details@tip@@QEAA@PEBG@Z
    PersistedRegistryKeyPath(unsigned short const *);
};
} // namespace tip::details
