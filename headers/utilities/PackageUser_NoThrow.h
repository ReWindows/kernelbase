#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 2 member(s).
namespace StateRepository::Cache::Entity {
class PackageUser_NoThrow {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z
    static long ExistsByUserAndPackage(::StateRepository::Cache::Manager_NoThrow &, int64_t, int64_t, bool &);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenIndex@PackageUser_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEAVContext_NoThrow@34@AEA_N@Z
    static long OpenIndex(::StateRepository::Cache::Manager_NoThrow &, unsigned short const *, ::StateRepository::Cache::Context_NoThrow &, bool &);
};
} // namespace StateRepository::Cache::Entity
