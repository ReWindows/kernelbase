#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 8 member(s).
namespace tip2::details {
class TipRegistryAggregateResultsStorage {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ
    TipRegistryAggregateResultsStorage();
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip2@@SA_JXZ
    static int64_t get_next_run_timestamp();
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_reports@TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ
    get_reports();
    // Category: Method | Source: PDB Internal
    // Symbol: ?save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ
    bool save();
    // Category: Method | Source: PDB Internal
    // Symbol: ?set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip2@@SA_N_J@Z
    static bool set_next_run_timestamp(int64_t);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ
    ~TipRegistryAggregateResultsStorage();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ
    void _load();
    // Category: Method | Source: PDB Internal
    // Symbol: ?_report_prev_results_and_delete_tree@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ
    void _report_prev_results_and_delete_tree();
};
} // namespace tip2::details
