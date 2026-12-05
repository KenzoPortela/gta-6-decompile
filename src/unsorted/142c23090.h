#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c23090_0 s_1400016d0_33
#define s_142c23090_32 s_140e006c0_34

struct s_142c23090_1 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t f0x58_8;
    uint8_t _pad_0x59[23];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c23090_1) == 129, "");

struct s_1400016d0_33;
struct s_142c23090_1;

uint128_t sub_142c23090(struct s_142c23090_0 *a1, struct s_142c23090_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
