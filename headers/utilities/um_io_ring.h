#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 14 member(s).
namespace ioring_impl {
class um_io_ring {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z
    long AcquireSubmissionQueueEntry(_NT_IORING_SQE * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@PEAPEAU_NT_IORING_SQE@@@Z
    long AcquireSubmissionQueueEntry(WindissectOpaque, _NT_IORING_SQE * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z
    bool IsOpcodeSupported(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?PopCompletion@um_io_ring@ioring_impl@@QEAA?AU?$pair@UIORING_CQE@@_N@utl@@XZ
    WindissectOpaque PopCompletion();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Setup@um_io_ring@ioring_impl@@QEAAJW4IORING_VERSION@@UIORING_CREATE_FLAGS@@II@Z
    long Setup(int, IORING_CREATE_FLAGS, unsigned int, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Submit@um_io_ring@ioring_impl@@QEAAJW4_NT_IORING_SUBMIT_FLAGS@@IIPEAI@Z
    long Submit(int, unsigned int, unsigned int, unsigned int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ValidateBufferRef@um_io_ring@ioring_impl@@QEAAJUIORING_BUFFER_REF@@I@Z
    long ValidateBufferRef(IORING_BUFFER_REF, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z
    long ValidateFileRef(IORING_HANDLE_REF);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ValidateSegmentArray@um_io_ring@ioring_impl@@QEAAJIQEAT_FILE_SEGMENT_ELEMENT@@I@Z
    long ValidateSegmentArray(unsigned int, _FILE_SEGMENT_ELEMENT * const, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z
    long ValidateSqeFlags(int, int);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0um_io_ring@ioring_impl@@QEAA@XZ
    um_io_ring();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1um_io_ring@ioring_impl@@QEAA@XZ
    ~um_io_ring();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AllocateRegisteredBufferLengths@um_io_ring@ioring_impl@@AEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@AEAV?$vector@IV?$allocator@I@utl@@@4@@Z
    long AllocateRegisteredBufferLengths(WindissectOpaque, WindissectOpaque &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ
    long InternalCleanup();
};
} // namespace ioring_impl
