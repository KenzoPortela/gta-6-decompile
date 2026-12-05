#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14193cf40_33 s_1400095a0_32

struct s_14193cf40_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1176];
    uint64_t f0x4b8_64;
    uint16_t f0x4c0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193cf40_32) == 1218, "");

extern uint8_t g_149e24970[];

void sub_14193cf40(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
