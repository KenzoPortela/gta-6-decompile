#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1432d1010_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432d1010_0) == 12, "");
struct s_1432d1010_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[36];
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
    uint8_t _pad_0x1b4[36];
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[36];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[36];
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[36];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[36];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432d1010_32) == 636, "");

struct s_1432d1010_0;

void sub_1432d1010(struct s_1432d1010_0 *a1);

#ifdef __cplusplus
}
#endif
