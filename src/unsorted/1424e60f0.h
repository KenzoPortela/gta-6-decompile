#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424e60f0_0 s_140d32dd0_38
#define s_1424e60f0_32 s_140001550_32
#define s_1424e60f0_33 s_140001550_33
#define s_1424e60f0_34 s_1400e0280_47

struct s_1424e60f0_1 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e60f0_1) == 25, "");
struct s_1424e60f0_2 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[40];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e60f0_2) == 149, "");

struct s_140d32dd0_38;
struct s_1424e60f0_1;
struct s_1424e60f0_2;

float sub_1424e60f0(struct s_1424e60f0_0 *a1, struct s_1424e60f0_1 *a2, struct s_1424e60f0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
