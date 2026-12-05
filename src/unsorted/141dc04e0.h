#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141dc04e0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[48];
    uint64_t f0x3c_64;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[99];
    uint64_t f0xa8_64;
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[3];
    uint64_t f0xb4_64;
    uint32_t f0xbc_32;
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[19];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[4];
    uint64_t f0xdc_64;
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[51];
    uint32_t f0x124_32;
    uint16_t f0x128_16;
    uint8_t _pad_0x12a[34];
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[4];
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[4];
    uint64_t f0x170_64;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[4];
    uint64_t f0x180_64;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint64_t f0x190_64;
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[16];
    uint32_t f0x1b0_32;
    uint64_t f0x1b4_64;
    uint32_t f0x1bc_32;
    uint8_t f0x1c0_8;
    uint8_t _pad_0x1c1[19];
    uint16_t f0x1d4_16;
    uint8_t _pad_0x1d6[50];
    uint32_t f0x208_32;
    uint8_t f0x20c_8;
    uint8_t _pad_0x20d[19];
    uint64_t f0x220_64;
    uint64_t f0x228_64;
    uint64_t f0x230_64;
    uint8_t _pad_0x238[16];
    uint64_t f0x248_64;
    uint64_t f0x250_64;
    uint8_t _pad_0x258[16];
    uint64_t f0x268_64;
    uint8_t f0x270_8;
    uint8_t _pad_0x271[3];
    uint32_t f0x274_32;
    uint8_t _pad_0x278[272];
    uint64_t f0x388_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dc04e0_0) == 912, "");

struct s_141dc04e0_0;

extern const v256_t g_146176f00;
extern const v256_t g_146176f40;
extern const v256_t g_146176f60;
extern const v256_t g_146176f80;
extern const v256_t g_146176fc0;
extern const v256_t g_146177000;
extern const v256_t g_146177060;

struct s_141dc04e0_0 *sub_141dc04e0(struct s_141dc04e0_0 *a1);

#ifdef __cplusplus
}
#endif
