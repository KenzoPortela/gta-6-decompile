#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a7b4d0_32 s_140001440_34
#define s_141a7b4d0_34 s_14025d7f0_35
#define s_141a7b4d0_35 s_140231120_60

struct s_141a7b4d0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t _pad_0x28[12];
            uint32_t f0x34_32;
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            uint8_t f0x44_8;
            uint8_t _pad_0x45[27];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint8_t _pad_0x88[4];
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            uint8_t f0x90_8;
            uint8_t f0x91_8;
            uint8_t _pad_0x92[14];
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            uint8_t f0xa8_8;
            uint8_t f0xa9_8;
            uint8_t f0xaa_8;
            uint8_t _pad_0xab[1];
            uint32_t f0xac_32;
            uint8_t _pad_0xb0[20];
            uint32_t f0xc4_32;
            uint8_t _pad_0xc8[280];
            union { uint32_t f0x1e0_32; float f0x1e0_f32; };
            uint32_t f0x1e4_32;
            uint32_t f0x1e8_32;
            union { uint32_t f0x1ec_32; float f0x1ec_f32; };
            union { uint32_t f0x1f0_32; float f0x1f0_f32; };
            union { uint32_t f0x1f4_32; float f0x1f4_f32; };
            uint8_t _pad_0x1f8[8];
            uint32_t f0x200_32;
            uint8_t f0x204_8;
            uint8_t f0x205_8;
            uint8_t _pad_0x206[3];
            uint8_t f0x209_8;
            uint8_t f0x20a_8;
            uint8_t _pad_0x20b[1];
            uint32_t f0x20c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
            uint8_t _pad1_0x78[40];
            uint64_t f0xa0_64;
            uint16_t f0xa8_16;
            uint8_t _pad1_0xaa[346];
            uint16_t f0x204_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[516];
            uint32_t f0x204_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7b4d0_0) == 528, "");
struct s_141a7b4d0_33 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7b4d0_33) == 1800, "");
struct s_141a7b4d0_36 {
    uint8_t _pad_0x0[5652];
    uint8_t f0x1614_8;
    uint8_t f0x1615_8;
    uint8_t _pad_0x1616[3];
    uint8_t f0x1619_8;
    uint8_t _pad_0x161a[1654];
    uint32_t f0x1c90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7b4d0_36) == 7316, "");

struct s_141a7b4d0_0;

uint64_t sub_141a7b4d0(struct s_141a7b4d0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
