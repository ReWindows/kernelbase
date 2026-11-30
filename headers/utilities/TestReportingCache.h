#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 7 member(s).
namespace tip2::details {
class TestReportingCache {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ConsumeEnrichedData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@@Z
    bool ConsumeEnrichedData(WindissectOpaque &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z
    bool ConsumeReportingData(WindissectOpaque &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetProcessIdentity@TestReportingCache@details@tip2@@QEAA?AUTipProcessIdentity@23@XZ
    ::tip2::details::TipProcessIdentity GetProcessIdentity();
    // Category: Method | Source: PDB Internal
    // Symbol: ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z
    bool TestReport(TipReportingInfo const &);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0TestReportingCache@details@tip2@@QEAA@PEAUTestRecoveryContext@12@_N@Z
    TestReportingCache(::tip2::details::TestRecoveryContext *, bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UpdateEnrichedTestCaseIds@TestReportingCache@details@tip2@@QEAA_NXZ
    bool UpdateEnrichedTestCaseIds();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1TestReportingCache@details@tip2@@QEAA@XZ
    ~TestReportingCache();
};
} // namespace tip2::details
