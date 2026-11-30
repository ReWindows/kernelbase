#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 20 member(s).
class Logging {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogApiSetError@Logging@@SAJPEBGJ@Z
    static long LogApiSetError(unsigned short const *, long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z
    static long LogAppHiveLoadError(unsigned short const *, long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogDataStoreError@Logging@@SAJPEBGJ@Z
    static long LogDataStoreError(unsigned short const *, long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogDeleteSettingInAtomStart@Logging@@SAJXZ
    static long LogDeleteSettingInAtomStart();
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogDeleteSettingInAtomStop@Logging@@SAJXZ
    static long LogDeleteSettingInAtomStop();
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogDeleteSettingStart@Logging@@SAJXZ
    static long LogDeleteSettingStart();
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogDeleteSettingStop@Logging@@SAJXZ
    static long LogDeleteSettingStop();
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogLoadAppHiveStart@Logging@@SAJXZ
    static long LogLoadAppHiveStart();
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogReadSettingError@Logging@@SAJJ@Z
    static long LogReadSettingError(long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogReadSettingInAtomStart@Logging@@SAJXZ
    static long LogReadSettingInAtomStart();
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogReadSettingStart@Logging@@SAJXZ
    static long LogReadSettingStart();
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogWriteSettingError@Logging@@SAJJ@Z
    static long LogWriteSettingError(long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogWriteSettingInAtomStart@Logging@@SAJXZ
    static long LogWriteSettingInAtomStart();
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogWriteSettingStart@Logging@@SAJXZ
    static long LogWriteSettingStart();
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogWriteSettingStop@Logging@@SAJXZ
    static long LogWriteSettingStop();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Unregister@Logging@@SAJXZ
    static long Unregister();
private:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z
    static long GetPackageFamilyName(unsigned int, unsigned short *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Initialize@Logging@@CAJXZ
    static long Initialize();
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z
    static long LogEvent(_EVENT_DESCRIPTOR const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z
    static long LogEvent(_EVENT_DESCRIPTOR const *, unsigned short const *, long);
};
