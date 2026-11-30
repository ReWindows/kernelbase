#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 40 member(s).
class StateSpace {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@StateSpace@@SAJPEAPEAV1@@Z
    static long Create(StateSpace * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z
    static long Create(unsigned short const *, unsigned short const *, StateSpace * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z
    static long Create(void *, unsigned short const *, StateSpace * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z
    long CreateSystemAppDataRoamingSubkey(HKEY__* *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z
    static long CreateWithSid(void *, unsigned short const *, StateSpace * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z
    long GetAppDataFolder(unsigned short *, unsigned int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z
    long GetHive(int, HKEY__* *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z
    long GetHivePath(int, unsigned short *, unsigned int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z
    long GetPublisherCacheFolder(unsigned short const *, unsigned short *, unsigned int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z
    long GetPublisherRootFolder(unsigned short *, unsigned int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSecureSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z
    long GetSecureSystemAppDataFolder(unsigned short *, unsigned int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z
    long GetSharedLocalFolder(unsigned short *, unsigned int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z
    long GetStateFolder(int, unsigned short *, unsigned int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z
    long GetStateRootFolder(unsigned short *, unsigned int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z
    long GetStateRootFolderBase(unsigned short *, unsigned int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z
    long GetStateSettingsFolder(unsigned short *, unsigned int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z
    long GetStateVersion(unsigned int *, int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z
    long GetSystemAppDataFolder(unsigned short *, unsigned int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z
    long GetSystemAppDataKey(HKEY__* *, unsigned short *, unsigned int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z
    long OpenSystemAppDataRoamingSubkey(unsigned long, HKEY__* *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ResetState@StateSpace@@QEAAJXZ
    long ResetState();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z
    long SetRoamingLastObservedChangeTime(_FILETIME const *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetStateVersion@StateSpace@@QEAAJI@Z
    long SetStateVersion(unsigned int);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1StateSpace@@QEAA@XZ
    ~StateSpace();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z
    long AddRestrictedAppContainerPathIfNeccessary(unsigned short *, uint64_t);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z
    long GetPublisherRootPath(WindissectOpaque * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSecureStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z
    long GetSecureStateRootPath(WindissectOpaque * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z
    long GetSecureStateRootPathInternal(int, WindissectOpaque *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z
    long GetSecureStateRootSubfolderPath(unsigned short const *, unsigned int, unsigned short *, unsigned int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z
    long GetStateRootPath(WindissectOpaque * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStateRootPathBase@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z
    long GetStateRootPathBase(WindissectOpaque * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z
    long GetStateRootPathInternal(int, WindissectOpaque *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z
    long GetStateRootSubfolderPath(unsigned short const *, unsigned int, unsigned short *, unsigned int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z
    long GetStructuredSystemAppDataPath(HKEY__* *, WindissectOpaque * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z
    long GetSubfolderPath(WindissectOpaque const *, unsigned short const *, unsigned int, unsigned short *, unsigned int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z
    long GetSystemMetadataPathForPackageFamily(WindissectOpaque * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z
    long LoadHive(int, HKEY__* *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z
    long ResetStructuredStateLocality(int);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0StateSpace@@AEAA@XZ
    StateSpace();
};
