#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1437e9ef0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
    uint8_t _pad_0x16[62];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e9ef0_0) == 96, "");

struct s_1437e9ef0_0;

void sub_1437e9ef0(struct s_1437e9ef0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
