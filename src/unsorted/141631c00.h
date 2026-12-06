#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141631ce0_1 s_140014c20_0
#define s_144f86e10_0 s_140004c80_0

#define FD_SLOTS_class_146683980 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5__purecall; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_146683980_vtbl { FD_SLOTS_class_146683980 } __attribute__((packed));
_Static_assert(sizeof(struct class_146683980_vtbl) == 80, "");
#define FD_FIELDS_class_146683980 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[80]; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[44]; \
            union { uint32_t f0x88_32; float f0x88_f32; }; \
            union { uint32_t f0x8c_32; float f0x8c_f32; }; \
            union { uint32_t f0x90_32; float f0x90_f32; }; \
            union { uint32_t f0x94_32; float f0x94_f32; }; \
            uint8_t _pad_0x98[156]; \
            union { uint32_t f0x134_32; float f0x134_f32; }; \
            uint8_t _pad_0x138[112]; \
            uint32_t f0x1a8_32; \
            uint8_t _pad_0x1ac[44]; \
            union { uint32_t f0x1d8_32; float f0x1d8_f32; }; \
            union { uint32_t f0x1dc_32; float f0x1dc_f32; }; \
            union { uint32_t f0x1e0_32; float f0x1e0_f32; }; \
            union { uint32_t f0x1e4_32; float f0x1e4_f32; }; \
            uint8_t _pad_0x1e8[156]; \
            union { uint32_t f0x284_32; float f0x284_f32; }; \
            uint8_t _pad_0x288[40]; \
            uint32_t f0x2b0_32; \
            uint32_t f0x2b4_32; \
            uint64_t f0x2b8_64;  \
            uint32_t f0x2c0_32; \
            uint32_t f0x2c4_32; \
            uint8_t _pad_0x2c8[784]; \
            uint32_t f0x5d8_32; \
            uint8_t _pad_0x5dc[76]; \
            uint8_t f0x628_8; \
            uint8_t _pad_0x629[15]; \
            uint8_t f0x638_8; \
            uint8_t _pad_0x639[15]; \
            uint8_t f0x648_8; \
            uint8_t _pad_0x649[15]; \
            uint8_t f0x658_8; \
            uint8_t _pad_0x659[19]; \
            union { uint32_t f0x66c_32; float f0x66c_f32; }; \
            union { uint32_t f0x670_32; float f0x670_f32; }; \
            union { uint32_t f0x674_32; float f0x674_f32; }; \
            union { uint32_t f0x678_32; float f0x678_f32; }; \
            union { uint32_t f0x67c_32; float f0x67c_f32; }; \
            union { uint32_t f0x680_32; float f0x680_f32; }; \
            union { uint32_t f0x684_32; float f0x684_f32; }; \
            union { uint32_t f0x688_32; float f0x688_f32; }; \
            union { uint32_t f0x68c_32; float f0x68c_f32; }; \
            uint8_t _pad_0x690[12]; \
            uint64_t f0x69c_64; \
            union { uint32_t f0x6a4_32; float f0x6a4_f32; }; \
            union { uint32_t f0x6a8_32; float f0x6a8_f32; }; \
            union { uint32_t f0x6ac_32; float f0x6ac_f32; }; \
            union { uint32_t f0x6b0_32; float f0x6b0_f32; }; \
            uint8_t _pad_0x6b4[20]; \
            uint64_t f0x6c8_64;  \
            uint8_t _pad_0x6d0[256]; \
            uint64_t f0x7d0_64; \
            uint8_t _pad_0x7d8[48]; \
            uint64_t f0x808_64; \
            uint8_t _pad_0x810[184]; \
            uint64_t f0x8c8_64;  \
            uint32_t f0x8d0_32; \
            union { uint32_t f0x8d4_32; float f0x8d4_f32; }; \
            union { uint32_t f0x8d8_32; float f0x8d8_f32; }; \
            union { uint32_t f0x8dc_32; float f0x8dc_f32; }; \
            union { uint32_t f0x8e0_32; float f0x8e0_f32; }; \
            union { uint32_t f0x8e4_32; float f0x8e4_f32; }; \
            uint8_t f0x8e8_8; \
            uint8_t f0x8e9_8; \
            uint8_t f0x8ea_8; \
            uint8_t f0x8eb_8; \
            uint8_t f0x8ec_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[696]; \
            uint64_t f0x2c0_64; \
            uint8_t _pad1_0x2c8[1560]; \
            uint64_t f0x8e0_64; \
            uint8_t _pad1_0x8e8[1]; \
            uint32_t f0x8e9_32; \
        }; \
    };
