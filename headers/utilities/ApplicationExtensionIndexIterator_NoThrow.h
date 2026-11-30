#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 3 member(s).
namespace StateRepository::Cache::Entity {
class ApplicationExtensionIndexIterator_NoThrow {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Get@ApplicationExtensionIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@ApplicationExtension_NoThrow@234@AEAV6234@AEA_N@Z
    long Get(int, ::StateRepository::Cache::Entity::ApplicationExtension_NoThrow &, bool &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenByApplication@ApplicationExtensionIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J@Z
    long OpenByApplication(::StateRepository::Cache::Manager_NoThrow &, int64_t);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1ApplicationExtensionIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ
    ~ApplicationExtensionIndexIterator_NoThrow();
};
} // namespace StateRepository::Cache::Entity
