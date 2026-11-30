#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 2 member(s).
namespace tip2::details {
class TipProcessIdentityProvider {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?capture@TipProcessIdentityProvider@details@tip2@@SA?AUTipProcessIdentity@23@PEAX@Z
    static ::tip2::details::TipProcessIdentity capture(void *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?_capture_user_sid@TipProcessIdentityProvider@details@tip2@@CAXPEAXAEAUTipProcessIdentity@23@@Z
    static void _capture_user_sid(void *, ::tip2::details::TipProcessIdentity &);
};
} // namespace tip2::details
