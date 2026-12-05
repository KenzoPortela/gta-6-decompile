#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ae34e0_0 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[27];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[68];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint64_t f0x7c_64;
    uint32_t f0x84_32;
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint32_t f0x8c_32;
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[8];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[4];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint8_t _pad_0xc4[92];
    union { uint32_t f0x120_32; float f0x120_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae34e0_0) == 292, "");
struct s_141ae35e0_0 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[266];
    uint8_t f0x128_8;
    uint8_t f0x129_8;
    uint8_t _pad_0x12a[2];
    uint16_t f0x12c_16;
    uint16_t f0x12e_16;
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae35e0_0) == 306, "");

struct s_141ae34e0_0;
struct s_141ae35e0_0;

int32_t sub_141ae34e0(struct s_141ae34e0_0 *a1);
void sub_141ae35e0(struct s_141ae35e0_0 *a1);

#ifdef __cplusplus
}
#endif
