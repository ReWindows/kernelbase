#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 7 member(s).
namespace Common {
class CryptoProvider {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z
    static long Create(::Common::CryptoProvider * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z
    long DigestData(::Common::COMMON_BYTES const *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z
    long GetDigest(::Common::COMMON_BYTES *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?StartDigest@CryptoProvider@Common@@QEAAJXZ
    long StartDigest();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CryptoProvider@Common@@QEAA@XZ
    ~CryptoProvider();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenProvider@CryptoProvider@Common@@AEAAJXZ
    long OpenProvider();
};
} // namespace Common
