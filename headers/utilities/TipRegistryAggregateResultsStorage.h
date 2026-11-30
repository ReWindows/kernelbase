#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 5 member(s).
namespace tip::details {
class TipRegistryAggregateResultsStorage {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ
    TipRegistryAggregateResultsStorage();
    // Category: Method | Source: PDB Internal
    // Symbol: ?save@TipRegistryAggregateResultsStorage@details@tip@@QEAA_NXZ
    bool save();
    // Category: Method | Source: PDB Internal
    // Symbol: ?set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip@@SA_N_J@Z
    static bool set_next_run_timestamp(int64_t);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ
    ~TipRegistryAggregateResultsStorage();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?_load@TipRegistryAggregateResultsStorage@details@tip@@AEAAXXZ
    void _load();
};
} // namespace tip::details
