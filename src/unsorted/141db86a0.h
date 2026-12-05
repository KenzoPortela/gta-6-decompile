#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141db86a0_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[23];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db86a0_32) == 52, "");

extern uint32_t g_147f55f3c;
extern uint8_t g_147f55f40;
extern uint8_t g_147f55f48[];

void sub_141db86a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
