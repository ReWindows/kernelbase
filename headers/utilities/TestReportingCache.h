#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 4 member(s).
namespace tip2::details {
class TestReportingCache {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@details@tip2@@@3@@Z
    bool ConsumeReportingData(WindissectOpaque &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z
    bool TestReport(TipReportingInfo const &);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0TestReportingCache@details@tip2@@QEAA@PEAUTestRecoveryContext@12@_N@Z
    TestReportingCache(::tip2::details::TestRecoveryContext *, bool);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1TestReportingCache@details@tip2@@QEAA@XZ
    ~TestReportingCache();
};
} // namespace tip2::details
