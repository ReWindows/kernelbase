#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 6 member(s).
namespace tip2::details {
class TestInProductionEnrichedTelemetry {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReportEnrichedAggregateMetrics@TestInProductionEnrichedTelemetry@details@tip2@@SAX_JPEBU_GUID@@PEBIPEBEPEBG2222PEB_KG@Z
    static void ReportEnrichedAggregateMetrics(int64_t, _GUID const *, unsigned int const *, unsigned char const *, unsigned short const *, unsigned int const *, unsigned int const *, unsigned int const *, unsigned int const *, uint64_t const *, unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TraceLoggingError@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ
    static void TraceLoggingError(char const *, ...);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ
    static void TraceLoggingInfo(char const *, ...);
};
} // namespace tip2::details
