#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 1 member(s).
namespace StateRepository::Cache::Entity {
class PackageFamilyUser_NoThrow {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ExistsByUserAndPackageFamily@PackageFamilyUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z
    static long ExistsByUserAndPackageFamily(::StateRepository::Cache::Manager_NoThrow &, int64_t, int64_t, bool &);
};
} // namespace StateRepository::Cache::Entity
