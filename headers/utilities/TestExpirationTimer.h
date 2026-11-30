#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 3 member(s).
namespace tip2::details {
class TestExpirationTimer {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetElapsedTimeInMs@TestExpirationTimer@details@tip2@@QEBAI_J0I@Z
    unsigned int GetElapsedTimeInMs(int64_t, int64_t, unsigned int) const;
private:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCurrentSleepTime@TestExpirationTimer@details@tip2@@AEBAI_J@Z
    unsigned int GetCurrentSleepTime(int64_t) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?StartTimer@TestExpirationTimer@details@tip2@@AEAAXXZ
    void StartTimer();
};
} // namespace tip2::details
