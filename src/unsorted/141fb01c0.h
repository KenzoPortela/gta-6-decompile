#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fb01c0_0 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint16_t f0x52_16;
    uint8_t _pad_0x54[124];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
    uint16_t f0xda_16;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
    uint16_t f0xe8_16;
    uint16_t f0xea_16;
    uint8_t _pad_0xec[4];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[4];
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[32];
    uint64_t f0x130_64;
    uint16_t f0x138_16;
    uint16_t f0x13a_16;
    uint8_t _pad_0x13c[88];
    uint32_t f0x194_32;
    uint64_t f0x198_64;
    uint32_t f0x1a0_32;
    uint16_t f0x1a4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb01c0_0) == 422, "");
struct s_141fb01c0_1 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[126];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
    uint8_t _pad_0xda[6];
    uint64_t f0xe0_64;
    uint16_t f0xe8_16;
    uint8_t _pad_0xea[10];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[4];
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[32];
    uint64_t f0x130_64;
    uint16_t f0x138_16;
    uint8_t _pad_0x13a[90];
    uint32_t f0x194_32;
    uint64_t f0x198_64;
    uint32_t f0x1a0_32;
    uint16_t f0x1a4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb01c0_1) == 422, "");

struct s_141fb01c0_0;
struct s_141fb01c0_1;

struct s_141fb01c0_0 *sub_141fb01c0(struct s_141fb01c0_0 *a1, struct s_141fb01c0_1 *a2);

#ifdef __cplusplus
}
#endif
