#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f75440_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
    uint8_t _pad_0x16[6];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[216];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f75440_0) == 249, "");

struct s_141f75440_0;

double sub_141f75440(struct s_141f75440_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
