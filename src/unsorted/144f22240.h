#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f22600_1 s_1401774e0_33
#define s_144f22710_1 s_14125b0c0_32

struct s_144f22240_2 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f22240_2) == 72, "");

struct s_144f22240_2;
struct s_1401774e0_33;
struct s_14125b0c0_32;

int8_t sub_144f22240(uint128_t a1, uint128_t a2, struct s_144f22240_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16, uint64_t a17, uint64_t a18, uint64_t a19);
float sub_144f225e0(float a1, float a2, void *a3, void *a4, uint8_t a5);
void sub_144f22600(uint128_t a1, struct s_144f22600_1 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint8_t a7);
float sub_144f22640(float a1, uint8_t a2, uint8_t a3);
float sub_144f226a0(float a1, void *a2, void *a3);
void sub_144f22710(float a1, struct s_144f22710_1 *a2, float a3, void *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
