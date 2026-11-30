#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 2 member(s).
namespace tip::details {
class TestExpirationTimer {
private:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCurrentSleepTime@TestExpirationTimer@details@tip@@AEBAI_J@Z
    unsigned int GetCurrentSleepTime(int64_t) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?StartTimer@TestExpirationTimer@details@tip@@AEAAXXZ
    void StartTimer();
};
} // namespace tip::details
