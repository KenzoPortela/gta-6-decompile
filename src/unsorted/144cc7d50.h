#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cc7d50_35 s_1400cb560_0
#define s_144cc7ef0_43 s_1400cb560_0
#define s_144cc97c0_32 s_1400cb560_0
#define s_144cc7d50_32 s_140001440_32
#define s_144cc7d50_34 s_1400535c0_35
#define s_144cc9d20_0 s_144cc7ef0_1
#define s_144cc9d20_32 s_144cc7ef0_32
#define s_144cc7ef0_33 s_140082570_33
#define s_144cc7ef0_35 s_140576e10_35
#define s_144cc7ef0_36 s_140001440_32
#define s_144cc7ef0_38 s_140057c80_38
#define s_144cc7ef0_40 s_140095400_0
#define s_144cc7ef0_41 s_140093020_32
#define s_144cc7ef0_42 s_14001cf20_0
#define s_144cc7ef0_44 s_1400065c0_32
#define s_144cc7ef0_45 s_140007210_32
#define s_144cc7ef0_47 s_140050480_35
#define s_144cc7ef0_48 s_1449b26f0_33
#define s_144cc7ef0_49 s_140003ab0_36
#define s_144cc7ef0_50 s_14002cd70_41
#define s_144cc7ef0_51 s_14001a900_38
#define s_144cc7ef0_52 s_140026960_0
#define s_144cc97c0_36 s_1449b26f0_33
#define s_144cc97c0_37 s_140d5cda0_32
#define s_144cc97c0_38 s_140e020e0_33

struct s_144cc7d50_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cc7d50_33) == 140, "");
struct s_144cc7ef0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t f0x4e_8;
    uint8_t f0x4f_8;
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
    uint8_t f0x53_8;
    uint8_t _pad_0x54[3];
    uint8_t f0x57_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cc7ef0_1) == 88, "");
struct s_144cc7ef0_32 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[20];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[44];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cc7ef0_32) == 88, "");
struct s_144cc7ef0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1496];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cc7ef0_34) == 1528, "");
struct s_144cc7ef0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cc7ef0_37) == 24, "");
struct s_144cc7ef0_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[57];
    uint8_t f0x51_8;
    uint8_t _pad_0x52[3];
    uint8_t f0x55_8;
    uint8_t _pad_0x56[1];
    uint8_t f0x57_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cc7ef0_39) == 88, "");
struct s_144cc7ef0_46 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[64];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cc7ef0_46) == 104, "");
struct s_144cc7ef0_53 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint64_t f0x34_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cc7ef0_53) == 60, "");
struct s_144cc7ef0_54 {
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cc7ef0_54) == 52, "");
struct s_144cc97c0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[65];
    uint8_t f0x51_8;
    uint8_t _pad_0x52[5];
    uint8_t f0x57_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cc97c0_1) == 88, "");
struct s_144cc97c0_33 {
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[3175];
    uint64_t f0xd50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cc97c0_33) == 3416, "");
struct s_144cc97c0_34 {
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[507];
    union { uint32_t f0x2e4_32; float f0x2e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cc97c0_34) == 744, "");
struct s_144cc97c0_35 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[3488];
    uint32_t f0xda4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cc97c0_35) == 3496, "");
#define s_144cc7ef0_0 class_146722bb0
#define s_144cc97c0_0 class_146722bb0

struct class_146722bb0;
#define s_1411fa5e0_2 class_146696f80
struct class_146696f80;
struct s_144cc7ef0_1;
struct s_144cc97c0_1;
struct s_144cc7ef0_1;

extern const v256_t g_146185680;
extern const v256_t g_1461856a0;

void sub_144cc7ef0(struct class_146722bb0 *a1, struct s_144cc7ef0_1 *a2, void *a3);
uint64_t sub_144cc97c0(struct class_146722bb0 *a1, struct s_144cc97c0_1 *a2);
int32_t sub_144cc9c70(float a1, float a2, void *a3);
float sub_144cc9d20(struct s_144cc9d20_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
