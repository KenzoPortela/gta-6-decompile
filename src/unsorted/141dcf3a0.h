#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141dcf3a0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[320];
    uint64_t f0x144_64;
    uint8_t _pad_0x14c[16];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[8];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dcf3a0_32) == 368, "");

extern uint8_t g_14ab45e90[];
extern uint32_t g_14ab45e94;
extern uint64_t g_14ab45e98;

void sub_141dcf3a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
