#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 6 member(s).
namespace tson::details {
class json_writer {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?finish@json_writer@details@tson@@QEAAJXZ
    long finish();
    // Category: Method | Source: PDB Internal
    // Symbol: ?finish_node@json_writer@details@tson@@QEAAXXZ
    void finish_node();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0json_writer@details@tson@@QEAA@AEAVjson_write_buffer@2@@Z
    json_writer(::tson::json_write_buffer &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?start_node@json_writer@details@tson@@QEAAXXZ
    void start_node();
    // Category: Method | Source: PDB Internal
    // Symbol: ?write_name@json_writer@details@tson@@QEAAXXZ
    void write_name();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1json_writer@details@tson@@QEAA@XZ
    ~json_writer();
};
} // namespace tson::details
