#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144377f70_34 s_141c943b0_32

struct s_144377f70_3 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[16];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144377f70_3) == 252, "");
struct s_144377f70_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144377f70_32) == 28, "");
struct s_144377f70_33 {
    uint8_t _pad_0x0[1776];
    uint8_t f0x6f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144377f70_33) == 1777, "");
struct s_144377f70_36 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[668];
    union { uint32_t f0x2b0_32; float f0x2b0_f32; };
    uint8_t _pad_0x2b4[12];
    uint8_t f0x2c0_8;
    uint8_t _pad_0x2c1[1];
    uint8_t f0x2c2_8;
    uint8_t f0x2c3_8;
    uint8_t _pad_0x2c4[108];
    uint8_t f0x330_8;
    uint8_t f0x331_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144377f70_36) == 818, "");
struct s_144377f70_37 {
    uint8_t _pad_0x0[618];
    uint8_t f0x26a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144377f70_37) == 619, "");
#define s_144377f70_35 class_146696f80
#define s_144377f70_0 class_14669ab70

#define s_144377f70_0 class_14669ab70
struct class_14669ab70;
struct s_144377f70_3;

int8_t sub_144377f70(struct s_144377f70_0 *a1, uint32_t a2, uint32_t a3, struct s_144377f70_3 *a4);

#ifdef __cplusplus
}
#endif
