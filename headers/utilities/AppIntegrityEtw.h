#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 2 member(s).
namespace ReservedForLocalUse {
class AppIntegrityEtw {
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z
    static void LogInformation(_EVENT_DESCRIPTOR const *, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z
    static void LogInformationWithErrorCode(_EVENT_DESCRIPTOR const *, unsigned short const *, long);
};
} // namespace ReservedForLocalUse
