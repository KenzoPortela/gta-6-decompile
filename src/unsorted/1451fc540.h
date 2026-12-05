#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451fc540_0 s_14053dce0_0
#define s_1451fc540_33 s_14053dce0_34
#define s_1451fc540_34 s_14003aff0_32

struct s_1451fc540_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[28];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint32_t f0x60_32;
    uint8_t _pad_0x64[56];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[36];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[12];
    uint16_t f0xd4_16;
    uint8_t f0xd6_8;
    uint8_t f0xd7_8;
    uint8_t f0xd8_8;
    uint8_t f0xd9_8;
    uint8_t f0xda_8;
    uint8_t f0xdb_8;
    uint8_t _pad_0xdc[2];
    uint8_t f0xde_8;
    uint8_t _pad_0xdf[9];
    uint8_t f0xe8_8;
    uint8_t f0xe9_8;
    uint8_t f0xea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fc540_1) == 235, "");
struct s_1451fc540_32 {
    uint8_t _pad_0x0[36];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[179];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[3];
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[10];
    uint16_t f0xea_16;
    uint8_t _pad_0xec[65];
    uint8_t f0x12d_8;
    uint8_t _pad_0x12e[1];
    uint8_t f0x12f_8;
    uint8_t f0x130_8;
    uint8_t f0x131_8;
    uint8_t _pad_0x132[1];
    uint8_t f0x133_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fc540_32) == 308, "");

struct s_14053dce0_0;
struct s_1451fc540_1;

void sub_1451fc540(struct s_1451fc540_0 *a1, struct s_1451fc540_1 *a2);

#ifdef __cplusplus
}
#endif
