#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a195d0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[82];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[16];
    uint64_t f0x94_64;
    uint8_t _pad_0x9c[16];
    uint64_t f0xac_64;
    uint64_t f0xb4_64;
    uint64_t f0xbc_64;
    uint8_t _pad_0xc4[80];
    uint64_t f0x114_64;
    uint32_t f0x11c_32;
    uint8_t f0x120_8;
    uint8_t _pad_0x121[35];
    uint64_t f0x144_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a195d0_0) == 332, "");

struct s_145a195d0_0;

extern const v256_t g_14616a140;
extern const v256_t g_14616a160;
extern const v256_t g_14616a1a0;
extern const v256_t g_14616a220;
extern const v256_t g_14616a240;

struct s_145a195d0_0 *sub_145a195d0(struct s_145a195d0_0 *a1);

#ifdef __cplusplus
}
#endif
