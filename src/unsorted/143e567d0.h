#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e567d0_1 s_1401ec2b0_35
#define s_143e567d0_32 s_14080b960_32

struct s_143e567d0_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e567d0_0) == 96, "");
struct s_143e567d0_33 {
    uint8_t _pad_0x0[532];
    union { uint32_t f0x214_32; float f0x214_f32; };
    uint8_t _pad_0x218[1208];
    uint32_t f0x6d0_32;
    uint8_t _pad_0x6d4[4];
    union { uint32_t f0x6d8_32; float f0x6d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e567d0_33) == 1756, "");

struct s_143e567d0_0;
struct s_1401ec2b0_35;

float sub_143e567d0(struct s_143e567d0_0 *a1, struct s_143e567d0_1 *a2, float a3, uint128_t a4);
float sub_143e56980(float a1, float a2);

#ifdef __cplusplus
}
#endif
