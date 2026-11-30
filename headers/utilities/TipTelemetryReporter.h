#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 3 member(s).
namespace tip2::details {
class TipTelemetryReporter {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetAggregateMetricsHourlyCadence@TipTelemetryReporter@details@tip2@@SAHXZ
    static int GetAggregateMetricsHourlyCadence();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetFirstBootAggregateMetricsMinuteCadence@TipTelemetryReporter@details@tip2@@SAHXZ
    static int GetFirstBootAggregateMetricsMinuteCadence();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z
    static void ReportTestResult(bool, TipReportingInfo const &);
};
} // namespace tip2::details
