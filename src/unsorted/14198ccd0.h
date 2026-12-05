#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14198cce0_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[131];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[8];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[48];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[16];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[16];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[52];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[136];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198cce0_0) == 452, "");

struct s_14198cce0_0;

void sub_14198ccd0(uint64_t a1, struct s_14198cce0_0 *a2);
struct s_14198cce0_0 *sub_14198cce0(struct s_14198cce0_0 *a1);

#ifdef __cplusplus
}
#endif
