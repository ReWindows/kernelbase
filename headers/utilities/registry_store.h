#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 13 member(s).
namespace fc {
class registry_store {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?has_subscribers@registry_store@fc@@QEAA_NXZ
    bool has_subscribers();
    // Category: Method | Source: PDB Internal
    // Symbol: ?load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z
    long load_config(unsigned int, int, __FC_Config_Info *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?on_reload_change_tracking_list_changed@registry_store@fc@@QEAAXXZ
    void on_reload_change_tracking_list_changed();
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
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1registry_store@fc@@QEAA@XZ
    ~registry_store();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?fire_change_event@registry_store@fc@@AEAAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z
    void fire_change_event(WindissectOpaque const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_change_tracking_list_for_change_time@registry_store@fc@@AEBAJW4change_time@2@AEAV?$vector_nothrow@I@2@@Z
    long get_change_tracking_list_for_change_time(int, WindissectOpaque &) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z
    long get_config(HKEY__*, unsigned int, ::fc::config &) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_on_reload_change_tracking_list@registry_store@fc@@AEBAJAEAV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z
    long get_on_reload_change_tracking_list(WindissectOpaque &) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?publish_change_tracking_list_for_change_time@registry_store@fc@@AEBAJW4change_time@2@AEBV?$vector_nothrow@I@2@@Z
    long publish_change_tracking_list_for_change_time(int, WindissectOpaque const &) const;
};
} // namespace fc
