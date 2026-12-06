#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a0bbd0_32 s_1400016d0_33
#define s_144a0bd80_32 s_1400016d0_33
#define s_144a0bfa0_1 s_1400016d0_33
#define s_144a0c140_1 s_1400016d0_33
#define s_144a0c470_1 s_1400016d0_33
#define s_144a0c6c0_1 s_1400016d0_33
#define s_144a0cae0_1 s_1400016d0_33
#define s_144a0cee0_1 s_1400016d0_33
#define s_144a0d330_1 s_1400016d0_33
#define s_144a0d610_1 s_1400016d0_33
#define s_144a0d7f0_1 s_1400016d0_33
#define s_144a0d990_1 s_1400016d0_33
#define s_144a0da40_1 s_1400016d0_33
#define s_144a0dbe0_1 s_1400016d0_33
#define s_144a0dbe0_35 s_1400016d0_33
#define s_144a0e1b0_0 s_1400016d0_33
#define s_144a0da40_32 s_1403e76b0_36
#define s_144a0d920_32 s_1414ae9e0_0
#define s_144a0bd80_33 s_14000af30_16
#define s_144a0be10_32 s_140001440_32
#define s_144a0be10_33 s_14003cf60_32
#define s_144a0be10_34 s_141b36290_34
#define s_144a0bec0_33 s_140001000_32
#define s_144a0bfa0_32 s_1403f0740_32
#define s_144a0c140_16 s_1401004e0_37
#define s_144a0c140_32 s_14003cf60_32
#define s_144a0c140_33 s_1401004e0_37
#define s_144a0cae0_32 s_142265d40_77
#define s_144a0cee0_32 s_140271470_34
#define s_144a0cee0_33 s_14006a390_32
#define s_144a0cee0_34 s_140ec5d40_0
#define s_144a0cee0_35 s_140164480_33
#define s_144a0cee0_36 s_140164480_33
#define s_144a0d610_33 s_140f1f540_32
#define s_144a0d610_34 s_140003c30_33
#define s_144a0d7f0_32 s_140003340_34
#define s_144a0d7f0_33 s_140003c30_33
#define s_144a0d990_32 s_140586620_35
#define s_144a0d990_33 s_14006a390_32
#define s_144a0da40_33 s_140586620_35
#define s_144a0da40_34 s_14061c460_0
#define s_144a0dbe0_32 s_140271470_34
#define s_144a0dbe0_33 s_140b25aa0_0
#define s_144a0dbe0_34 s_14000a690_32
#define s_144a0dbe0_36 s_14311e900_0
#define s_144a0dbe0_37 s_14061c460_0
#define s_144a0dbe0_38 s_14311e900_0
#define s_144a0dff0_32 s_140001440_32
#define s_144a0dff0_33 s_140b44540_33
#define s_1449f78d0_0 s_1400016d0_33
#define s_144fe3470_1 s_1400016d0_33

struct s_144a0bec0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[1424];
    uint16_t f0x5d0_16;
    uint8_t _pad_0x5d2[6];
    uint16_t f0x5d8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0bec0_32) == 1498, "");
struct s_144a0c6c0_32 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[3816];
    uint32_t f0x15f0_32;
    uint8_t _pad_0x15f4[20];
    union { uint32_t f0x1608_32; float f0x1608_f32; };
    uint8_t _pad_0x160c[189548];
    union { uint32_t f0x2fa78_32; float f0x2fa78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0c6c0_32) == 195196, "");
struct s_144a0cae0_33 {
    uint8_t _pad_0x0[16008];
    uint64_t f0x3e88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0cae0_33) == 16016, "");
struct s_144a0cae0_34 {
    uint8_t _pad_0x0[173248];
    union { uint32_t f0x2a4c0_32; float f0x2a4c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0cae0_34) == 173252, "");
struct s_144a0cca0_32 {
    uint8_t _pad_0x0[16008];
    uint64_t f0x3e88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0cca0_32) == 16016, "");
struct s_144a0cca0_33 {
    uint8_t _pad_0x0[173248];
    uint32_t f0x2a4c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0cca0_33) == 173252, "");
