#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435f3060_33 s_1435f3060_32
#define s_1435f3060_34 s_1435f3060_32
#define s_1435f3060_35 s_1435f3060_32
#define s_1435f35b0_32 s_14006fd70_32
#define s_1435f35b0_33 s_1400095a0_32
#define s_141281590_0 s_1400016d0_33

struct s_1435f3060_1 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint32_t f0x88_32;
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[8];
    uint8_t f0xa0_8;
    uint8_t f0xa1_8;
    uint8_t f0xa2_8;
    uint8_t f0xa3_8;
    uint8_t f0xa4_8;
    uint8_t f0xa5_8;
    uint8_t _pad_0xa6[2];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435f3060_1) == 176, "");
struct s_1435f3060_32 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435f3060_32) == 28, "");
struct s_1435f35b0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435f35b0_1) == 36, "");

struct s_1400016d0_33;
struct s_1435f3060_1;
struct s_1435f35b0_1;
struct s_14515e360_0;

int32_t sub_1435f3060(void *a1, struct s_1435f3060_1 *a2);
void sub_1435f3530(struct s_141281590_0 *a1, void *a2, struct s_1435f35b0_1 *a3, void *a4, uint32_t a5, uint64_t a6);
void sub_1435f35b0(struct s_14515e360_0 *a1, struct s_1435f35b0_1 *a2, void *a3, int32_t a4, uint64_t a5);
void sub_1435f3840(void *a1, struct s_1435f35b0_1 *a2, void *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
