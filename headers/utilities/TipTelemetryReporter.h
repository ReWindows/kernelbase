#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 2 member(s).
namespace tip::details {
class TipTelemetryReporter {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetFirstBootAggregateMetricsMinuteCadence@TipTelemetryReporter@details@tip@@SAHXZ
    static int GetFirstBootAggregateMetricsMinuteCadence();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReportTestResult@TipTelemetryReporter@details@tip@@SAX_NAEBUTipReportingInfo@@@Z
    static void ReportTestResult(bool, TipReportingInfo const &);
};
} // namespace tip::details
