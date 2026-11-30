#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 4 member(s).
namespace tip::details {
class TestReportingCache {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ConsumeReportingData@TestReportingCache@details@tip@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@details@tip@@@3@@Z
    bool ConsumeReportingData(WindissectOpaque &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z
    bool TestReport(TipReportingInfo const &);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0TestReportingCache@details@tip@@QEAA@PEAUTestRecoveryContext@12@_N@Z
    TestReportingCache(::tip::details::TestRecoveryContext *, bool);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1TestReportingCache@details@tip@@QEAA@XZ
    ~TestReportingCache();
};
} // namespace tip::details
