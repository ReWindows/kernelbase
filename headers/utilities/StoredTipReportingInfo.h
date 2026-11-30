#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 2 member(s).
namespace tip::details {
class StoredTipReportingInfo {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0StoredTipReportingInfo@details@tip@@QEAA@AEBUTipReportingInfo@@II@Z
    StoredTipReportingInfo(TipReportingInfo const &, unsigned int, unsigned int);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1StoredTipReportingInfo@details@tip@@QEAA@XZ
    ~StoredTipReportingInfo();
};
} // namespace tip::details
