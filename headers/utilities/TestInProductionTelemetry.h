#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 59 member(s).
namespace tip2::details {
class TestInProductionTelemetry {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z
    static bool IsEnabled(unsigned char, uint64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip2@@SAXPEBIPEBEPEBG0000G@Z
    static void ReportTestAggregateMetrics(unsigned int const *, unsigned char const *, unsigned short const *, unsigned int const *, unsigned int const *, unsigned int const *, unsigned int const *, unsigned short);
};
} // namespace tip2::details
