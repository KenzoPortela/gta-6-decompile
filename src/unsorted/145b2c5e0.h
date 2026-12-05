#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b2c5e0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[2];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[80];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint32_t f0xb8_32;
    uint64_t f0xbc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b2c5e0_0) == 196, "");

struct s_145b2c5e0_0;

extern const v256_t g_14617ff00;
extern const v256_t g_14617ff20;

struct s_145b2c5e0_0 *sub_145b2c5e0(struct s_145b2c5e0_0 *a1);

#ifdef __cplusplus
}
#endif
