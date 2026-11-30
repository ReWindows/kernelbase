#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 2 member(s).
namespace StateRepository::Cache::Entity {
class User_NoThrow {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z
    static long GetByToken(::StateRepository::Cache::Manager_NoThrow &, void *, int64_t &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z
    static long GetByUserSidAsString(::StateRepository::Cache::Manager_NoThrow &, unsigned short const *, int64_t &);
};
} // namespace StateRepository::Cache::Entity
