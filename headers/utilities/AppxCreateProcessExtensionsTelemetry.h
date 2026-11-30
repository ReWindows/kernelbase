#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 9 member(s).
namespace AppxCreateProcessExtensions {
class AppxCreateProcessExtensionsTelemetry {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AppXPreCreationExtension_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ
    void AppXPreCreationExtension_Start_();
    // Category: Method | Source: PDB Internal
    // Symbol: ?AppXPreCreationExtension_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ
    void AppXPreCreationExtension_Stop_();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPackagedDataForFile_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ
    void GetPackagedDataForFile_Start_();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPackagedDataForFile_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ
    void GetPackagedDataForFile_Stop_();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsEnabled@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SA_NE_K@Z
    static bool IsEnabled(unsigned char, uint64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?PreCreationExtension_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ
    void PreCreationExtension_Start_();
    // Category: Method | Source: PDB Internal
    // Symbol: ?PreCreationExtension_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ
    void PreCreationExtension_Stop_();
};
} // namespace AppxCreateProcessExtensions
