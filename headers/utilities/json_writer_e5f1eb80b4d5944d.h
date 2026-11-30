#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernelbase.dll by Windissect. 30 member(s).
namespace fc_tson::details {
class json_writer {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?finish@json_writer@details@fc_tson@@UEAAJXZ
    virtual long finish();
    // Category: Method | Source: PDB Internal
    // Symbol: ?finish_array@json_writer@details@fc_tson@@UEAAJXZ
    virtual long finish_array();
    // Category: Method | Source: PDB Internal
    // Symbol: ?finish_object@json_writer@details@fc_tson@@UEAAJXZ
    virtual long finish_object();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0json_writer@details@fc_tson@@QEAA@AEAVjson_write_buffer@2@W4callback_options@2@@Z
    json_writer(::fc_tson::json_write_buffer &, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0@Z
    virtual long save_value(char const *, unsigned int, char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0_K@Z
    virtual long save_value(char const *, unsigned int, char const *, uint64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?save_value@json_writer@details@fc_tson@@UEAAJPEBDID@Z
    virtual long save_value(char const *, unsigned int, char);
    // Category: Method | Source: PDB Internal
    // Symbol: ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIE@Z
    virtual long save_value(char const *, unsigned int, unsigned char);
    // Category: Method | Source: PDB Internal
    // Symbol: ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIF@Z
    virtual long save_value(char const *, unsigned int, short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIG@Z
    virtual long save_value(char const *, unsigned int, unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIH@Z
    virtual long save_value(char const *, unsigned int, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?save_value@json_writer@details@fc_tson@@UEAAJPEBDII@Z
    virtual long save_value(char const *, unsigned int, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIJ@Z
    virtual long save_value(char const *, unsigned int, long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIK@Z
    virtual long save_value(char const *, unsigned int, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIM@Z
    virtual long save_value(char const *, unsigned int, float);
    // Category: Method | Source: PDB Internal
    // Symbol: ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIN@Z
    virtual long save_value(char const *, unsigned int, double);
    // Category: Method | Source: PDB Internal
    // Symbol: ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_J@Z
    virtual long save_value(char const *, unsigned int, int64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z
    virtual long save_value(char const *, unsigned int, uint64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_N@Z
    virtual long save_value(char const *, unsigned int, bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?start_array@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z
    virtual long start_array(char const *, unsigned int, uint64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?start_object@json_writer@details@fc_tson@@UEAAJPEBDI@Z
    virtual long start_object(char const *, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?start_parse@json_writer@details@fc_tson@@UEAAJW4output_flags@3@I@Z
    virtual long start_parse(int, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?write_minmax@json_writer@details@fc_tson@@UEAAJPEBDNN@Z
    virtual long write_minmax(char const *, double, double);
    // Category: Method | Source: PDB Internal
    // Symbol: ?write_minmax@json_writer@details@fc_tson@@UEAAJPEBD_J1@Z
    virtual long write_minmax(char const *, int64_t, int64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z
    virtual long write_next_info(char const *, char const *, int, char const *, unsigned short, char const *, unsigned short);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?finish_node@json_writer@details@fc_tson@@AEAAXXZ
    void finish_node();
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_name_suffix_helper@json_writer@details@fc_tson@@AEAAPEBDAEAY0BCM@DPEBD1_K@Z
    char const * get_name_suffix_helper(char (&)[300], char const *, char const *, uint64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?start_node@json_writer@details@fc_tson@@AEAAXXZ
    void start_node();
    // Category: Method | Source: PDB Internal
    // Symbol: ?write_id@json_writer@details@fc_tson@@AEAAXPEBDI@Z
    void write_id(char const *, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z
    void write_name(char const *);
};
} // namespace fc_tson::details
