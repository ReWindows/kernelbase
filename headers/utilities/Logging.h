#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 11 member(s).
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
    // Symbol: ?LogDeleteDirectoryError@Logging@@SAJPEBGJ@Z
    static long LogDeleteDirectoryError(unsigned short const *, long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogDeleteFileError@Logging@@SAJPEBGJ@Z
    static long LogDeleteFileError(unsigned short const *, long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogReadSettingError@Logging@@SAJJ@Z
    static long LogReadSettingError(long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogWriteSettingError@Logging@@SAJJ@Z
    static long LogWriteSettingError(long);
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
