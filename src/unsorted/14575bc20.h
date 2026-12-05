#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14575bc20_36 s_14006d010_1
#define s_14575bc20_2 s_140025f40_2
#define s_14575bc20_33 s_140049ac0_32
#define s_14575bc20_34 s_14004a9e0_33
#define s_14575c190_32 s_140c8c650_33

struct s_14575bc20_0 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[8];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[2216];
    union { uint32_t f0x960_32; float f0x960_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14575bc20_0) == 2404, "");
struct s_14575bc20_35 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[8];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[52];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[16];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[4];
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14575bc20_35) == 144, "");
#define s_14575bc20_1 class_1462e6510
#define s_14575bc20_32 class_14653e240
#define s_14575c190_0 class_14653e240

struct s_14575bc20_0;
#define s_14575bc20_1 class_1462e6510
struct class_1462e6510;
struct s_140025f40_2;
#define s_14575c190_0 class_14653e240
struct class_14653e240;

void sub_14575bc20(struct s_14575bc20_0 *a1, struct s_14575bc20_1 *a2, struct s_14575bc20_2 *a3, float a4, uint8_t a5);
void sub_14575c190(struct s_14575c190_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
