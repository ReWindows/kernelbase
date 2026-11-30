#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 4 member(s).
namespace StateRepository::Cache::Entity {
class AppUriHandlerIndexIterator_NoThrow {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Get@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@AppUriHandler_NoThrow@234@AEAV6234@AEA_N@Z
    long Get(int, ::StateRepository::Cache::Entity::AppUriHandler_NoThrow &, bool &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenByHostName@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z
    long OpenByHostName(::StateRepository::Cache::Manager_NoThrow &, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenByProgID@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z
    long OpenByProgID(::StateRepository::Cache::Manager_NoThrow &, unsigned short const *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ
    ~AppUriHandlerIndexIterator_NoThrow();
};
} // namespace StateRepository::Cache::Entity