struct s_144a0e150_0 {
    uint8_t _pad_0x0[323];
    uint8_t f0x143_8;
    uint8_t _pad_0x144[405];
    uint8_t f0x2d9_8;
    uint8_t _pad_0x2da[430];
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0e150_0) == 1164, "");
#define s_144a0d610_32 class_14632f570
#define s_144a0c190_0 class_1463ca1c0
#define s_144a0c1f0_0 class_1463ca1c0
#define s_144a0c430_0 class_1463ca1c0
#define s_144a0c8f0_0 class_1463ca1c0
#define s_144a0ccd0_0 class_1463ca1c0
#define s_144a0cee0_0 class_1463ca1c0
#define s_144a0d2c0_0 class_1463ca1c0
#define s_144a0d330_0 class_1463ca1c0
#define s_144a0d610_0 class_1463ca1c0
#define s_144a0d7f0_0 class_1463ca1c0
#define s_144a0d880_0 class_1463ca1c0
#define s_144a0db20_0 class_1463ca1c0
#define s_144a0c8f0_32 class_146628a10
#define s_144a0ccd0_32 class_146628a10
#define s_144a0d030_32 class_146628a10
#define s_144a0d610_35 class_146628a10
#define s_144a0bfa0_0 class_1466b2bf0
#define s_144a0c140_0 class_1466b2bf0
#define s_144a0c470_0 class_1466b2bf0
#define s_144a0c6c0_0 class_1466b2bf0
#define s_144a0cae0_0 class_1466b2bf0
#define s_144a0d030_0 class_1466b2bf0
#define s_144a0d320_0 class_1466b2bf0
#define s_144a0da40_0 class_1466b2bf0
#define s_144a0dbe0_0 class_1466b2bf0
#define s_144a0e030_0 class_1466b2bf0

struct class_1466b2bf0;
struct class_146714218;
struct class_146714220;
struct s_1400016d0_33;
#define s_1449f7c50_0 class_1466beb80
struct class_1466beb80;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_144a0e150_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_144a0bec0(uint32_t a1, uint8_t a2, uint32_t a3);
uint64_t sub_144a0bfa0(struct class_1466b2bf0 *a1, struct s_144a0bfa0_1 *a2);
void sub_144a0c140(struct class_1466b2bf0 *a1, struct s_144a0c140_1 *a2);
void sub_144a0c190(struct class_1466b2bf0 *a1, struct s_144a0d7f0_1 *a2);
void sub_144a0c1f0(struct class_1466b2bf0 *a1, uint8_t a2);
void sub_144a0c430(struct class_1466b2bf0 *a1, struct s_144a0d7f0_1 *a2);
void sub_144a0c470(struct class_1466b2bf0 *a1, struct s_144a0c470_1 *a2);
void sub_144a0c6c0(struct class_1466b2bf0 *a1, struct s_144a0c6c0_1 *a2);
void sub_144a0c8f0(struct class_1466b2bf0 *a1);
void sub_144a0cae0(struct class_1466b2bf0 *a1, struct s_144a0cae0_1 *a2);
void sub_144a0cca0(uint32_t a1);
void sub_144a0ccd0(struct class_1466b2bf0 *a1, void *a2, uint64_t a3);
void sub_144a0cee0(struct class_1466b2bf0 *a1, struct s_144a0cee0_1 *a2);
void sub_144a0d030(struct class_1466b2bf0 *a1, void *a2);
void sub_144a0d2c0(struct class_1466b2bf0 *a1, struct s_144a0d7f0_1 *a2);
void sub_144a0d320(struct class_1466b2bf0 *a1);
void sub_144a0d330(struct class_1466b2bf0 *a1, struct s_144a0d330_1 *a2);
void sub_144a0d610(struct class_1466b2bf0 *a1, struct s_144a0d610_1 *a2);
void sub_144a0d7c0(uint32_t a1);
int32_t sub_144a0d7f0(struct class_1466b2bf0 *a1, struct s_144a0d7f0_1 *a2);
uint64_t sub_144a0d880(struct class_1466b2bf0 *a1, uint32_t a2);
void sub_144a0d920(struct class_1466b2bf0 *a1, uint8_t a2, struct class_146714218 *a3, struct class_146714220 *a4);
int32_t sub_144a0d990(struct class_1466b2bf0 *a1, struct s_144a0d990_1 *a2);
void sub_144a0da40(struct class_1466b2bf0 *a1, struct s_144a0da40_1 *a2, uint64_t a3);
float sub_144a0db00(float a1);
void sub_144a0db20(struct class_1466b2bf0 *a1, struct s_144fe3470_1 *a2, uint128_t a3, uint8_t a4);
int32_t sub_144a0dbe0(struct class_1466b2bf0 *a1, struct s_144a0dbe0_1 *a2);
void *sub_144a0dff0(uint32_t a1);
void sub_144a0e030(struct class_1466b2bf0 *a1, void *a2);
int8_t sub_144a0e150(struct s_144a0e150_0 *a1);
int8_t sub_144a0e170(struct s_1449f78d0_0 *a1, struct s_1449f7c50_0 *a2);
uint64_t sub_144a0e1b0(struct s_144a0e1b0_0 *a1);

#ifdef __cplusplus
}
#endif
