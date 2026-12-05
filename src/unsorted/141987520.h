#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141987520_0 {
    uint8_t _pad_0x0[904];
    uint32_t f0x388_32;
    uint32_t f0x38c_32;
    uint32_t f0x390_32;
    uint8_t f0x394_8;
    uint8_t _pad_0x395[1];
    uint8_t f0x396_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987520_0) == 919, "");

struct s_141987520_0;

extern uint32_t g_149e38ff4;
extern uint32_t g_149e38ff8;

float sub_141987520(struct s_141987520_0 *a1);

#ifdef __cplusplus
}
#endif
