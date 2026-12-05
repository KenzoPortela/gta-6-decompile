#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146682388 \
    fn_t vf0; \
    fn_t vf1;
struct class_146682388_vtbl { FD_SLOTS_class_146682388 } __attribute__((packed));
_Static_assert(sizeof(struct class_146682388_vtbl) == 16, "");
#define FD_FIELDS_class_146682388 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
            uint8_t f0x16_8; \
            uint8_t _pad_0x17[1]; \
            uint64_t f0x18_64;  \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            uint8_t f0x2c_8; \
            uint8_t f0x2d_8; \
            uint8_t f0x2e_8; \
            uint8_t _pad_0x2f[1]; \
            uint64_t f0x30_64;  \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            uint32_t f0x3c_32; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            uint8_t f0x44_8; \
            uint8_t f0x45_8; \
            uint8_t f0x46_8; \
            uint8_t _pad_0x47[1]; \
            uint64_t f0x48_64;  \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            uint32_t f0x54_32; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            uint8_t f0x5c_8; \
            uint8_t f0x5d_8; \
            uint8_t f0x5e_8; \
            uint8_t _pad_0x5f[1]; \
            uint64_t f0x60_64;  \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            uint32_t f0x6c_32; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            uint8_t f0x74_8; \
            uint8_t f0x75_8; \
            uint8_t f0x76_8; \
            uint8_t _pad_0x77[1]; \
            uint64_t f0x78_64;  \
            union { uint32_t f0x80_32; float f0x80_f32; }; \
            uint32_t f0x84_32; \
            union { uint32_t f0x88_32; float f0x88_f32; }; \
            uint8_t f0x8c_8; \
            uint8_t f0x8d_8; \
            uint8_t f0x8e_8; \
            uint8_t _pad_0x8f[1]; \
            uint64_t f0x90_64;  \
            union { uint32_t f0x98_32; float f0x98_f32; }; \
            uint32_t f0x9c_32; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
            uint8_t f0xa4_8; \
            uint8_t f0xa5_8; \
            uint8_t f0xa6_8; \
            uint8_t _pad_0xa7[161]; \
            uint64_t f0x148_64; \
            uint8_t _pad_0x150[224]; \
            uint64_t f0x230_64; \
            uint8_t _pad_0x238[8]; \
            uint64_t f0x240_64;  \
            uint8_t _pad_0x248[872]; \
            uint32_t f0x5b0_32; \
            uint8_t _pad_0x5b4[44]; \
            uint64_t f0x5e0_64; \
            uint8_t _pad_0x5e8[4]; \
            uint64_t f0x5ec_64; \
            uint32_t f0x5f4_32; \
            uint8_t _pad_0x5f8[2]; \
            uint16_t f0x5fa_16; \
            uint8_t f0x5fc_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[4]; \
            uint16_t f0x14_16; \
            uint8_t _pad1_0x16[10]; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[4]; \
            uint16_t f0x2c_16; \
            uint8_t _pad1_0x2e[10]; \
            uint64_t f0x38_64; \
            uint8_t _pad1_0x40[4]; \
            uint16_t f0x44_16; \
            uint8_t _pad1_0x46[10]; \
            uint64_t f0x50_64; \
            uint8_t _pad1_0x58[16]; \
            uint64_t f0x68_64; \
            uint8_t _pad1_0x70[4]; \
            uint16_t f0x74_16; \
            uint8_t _pad1_0x76[10]; \
            uint64_t f0x80_64; \
            uint8_t _pad1_0x88[4]; \
            uint16_t f0x8c_16; \
            uint8_t _pad1_0x8e[10]; \
            uint64_t f0x98_64; \
            uint8_t _pad1_0xa0[4]; \
            uint16_t f0xa4_16; \
        }; \
    };
struct class_146682388 { union { struct class_146682388_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146682388 
#ifdef __cplusplus
int8_t sub_145eb6540(); struct class_146682388 * ctor(); void sub_144db33d0(struct class_146682388 *a2, float a3, struct s_144db2dc0_32 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146682388) == 1533, "");
struct s_1417a95b0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a95b0_0) == 16, "");

struct class_146682388;
struct s_1417a95b0_0;

void sub_1417a95b0(struct s_1417a95b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
