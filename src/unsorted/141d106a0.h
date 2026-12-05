#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d106a0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d106a0_32) == 26, "");

extern uint8_t g_146c31f18[];
extern uint8_t g_1498ada58[];
extern uint8_t g_1498ada7c[];
extern uint64_t g_1498ada80;

uint64_t sub_141d106a0(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
