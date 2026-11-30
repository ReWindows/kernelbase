#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 8 member(s).
class DatabaseManagerFake {
public:
    // Category: Method | Source: PE Export
    // Symbol: ?DeleteEnrollment@DatabaseManagerFake@@UEAAJU_GUID@@@Z
    virtual long DeleteEnrollment(_GUID);
    // Category: Accessor | Source: PE Export
    // Symbol: ?GetEnrollmentsByOpaqueID@DatabaseManagerFake@@UEAAJPEBGPEAPEAUIEnrollmentInfoEnumerator@@@Z
    virtual long GetEnrollmentsByOpaqueID(unsigned short const *, IEnrollmentInfoEnumerator * *);
    // Category: Accessor | Source: PE Export
    // Symbol: ?GetEnrollmentsByPartnerOpaqueID@DatabaseManagerFake@@UEAAJPEBGPEAPEAUIEnrollmentInfoEnumerator@@@Z
    virtual long GetEnrollmentsByPartnerOpaqueID(unsigned short const *, IEnrollmentInfoEnumerator * *);
    // Category: Accessor | Source: PE Export
    // Symbol: ?GetEnrollmentsByPartnerOpaqueIDPrefix@DatabaseManagerFake@@UEAAJPEBGPEAPEAUIEnrollmentInfoEnumerator@@@Z
    virtual long GetEnrollmentsByPartnerOpaqueIDPrefix(unsigned short const *, IEnrollmentInfoEnumerator * *);
    // Category: Accessor | Source: PE Export
    // Symbol: ?GetEnrollmentsOfType@DatabaseManagerFake@@UEAAJW4EnrollmentEnrollType@@PEAPEAUIEnrollmentInfoEnumerator@@@Z
    virtual long GetEnrollmentsOfType(int, IEnrollmentInfoEnumerator * *);
    // Category: Accessor | Source: PE Export
    // Symbol: ?GetEnrollmentsOfTypes@DatabaseManagerFake@@UEAAJ_KPEAPEAUIEnrollmentInfoEnumerator@@@Z
    virtual long GetEnrollmentsOfTypes(uint64_t, IEnrollmentInfoEnumerator * *);
    // Category: Accessor | Source: PE Export
    // Symbol: ?GetEnrollmentsOfTypes@DatabaseManagerFake@@UEAAJ_KPEAPEAUIEnrollmentInfoEnumerator@@W4EnrollmentStateTag@@@Z
    virtual long GetEnrollmentsOfTypes(uint64_t, IEnrollmentInfoEnumerator * *, int);
    // Category: Accessor | Source: PE Export
    // Symbol: ?GetUnenrollmentOrigin@DatabaseManagerFake@@UEAAJU_GUID@@PEAPEAG@Z
    virtual long GetUnenrollmentOrigin(_GUID, unsigned short * *);
};
