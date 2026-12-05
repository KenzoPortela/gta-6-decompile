#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c58060_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[56];
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[40];
    uint32_t f0x80_32;
    uint64_t f0x84_64;
    uint8_t _pad_0x8c[28];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[16];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[68];
    uint64_t f0x10c_64;
    uint32_t f0x114_32;
    uint8_t _pad_0x118[8];
    uint64_t f0x120_64;
    uint8_t f0x128_8;
    uint8_t _pad_0x129[19];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c58060_0) == 320, "");

struct s_141c58060_0;

struct s_141c58060_0 *sub_141c58060(struct s_141c58060_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
