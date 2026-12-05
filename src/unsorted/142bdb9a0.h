#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bdb9a0_33 s_142bdb9a0_32

struct s_142bdb9a0_32 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[4];
    uint8_t f0xf4_8;
    uint8_t _pad_0xf5[24];
    uint8_t f0x10d_8;
    uint8_t _pad_0x10e[185];
    uint8_t f0x1c7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bdb9a0_32) == 456, "");

uint64_t sub_142bdb9a0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
