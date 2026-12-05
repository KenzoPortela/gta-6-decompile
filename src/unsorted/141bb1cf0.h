#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141bb1cf0_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb1cf0_16) == 32, "");

struct s_141bb1cf0_16;

extern uint32_t g_147127464;
extern v128_t g_147127588;

struct s_141bb1cf0_16 *sub_141bb1cf0(uint64_t a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
