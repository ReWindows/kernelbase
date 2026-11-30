#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 10 member(s).
namespace tip::details {
class ProcessTestManager {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0ProcessTestManager@details@tip@@QEAA@PEAUTestRecoveryContext@12@@Z
    ProcessTestManager(::tip::details::TestRecoveryContext *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TestCreate@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z
    HTIPTEST__* TestCreate(unsigned int, int, int, char const *, _GUID &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TestFailExpired@ProcessTestManager@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z
    bool TestFailExpired(::tip::details::ExpiredTestContext const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z
    void TestFailRemaining(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z
    HTIPTEST__* TestOpen(unsigned int, int, _GUID *, TestInfo &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TestQueryData@ProcessTestManager@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@@@Z
    int TestQueryData(HTIPTEST__*, int, unsigned int, TestInfo &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TestUnlockData@ProcessTestManager@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z
    void TestUnlockData(HTIPTEST__*, int, char const *, TestInfo &);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1ProcessTestManager@details@tip@@QEAA@XZ
    ~ProcessTestManager();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseTestHandle@ProcessTestManager@details@tip@@AEAAXAEAUProcessTestData@23@@Z
    void ReleaseTestHandle(::tip::details::ProcessTestData &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TestQueryDataHelper@ProcessTestManager@details@tip@@AEAAHAEAUProcessTestData@23@W4TestQueryOptions@@IAEAUTestInfo@@@Z
    int TestQueryDataHelper(::tip::details::ProcessTestData &, int, unsigned int, TestInfo &);
};
} // namespace tip::details
