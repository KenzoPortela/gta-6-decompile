#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fb3e40_16 s_14004a9e0_33
#define s_144fb3e40_32 s_14004a9e0_33
#define s_144fb3e60_32 s_1400e7bc0_33
#define s_144fb3fa0_0 s_144fb3f40_0
#define s_144fb3f40_32 s_1400065c0_32
#define s_144fb3fa0_32 s_144fb3f40_32
#define s_144fb3fc0_33 s_1401a0620_0

struct s_144fb3e60_33 {
    uint8_t _pad_0x0[4780];
    union { uint32_t f0x12ac_32; float f0x12ac_f32; };
    uint8_t _pad_0x12b0[96];
    uint64_t f0x1310_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb3e60_33) == 4888, "");
struct s_144fb3e60_34 {
    uint8_t _pad_0x0[4504];
    uint8_t f0x1198_8;
    uint8_t _pad_0x1199[275];
    union { uint32_t f0x12ac_32; float f0x12ac_f32; };
    uint8_t _pad_0x12b0[96];
    uint64_t f0x1310_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb3e60_34) == 4888, "");
struct s_144fb3f40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb3f40_0) == 20, "");
struct s_144fb3fc0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb3fc0_32) == 20, "");
#define s_144fb3d10_32 class_1461f7650
#define s_144fb3d90_0 class_1461f7650
#define s_144fb3fc0_0 class_1461f7650
#define s_144fb3d10_0 class_1465fb480

struct class_146629a40;
#define s_144fb3d90_0 class_1461f7650
struct class_1461f7650;
struct s_14004a9e0_33;
struct s_144fb3f40_0;
struct s_144fb3f40_0;
#define s_144fb3fc0_0 class_1461f7650
struct class_1461f7650;

float sub_144fb3d10(struct class_146629a40 *a1, uint64_t a2);
float sub_144fb3d70(struct s_144fb3fc0_0 *a1);
float sub_144fb3d90(struct s_144fb3d90_0 *a1);
uint128_t sub_144fb3de0(uint32_t a1);
struct s_144fb3e40_16 *sub_144fb3e40(uint32_t a1);
float sub_144fb3e60(uint32_t a1, uint8_t a2);
float sub_144fb3f40(struct s_144fb3f40_0 *a1);
void sub_144fb3fa0(struct s_144fb3fa0_0 *a1);
float sub_144fb3fc0(struct s_144fb3fc0_0 *a1);

#ifdef __cplusplus
}
#endif
