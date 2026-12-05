#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143281ce0_0 {
    uint8_t _pad_0x0[348];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[11];
    uint8_t f0x16b_8;
    uint8_t _pad_0x16c[1];
    uint8_t f0x16d_8;
    uint8_t _pad_0x16e[31];
    uint8_t f0x18d_8;
    uint8_t _pad_0x18e[1];
    uint8_t f0x18f_8;
    uint8_t f0x190_8;
    uint8_t _pad_0x191[11];
    uint8_t f0x19c_8;
    uint8_t _pad_0x19d[3];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[43];
    uint8_t f0x1cf_8;
    uint8_t _pad_0x1d0[8];
    uint8_t f0x1d8_8;
    uint8_t _pad_0x1d9[3];
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[16];
    uint8_t f0x1f0_8;
    uint8_t _pad_0x1f1[27];
    uint32_t f0x20c_32;
    uint8_t _pad_0x210[48];
    uint8_t f0x240_8;
    uint16_t f0x241_16;
    uint8_t f0x243_8;
    uint8_t _pad_0x244[16];
    uint64_t f0x254_64;
    uint32_t f0x25c_32;
    uint32_t f0x260_32;
    uint64_t f0x264_64;
    uint32_t f0x26c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143281ce0_0) == 624, "");
struct s_143281ce0_1 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[20];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[204];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[140];
    uint32_t f0x1cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143281ce0_1) == 464, "");
struct s_143281e80_0 {
    uint8_t _pad_0x0[188];
    uint8_t f0xbc_8;
    uint8_t _pad_0xbd[7];
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[166];
    uint8_t f0x16b_8;
    uint8_t _pad_0x16c[12];
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[4];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[4];
    uint8_t f0x18c_8;
    uint8_t _pad_0x18d[1];
    uint8_t f0x18e_8;
    uint8_t _pad_0x18f[5];
    uint32_t f0x194_32;
    uint8_t _pad_0x198[14];
    uint8_t f0x1a6_8;
    uint8_t _pad_0x1a7[1];
    uint8_t f0x1a8_8;
    uint8_t _pad_0x1a9[3];
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    uint8_t _pad_0x1b0[16];
    uint8_t f0x1c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143281e80_0) == 449, "");
#define s_143281e50_0 class_1463def10

struct class_1463def10;
struct s_143281ce0_1;

extern const uint8_t g_14616e1b0[];
extern uint32_t g_14ab49050;
extern uint32_t g_14ab49054;

int32_t sub_143281cc0(uint8_t a1, uint32_t a2);
void sub_143281e80(struct class_1463def10 *self, uint8_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint32_t a10, uint32_t a11, uint8_t a12);

#ifdef __cplusplus
}
#endif
