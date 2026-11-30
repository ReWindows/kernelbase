#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 6 member(s).
namespace ioring_impl {
class um_io_ring {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z
    long AcquireSubmissionQueueEntry(_NT_IORING_SQE * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?PopCompletion@um_io_ring@ioring_impl@@QEAA?AU?$pair@UIORING_CQE@@_N@utl@@XZ
    WindissectOpaque PopCompletion();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetCompletionEventHandle@um_io_ring@ioring_impl@@QEAAJPEAX@Z
    long SetCompletionEventHandle(void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Setup@um_io_ring@ioring_impl@@QEAAJW4IORING_VERSION@@UIORING_CREATE_FLAGS@@II@Z
    long Setup(int, IORING_CREATE_FLAGS, unsigned int, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Submit@um_io_ring@ioring_impl@@QEAAJW4_NT_IORING_SUBMIT_FLAGS@@IIPEAI@Z
    long Submit(int, unsigned int, unsigned int, unsigned int *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ
    long InternalCleanup();
};
} // namespace ioring_impl
