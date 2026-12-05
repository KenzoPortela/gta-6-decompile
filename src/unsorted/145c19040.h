#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145c19040_0 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[4];
    uint64_t f0xec_64;
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[104];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[44];
    uint64_t f0x194_64;
    uint8_t _pad_0x19c[20];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[192];
    uint64_t f0x278_64;
    uint8_t _pad_0x280[64];
    uint64_t f0x2c0_64;
    uint8_t _pad_0x2c8[16];
    uint64_t f0x2d8_64;
    uint8_t _pad_0x2e0[36];
    uint64_t f0x304_64;
    uint8_t _pad_0x30c[8];
    uint64_t f0x314_64;
    uint8_t _pad_0x31c[208];
    uint64_t f0x3ec_64;
    uint32_t f0x3f4_32;
    uint8_t _pad_0x3f8[392];
    uint64_t f0x580_64;
    uint8_t _pad_0x588[380];
    uint64_t f0x704_64;
    uint32_t f0x70c_32;
    uint8_t _pad_0x710[4];
    uint64_t f0x714_64;
    uint8_t _pad_0x71c[124];
    uint64_t f0x798_64;
    uint8_t _pad_0x7a0[24];
    uint64_t f0x7b8_64;
    uint8_t _pad_0x7c0[12];
    uint64_t f0x7cc_64;
    uint32_t f0x7d4_32;
    uint8_t _pad_0x7d8[8];
    uint64_t f0x7e0_64;
    uint32_t f0x7e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c19040_0) == 2028, "");

struct s_145c19040_0;

struct s_145c19040_0 *sub_145c19040(struct s_145c19040_0 *a1);

#ifdef __cplusplus
}
#endif
