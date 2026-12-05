#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c07d80_1 s_1401b6250_0

struct s_142c07d80_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[95];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[16];
            uint32_t f0xa4_32;
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[23];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[56];
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[96];
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint32_t f0x168_32;
            uint8_t _pad_0x16c[48];
            uint32_t f0x19c_32;
            uint8_t _pad_0x1a0[4];
            union { uint32_t f0x1a4_32; float f0x1a4_f32; };
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            uint32_t f0x1ac_32;
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
            union { uint32_t f0x1b4_32; float f0x1b4_f32; };
            union { uint32_t f0x1b8_32; float f0x1b8_f32; };
            uint32_t f0x1bc_32;
            uint32_t f0x1c0_32;
            uint8_t f0x1c4_8;
            uint8_t _pad_0x1c5[3];
            union { uint32_t f0x1c8_32; float f0x1c8_f32; };
            uint8_t f0x1cc_8;
            uint8_t f0x1cd_8;
            uint8_t _pad_0x1ce[2];
            uint64_t f0x1d0_64;
            uint64_t f0x1d8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[4];
            uint64_t f0x1c_64;
            uint8_t _pad1_0x24[316];
            uint64_t f0x160_64;
            uint8_t _pad1_0x168[84];
            uint64_t f0x1bc_64;
            uint8_t _pad1_0x1c4[8];
            uint16_t f0x1cc_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c07d80_0) == 480, "");

struct s_142c07d80_0;
struct s_1401b6250_0;

void sub_142c07d80(struct s_142c07d80_0 *a1, struct s_142c07d80_1 *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
