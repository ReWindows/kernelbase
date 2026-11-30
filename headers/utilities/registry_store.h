#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 20 member(s).
namespace fc {
class registry_store {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?fire_change_event@registry_store@fc@@QEAAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z
    void fire_change_event(WindissectOpaque const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?has_subscribers@registry_store@fc@@QEAA_NXZ
    bool has_subscribers();
    // Category: Method | Source: PDB Internal
    // Symbol: ?load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z
    long load_config(unsigned int, int, __FC_Config_Info *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?load_configs@registry_store@fc@@QEAAJAEAV?$vector_nothrow@Uconfig@fc@@@2@W4store_kind@2@AEAU_GUID@@W4feature_flags@2@PEAV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z
    long load_configs(WindissectOpaque &, int, _GUID &, int, WindissectOpaque *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?set_locked_until_reboot@registry_store@fc@@QEAAXI@Z
    void set_locked_until_reboot(unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?subscribe_changes@registry_store@fc@@QEAAPEAU__FC_CHANGES_SUBSCRIPTION__@2@P6AXPEAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z0@Z
    ::fc::__FC_CHANGES_SUBSCRIPTION__* subscribe_changes(void ( *)(void *, WindissectOpaque const &), void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?try_promote_unused_onlastprocess_feature@registry_store@fc@@QEAAXI@Z
    void try_promote_unused_onlastprocess_feature(unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?unsubscribe_changes@registry_store@fc@@QEAAXPEAU__FC_CHANGES_SUBSCRIPTION__@2@@Z
    void unsubscribe_changes(::fc::__FC_CHANGES_SUBSCRIPTION__*);
    // Category: Method | Source: PDB Internal
    // Symbol: ?update_configs@registry_store@fc@@QEAAJAEBV?$vector_nothrow@Uconfig@fc@@@2@W4store_kind@2@U_GUID@@2PEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z
    long update_configs(WindissectOpaque const &, int, _GUID, _GUID, WindissectOpaque const *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1registry_store@fc@@QEAA@XZ
    ~registry_store();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?enumerate_configs@registry_store@fc@@AEAAJPEAUHKEY__@@W4feature_flags@2@AEAV?$vector_nothrow@Uconfig@fc@@@2@@Z
    long enumerate_configs(HKEY__*, int, WindissectOpaque &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_config@registry_store@fc@@AEAAJPEAUHKEY__@@IAEAUconfig@2@@Z
    long get_config(HKEY__*, unsigned int, ::fc::config &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_on_reload_change_tracking_list@registry_store@fc@@AEBAJAEAV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z
    long get_on_reload_change_tracking_list(WindissectOpaque &) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_store_id@registry_store@fc@@AEAAJPEAUHKEY__@@AEAU_GUID@@@Z
    long get_store_id(HKEY__*, _GUID &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?publish_config_updates_for_change_time@registry_store@fc@@AEBAJW4change_time@2@AEBV?$vector_nothrow@I@2@@Z
    long publish_config_updates_for_change_time(int, WindissectOpaque const &) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?query_updates_for_change_time@registry_store@fc@@AEBAJW4change_time@2@AEAV?$vector_nothrow@I@2@@Z
    long query_updates_for_change_time(int, WindissectOpaque &) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?remove_from_store@registry_store@fc@@AEAAJPEAUHKEY__@@I@Z
    long remove_from_store(HKEY__*, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?update_or_add_change_time@registry_store@fc@@AEAAJW4change_time@2@I@Z
    long update_or_add_change_time(int, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?update_or_add_config@registry_store@fc@@AEAAJPEAUHKEY__@@AEBUconfig@2@@Z
    long update_or_add_config(HKEY__*, ::fc::config const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?update_store_id@registry_store@fc@@AEAAJPEAUHKEY__@@AEBU_GUID@@@Z
    long update_store_id(HKEY__*, _GUID const &);
};
} // namespace fc
