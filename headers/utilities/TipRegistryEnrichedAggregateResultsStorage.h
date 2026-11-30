#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 10 member(s).
namespace tip2::details {
class TipRegistryEnrichedAggregateResultsStorage {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?MergeAndSave@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAAJAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@@Z
    long MergeAndSave(WindissectOpaque const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?PruneBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ
    long PruneBins() const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ
    long ReportAndClearBins() const;
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetNextRunTimestamp@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJ_J@Z
    long SetNextRunTimestamp(int64_t) const;
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAA@AEBUTipProcessIdentity@12@@Z
    TipRegistryEnrichedAggregateResultsStorage(::tip2::details::TipProcessIdentity const &);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAA@XZ
    ~TipRegistryEnrichedAggregateResultsStorage();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?DeleteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@I@Z
    long DeleteHourBin(HKEY__*, unsigned int) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumerateHourBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@AEAV?$vector_nothrow@I@3@@Z
    long EnumerateHourBins(HKEY__*, WindissectOpaque &) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@IAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@_K2@Z
    long MergeAndSaveHourBin(HKEY__*, unsigned int, WindissectOpaque const &, uint64_t, uint64_t) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?WriteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@PEBGAEBV?$vector_nothrow@E@3@@Z
    long WriteHourBin(HKEY__*, unsigned short const *, WindissectOpaque const &) const;
};
} // namespace tip2::details
