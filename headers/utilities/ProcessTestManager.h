#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 11 member(s).
namespace tip2::details {
class ProcessTestManager {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0ProcessTestManager@details@tip2@@QEAA@PEAUTestRecoveryContext@12@@Z
    ProcessTestManager(::tip2::details::TestRecoveryContext *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TestClose@ProcessTestManager@details@tip2@@QEAAXPEAUHTIPTEST__@@@Z
    void TestClose(HTIPTEST__*);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TestCreate@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z
    HTIPTEST__* TestCreate(unsigned int, int, int, char const *, _GUID &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z
    bool TestFailExpired(::tip2::details::ExpiredTestContext const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z
    void TestFailRemaining(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TestOpen@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z
    HTIPTEST__* TestOpen(unsigned int, int, _GUID *, ::TestInfo_ODR_guard::TestInfo &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TestQueryData@ProcessTestManager@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z
    int TestQueryData(HTIPTEST__*, int, unsigned int, ::TestInfo_ODR_guard::TestInfo &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TestUnlockData@ProcessTestManager@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z
    void TestUnlockData(HTIPTEST__*, int, char const *, ::TestInfo_ODR_guard::TestInfo &);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1ProcessTestManager@details@tip2@@QEAA@XZ
    ~ProcessTestManager();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseTestHandle@ProcessTestManager@details@tip2@@AEAAXAEAUProcessTestData@23@@Z
    void ReleaseTestHandle(::tip2::details::ProcessTestData &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TestQueryDataHelper@ProcessTestManager@details@tip2@@AEAAHAEAUProcessTestData@23@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z
    int TestQueryDataHelper(::tip2::details::ProcessTestData &, int, unsigned int, ::TestInfo_ODR_guard::TestInfo &);
};
} // namespace tip2::details
