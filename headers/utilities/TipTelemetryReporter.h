#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 1 member(s).
namespace tip2::details {
class TipTelemetryReporter {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z
    static void ReportTestResult(bool, TipReportingInfo const &);
};
} // namespace tip2::details
