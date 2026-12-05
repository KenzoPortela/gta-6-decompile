#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14588cdd0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[36];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[36];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[36];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[36];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[36];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[36];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[36];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[36];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[36];
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[4];
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14588cdd0_0) == 452, "");

struct s_14588cdd0_0;

void sub_14588cdc0(uint64_t a1, struct s_14588cdd0_0 *a2);
struct s_14588cdd0_0 *sub_14588cdd0(struct s_14588cdd0_0 *a1);

#ifdef __cplusplus
}
#endif
