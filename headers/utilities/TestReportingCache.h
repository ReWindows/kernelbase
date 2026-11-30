#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 3 member(s).
namespace tip::details {
class TestReportingCache {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z
    bool TestReport(TipReportingInfo const &);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0TestReportingCache@details@tip@@QEAA@_N@Z
    TestReportingCache(bool);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1TestReportingCache@details@tip@@QEAA@XZ
    ~TestReportingCache();
};
} // namespace tip::details
