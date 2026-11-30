#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 9 member(s).
namespace StateRepository::Cache::Entity {
class User_NoThrow {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Get@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z
    static long Get(::StateRepository::Cache::Manager_NoThrow &, int64_t, int, ::StateRepository::Cache::Entity::User_NoThrow &, bool &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z
    static long GetByToken(::StateRepository::Cache::Manager_NoThrow &, void *, int64_t &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlags@1234@AEAV1234@AEA_N@Z
    static long GetByToken(::StateRepository::Cache::Manager_NoThrow &, void *, int, ::StateRepository::Cache::Entity::User_NoThrow &, bool &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetByUserSid@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlags@1234@AEAV1234@AEA_N@Z
    static long GetByUserSid(::StateRepository::Cache::Manager_NoThrow &, void *, int, ::StateRepository::Cache::Entity::User_NoThrow &, bool &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z
    static long GetByUserSidAsString(::StateRepository::Cache::Manager_NoThrow &, unsigned short const *, int64_t &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCurrent@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@AEA_J@Z
    static long GetCurrent(::StateRepository::Cache::Manager_NoThrow &, int64_t &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetUserSid@User_NoThrow@Entity@Cache@StateRepository@@QEAAJPEAX@Z
    long SetUserSid(void *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ContextToObject@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z
    static long ContextToObject(::StateRepository::Cache::Context_NoThrow &, ::StateRepository::Cache::Entity::User_NoThrow &, int, int64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Open@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z
    static long Open(::StateRepository::Cache::Manager_NoThrow &, int64_t, ::StateRepository::Cache::Context_NoThrow &, bool &);
};
} // namespace StateRepository::Cache::Entity
