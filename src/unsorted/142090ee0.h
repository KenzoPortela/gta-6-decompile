#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ec2da0_0 s_14006d010_1

struct s_142090ee0_2 {
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142090ee0_2) == 132, "");

struct s_142090ee0_2;
#define s_144e40a00_0 class_14653e240
struct class_14653e240;
struct s_14006d010_1;

uint128_t sub_142090ee0(struct s_144ec2da0_0 *a1, struct s_144e40a00_0 *a2, struct s_142090ee0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
