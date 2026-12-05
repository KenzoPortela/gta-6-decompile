#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a38b10_32 s_14000b5b0_33
#define s_143a38b10_33 s_14000b5b0_33
#define s_143a38b10_34 s_14000b5b0_33
#define s_143a38b10_35 s_14000b5b0_33
#define s_143a38b10_36 s_140001440_34
#define s_143a38b10_37 s_1400019e0_34

struct s_143a38b10_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t f0x84_8;
    uint8_t _pad_0x85[1];
    uint16_t f0x86_16;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a38b10_0) == 140, "");
struct s_143a38b10_1 {
    uint8_t _pad_0x0[452];
    uint32_t f0x1c4_32;
    uint8_t _pad_0x1c8[60];
    uint32_t f0x204_32;
    uint8_t _pad_0x208[28];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[28];
    uint32_t f0x244_32;
    uint8_t _pad_0x248[28];
    uint32_t f0x264_32;
    uint8_t _pad_0x268[28];
    uint32_t f0x284_32;
    uint8_t _pad_0x288[60];
    uint32_t f0x2c4_32;
    uint8_t _pad_0x2c8[28];
    uint32_t f0x2e4_32;
    uint8_t _pad_0x2e8[20];
    uint32_t f0x2fc_32;
    uint8_t _pad_0x300[40];
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[4];
    uint64_t f0x330_64;
    uint8_t _pad_0x338[330];
    uint8_t f0x482_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a38b10_1) == 1155, "");

struct class_14666da28;
struct s_143a38b10_0;

void sub_143a38b10(struct s_143a38b10_0 *a1, struct class_14666da28 *a2);

#ifdef __cplusplus
}
#endif
