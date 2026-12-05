#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14151d2b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[21];
            uint64_t f0x1d_64;
            uint8_t _pad_0x25[19];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[56];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint8_t f0x90_8;
            uint8_t f0x91_8;
            uint8_t _pad_0x92[2];
            uint8_t f0x94_8;
            uint8_t f0x95_8;
            uint8_t _pad_0x96[2];
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[12];
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[4];
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[4];
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[4];
            uint32_t f0x100_32;
            uint8_t _pad_0x104[16];
            uint32_t f0x114_32;
            uint8_t _pad_0x118[16];
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[20];
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint32_t f0x148_32;
            uint8_t _pad_0x14c[4];
            union { uint32_t f0x150_32; float f0x150_f32; };
            union { uint32_t f0x154_32; float f0x154_f32; };
            union { uint32_t f0x158_32; float f0x158_f32; };
            uint8_t _pad_0x15c[132];
            union { uint32_t f0x1e0_32; float f0x1e0_f32; };
            uint8_t _pad_0x1e4[108];
            uint32_t f0x250_32;
            uint32_t f0x254_32;
            uint64_t f0x258_64;
            uint8_t _pad_0x260[88];
            uint64_t f0x2b8_64;
            uint64_t f0x2c0_64;
            uint64_t f0x2c8_64;
            uint64_t f0x2d0_64;
            uint64_t f0x2d8_64;
            uint8_t _pad_0x2e0[4];
            union { uint32_t f0x2e4_32; float f0x2e4_f32; };
            union { uint32_t f0x2e8_32; float f0x2e8_f32; };
            union { uint32_t f0x2ec_32; float f0x2ec_f32; };
            uint32_t f0x2f0_32;
            uint8_t _pad_0x2f4[12];
            union { uint32_t f0x300_32; float f0x300_f32; };
            union { uint32_t f0x304_32; float f0x304_f32; };
            union { uint32_t f0x308_32; float f0x308_f32; };
            union { uint32_t f0x30c_32; float f0x30c_f32; };
            union { uint32_t f0x310_32; float f0x310_f32; };
            union { uint32_t f0x314_32; float f0x314_f32; };
            union { uint32_t f0x318_32; float f0x318_f32; };
            union { uint32_t f0x31c_32; float f0x31c_f32; };
            union { uint32_t f0x320_32; float f0x320_f32; };
            uint32_t f0x324_32;
            uint8_t _pad_0x328[232];
            union { uint32_t f0x410_32; float f0x410_f32; };
            union { uint32_t f0x414_32; float f0x414_f32; };
            uint64_t f0x418_64;
            uint8_t _pad_0x420[8];
            uint64_t f0x428_64;
            uint64_t f0x430_64;
            uint32_t f0x438_32;
            uint32_t f0x43c_32;
            union { uint32_t f0x440_32; float f0x440_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad1_0x24[108];
            uint16_t f0x90_16;
            uint8_t _pad1_0x92[2];
            uint16_t f0x94_16;
            uint8_t _pad1_0x96[18];
            uint64_t f0xa8_64;
            uint8_t _pad1_0xb0[144];
            uint64_t f0x140_64;
            uint8_t _pad1_0x148[264];
            uint64_t f0x250_64;
            uint8_t _pad1_0x258[140];
            uint64_t f0x2e4_64;
            uint8_t _pad1_0x2ec[52];
            uint64_t f0x320_64;
            uint8_t _pad1_0x328[232];
            uint64_t f0x410_64;
            uint8_t _pad1_0x418[32];
            uint64_t f0x438_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[144];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151d2b0_0) == 1092, "");

struct s_14151d2b0_0;

int32_t sub_14151d2b0(struct s_14151d2b0_0 *a1);

#ifdef __cplusplus
}
#endif
