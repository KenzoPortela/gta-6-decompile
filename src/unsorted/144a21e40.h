#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a22970_1 s_1400016d0_33
#define s_144a22a90_1 s_1400016d0_33
#define s_144a23a10_32 s_1400016d0_33
#define s_144a23ef0_32 s_1400016d0_33
#define s_144a21e40_3 s_144a21e40_2
#define s_144a21e40_32 s_140001550_32
#define s_144a21e40_33 s_140001550_33
#define s_144a22600_32 s_14001b020_1
#define s_144a22ff0_1 s_140316980_32
#define s_144a23270_2 s_144a23270_1
#define s_144a237c0_1 s_14013b300_32
#define s_144a237c0_2 s_14013b300_32
#define s_144a23850_1 s_1403b85a0_0
#define s_144a23850_2 s_1403b85a0_0
#define s_144a238a0_1 s_140461c60_34
#define s_144a238a0_2 s_140461c60_34
#define s_144a23970_1 s_14004af20_35
#define s_144a23970_2 s_14004af20_35

struct s_144a21e40_2 {
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint32_t f0x70_32;
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint64_t f0x7c_64;
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a21e40_2) == 136, "");
struct s_144a23270_1 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[68];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a23270_1) == 166, "");
#define s_144a21e40_0 class_1465ad8c0
#define s_144a22970_2 class_1465addd0
#define s_144a22ef0_32 class_146628a10
#define s_144a22ad0_0 class_1466c83d0
#define s_144a23470_0 class_1466c83d0
#define s_144a23520_0 class_1466c83d0
#define s_144a237c0_0 class_1466c83d0
#define s_144a23850_0 class_1466c83d0
#define s_144a238a0_0 class_1466c83d0
#define s_144a238f0_0 class_1466c83d0
#define s_144a23920_0 class_1466c83d0
#define s_144a23970_0 class_1466c83d0
#define s_144a239e0_0 class_1466c83d0
#define s_144a23a10_0 class_1466c83d0
#define s_144a23ef0_0 class_1466c83d0

struct class_1466c83d0;
#define s_144a21e40_0 class_1465ad8c0
struct class_1465ad8c0;
struct s_144a21e40_2;
struct s_144a21e40_2;
struct s_1400016d0_33;
#define s_144a22970_2 class_1465addd0
struct class_1465addd0;
struct s_1400016d0_33;
#define s_144a22ad0_0 class_1466c83d0
struct class_1466c83d0;
struct s_140316980_32;
struct s_144a23270_1;
struct s_144a23270_1;
struct s_14013b300_32;
struct s_14013b300_32;
struct s_1403b85a0_0;
struct s_1403b85a0_0;
struct s_140461c60_34;
struct s_140461c60_34;
struct s_14004af20_35;
struct s_14004af20_35;
#define s_144a23a10_0 class_1466c83d0
struct class_1466c83d0;
#define s_144a23ef0_0 class_1466c83d0
struct class_1466c83d0;
#define s_1453af8b0_1 class_1465ad8c0
struct class_1465ad8c0;

extern const uint8_t g_1466c83d0[];

void sub_144a21e40(struct s_144a21e40_0 *a1, float a2, struct s_144a21e40_2 *a3, struct s_144a21e40_3 *a4);
void sub_144a220c0(void *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5, uint8_t a6);
void sub_144a22600(uint128_t a1, uint128_t a2, uint128_t a3, float a4, uint8_t a5, uint64_t a6, uint64_t a7);
float sub_144a228f0(void *a1, void *a2);
float sub_144a22940(float a1, uint128_t a2);
int8_t sub_144a22ad0(struct s_144a22ad0_0 *a1, void *a2);
int8_t class_1466c83d0__vf1(uint64_t a1, uint32_t a2);
void *class_1466c83d0__vf2(uint64_t a1, void *a2);
void *class_1466c83d0__vf9(uint64_t a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
void *sub_144a23a10(struct s_144a23a10_0 *a1, void *a2, uint32_t a3, void *a4);
void sub_144a23ef0(struct s_144a23ef0_0 *a1);

#ifdef __cplusplus
}
#endif
