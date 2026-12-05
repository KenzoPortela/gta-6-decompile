#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144b78a70_0 {
    uint8_t _pad_0x0[736];
    uint32_t f0x2e0_32;
    uint8_t _pad_0x2e4[60];
    uint32_t f0x320_32;
    uint8_t _pad_0x324[20];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[20];
    uint32_t f0x350_32;
    uint8_t _pad_0x354[24];
    union { uint32_t f0x36c_32; float f0x36c_f32; };
    uint8_t _pad_0x370[28];
    uint32_t f0x38c_32;
    uint8_t _pad_0x390[24];
    uint8_t f0x3a8_8;
    uint8_t _pad_0x3a9[23];
    uint32_t f0x3c0_32;
    uint8_t _pad_0x3c4[20];
    uint8_t f0x3d8_8;
    uint8_t _pad_0x3d9[23];
    uint8_t f0x3f0_8;
    uint8_t _pad_0x3f1[23];
    uint8_t f0x408_8;
    uint8_t _pad_0x409[23];
    uint8_t f0x420_8;
    uint8_t _pad_0x421[23];
    uint8_t f0x438_8;
    uint8_t _pad_0x439[23];
    uint8_t f0x450_8;
    uint8_t _pad_0x451[23];
    uint8_t f0x468_8;
    uint8_t _pad_0x469[59];
    union { uint32_t f0x4a4_32; float f0x4a4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b78a70_0) == 1192, "");
struct s_144b78a70_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[60];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[24];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint8_t _pad_0xd0[28];
    uint32_t f0xec_32;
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
    uint8_t _pad_0x1b1[23];
    uint8_t f0x1c8_8;
    uint8_t _pad_0x1c9[59];
    union { uint32_t f0x204_32; float f0x204_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b78a70_1) == 520, "");

struct s_144b78a70_0;
struct s_144b78a70_1;

uint64_t sub_144b78a70(struct s_144b78a70_0 *a1, struct s_144b78a70_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
