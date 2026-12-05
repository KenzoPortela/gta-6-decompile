#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144b78880_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
    uint8_t f0x3b_8;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t _pad_0x3e[2];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[44];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b78880_0) == 116, "");
struct s_144b78880_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[84];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[24];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[28];
    union { uint32_t f0xec_32; float f0xec_f32; };
    uint8_t _pad_0xf0[24];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[23];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[20];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[23];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[23];
    uint8_t f0x168_8;
    uint8_t _pad_0x169[23];
    uint8_t f0x180_8;
    uint8_t _pad_0x181[23];
    uint8_t f0x198_8;
    uint8_t _pad_0x199[23];
    uint8_t f0x1b0_8;
    uint8_t _pad_0x1b1[83];
    uint32_t f0x204_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b78880_1) == 520, "");

struct s_144b78880_0;
struct s_144b78880_1;

uint64_t sub_144b78880(struct s_144b78880_0 *a1, struct s_144b78880_1 *a2);

#ifdef __cplusplus
}
#endif
