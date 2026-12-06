#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d8b510_0 s_1400d5340_46
#define s_144d8b510_3 s_140095400_0

struct s_144d8b510_1 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8b510_1) == 96, "");
struct s_144d8b510_2 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[2];
    uint16_t f0x6_16;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[2];
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[2];
    uint16_t f0x16_16;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[2];
    uint16_t f0x1e_16;
    uint8_t _pad_0x20[16];
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint8_t _pad_0x34[2];
    uint16_t f0x36_16;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[2];
    uint16_t f0x3e_16;
    uint8_t _pad_0x40[16];
    uint16_t f0x50_16;
    uint16_t f0x52_16;
    uint8_t _pad_0x54[2];
    uint16_t f0x56_16;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[2];
    uint16_t f0x5e_16;
    uint8_t _pad_0x60[16];
    uint16_t f0x70_16;
    uint16_t f0x72_16;
    uint8_t _pad_0x74[2];
    uint16_t f0x76_16;
    uint8_t _pad_0x78[2];
    uint16_t f0x7a_16;
    uint8_t _pad_0x7c[2];
    uint16_t f0x7e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8b510_2) == 128, "");
struct s_144d8b510_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[32];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[32];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[4];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[4];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[4];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[32];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[4];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[4];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[4];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8b510_32) == 256, "");

struct s_1400d5340_46;
struct s_144d8b510_1;
struct s_144d8b510_2;
struct s_140095400_0;

int8_t sub_144d8b510(struct s_144d8b510_0 *a1, struct s_144d8b510_1 *a2, struct s_144d8b510_2 *a3, struct s_144d8b510_3 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
