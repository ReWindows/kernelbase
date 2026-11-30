#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 5 member(s).
namespace StateRepository::Cache::Entity {
class PackageIndexIterator_NoThrow {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z
    long Get(int, ::StateRepository::Cache::Entity::Package_NoThrow &, bool &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetNext@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z
    long GetNext(int, ::StateRepository::Cache::Entity::Package_NoThrow &, bool &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenByPackageFamily@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J@Z
    long OpenByPackageFamily(::StateRepository::Cache::Manager_NoThrow &, int64_t);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ
    PackageIndexIterator_NoThrow();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ
    ~PackageIndexIterator_NoThrow();
};
} // namespace StateRepository::Cache::Entity