struct class_146683980 { union { struct class_146683980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146683980 
#ifdef __cplusplus
float sub_1450c3ad0(); struct class_1461d7230 * vf7(); struct class_146683980 * ctor(); struct class_146683980 * ctor(uint64_t x1); struct class_146683980 * ctor(uint64_t x1, uint64_t x2); void dtor(); void sub_141631e60(struct s_141631e60_1 *a2); void sub_1450c2c10(uint32_t a2); void vf4(struct s_140014c20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146683980) == 2285, "");
struct s_141631c00_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[712];
    uint64_t f0x2f8_64;
    uint64_t f0x300_64;
    uint64_t f0x308_64;
    uint64_t f0x310_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141631c00_1) == 792, "");
struct s_141631dc0_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t _pad_0x20[16];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[4];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint64_t f0x54_64;
            uint32_t f0x5c_32;
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            uint8_t _pad_0x68[16];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[32];
            uint32_t f0xbc_32;
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[68];
            uint8_t f0x10c_8;
            uint8_t _pad_0x10d[23];
            union { uint32_t f0x124_32; float f0x124_f32; };
            uint8_t f0x128_8;
            uint8_t _pad_0x129[3];
            uint32_t f0x12c_32;
            union { uint32_t f0x130_32; float f0x130_f32; };
            union { uint32_t f0x134_32; float f0x134_f32; };
            union { uint32_t f0x138_32; float f0x138_f32; };
            union { uint32_t f0x13c_32; float f0x13c_f32; };
            union { uint32_t f0x140_32; float f0x140_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[4];
            uint64_t f0x3c_64;
            uint8_t _pad1_0x44[4];
            uint64_t f0x48_64;
            uint8_t _pad1_0x50[16];
            uint64_t f0x60_64;
            uint8_t _pad1_0x68[188];
            uint64_t f0x124_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[296];
            uint32_t f0x128_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141631dc0_0) == 324, "");
struct s_141631e60_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[8];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[439];
    uint32_t f0x234_32;
    uint8_t _pad_0x238[12];
    uint32_t f0x244_32;
    uint8_t _pad_0x248[12];
    uint32_t f0x254_32;
    uint8_t _pad_0x258[12];
    uint32_t f0x264_32;
    uint8_t _pad_0x268[12];
    uint32_t f0x274_32;
    uint8_t _pad_0x278[12];
    uint32_t f0x284_32;
    uint8_t _pad_0x288[12];
    uint32_t f0x294_32;
    uint8_t _pad_0x298[12];
    uint32_t f0x2a4_32;
    uint8_t _pad_0x2a8[12];
    uint32_t f0x2b4_32;
    uint8_t _pad_0x2b8[12];
    uint32_t f0x2c4_32;
    uint8_t _pad_0x2c8[12];
    uint32_t f0x2d4_32;
    uint8_t _pad_0x2d8[12];
    uint32_t f0x2e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141631e60_1) == 744, "");
struct s_141631e60_32 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141631e60_32) == 16, "");
#define s_141631e60_0 class_146683980

struct class_1466838d0;
struct class_146683980;
struct s_141631c00_1;
struct s_140014c20_0;
struct s_141631dc0_0;
struct s_141631e60_1;
struct s_140004c80_0;

int8_t sub_141631dc0(struct s_141631dc0_0 *a1, struct class_146683980 *a2, uint32_t a3);
void sub_141632350(struct s_144f86e10_0 *a1, uint32_t a2, uint64_t a3);
int8_t sub_141632360(struct s_144f86e10_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
