#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1434f3130_32 s_1405be620_42
#define s_1434f2fb0_0 s_140d26d90_32
#define s_1434f30a0_32 s_140d26d90_32
#define s_1434f37e0_32 s_140001440_32
#define s_1434f37e0_33 s_140091fc0_32
#define s_1434f37e0_34 s_14000e2a0_37
#define s_1434f3890_1 s_140001440_32
#define s_1434f3890_32 s_142f95120_32
#define s_1434f3aa0_32 s_140001550_32
#define s_1434f3aa0_33 s_140003a10_33
#define s_1434f3aa0_34 s_140003fc0_33
#define s_1411f0a40_1 s_1400016d0_33

struct s_1434f30a0_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[477];
    uint8_t f0x2b1_8;
    uint8_t _pad_0x2b2[14];
    uint64_t f0x2c0_64;
    uint8_t _pad_0x2c8[238];
    uint16_t f0x3b6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434f30a0_0) == 952, "");
struct s_1434f3130_0 {
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64;
    uint8_t _pad_0x2c8[236];
    uint16_t f0x3b4_16;
    uint16_t f0x3b6_16;
    uint8_t _pad_0x3b8[3];
    uint8_t f0x3bb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434f3130_0) == 956, "");
#define s_1434f3c80_0 class_1463ca1c0
#define s_1434f3890_0 class_146413570
#define s_1434f3aa0_0 class_146413570
#define s_1434f3c00_0 class_146413570
#define s_1434f3d10_0 class_146413570
#define s_1434f3e70_0 class_146413570
#define s_1434f3f50_0 class_146413570
#define s_1434f3fc0_0 class_146415950
#define s_1434f2e60_0 class_146415e10
#define s_1434f2e60_1 class_146415e10
#define s_1434f35f0_32 class_146628a10
#define s_1434f36c0_32 class_146628a10
#define s_1434f4010_32 class_146628a10

struct class_146415950;
struct class_146415e10;
#define s_1408b2e90_1 class_1461bf888
struct class_1461bf888;
struct s_1400016d0_33;
struct s_140d26d90_32;
struct s_1434f30a0_0;
struct s_1434f3130_0;
struct s_140001440_32;

extern const uint8_t g_146415950[];

void sub_1434f2e60(struct class_146415e10 *a1, struct class_146415e10 *a2);
void sub_1434f2f10(void);
void sub_1434f2f50(void *a1, uint128_t a2, struct s_1411f0a40_1 *a3);
int8_t sub_1434f2fb0(struct s_1434f2fb0_0 *a1, float a2);
int8_t sub_1434f30a0(struct s_1434f30a0_0 *a1, void *a2, void *a3);
int32_t sub_1434f3130(struct s_1434f3130_0 *a1, void *a2, uint64_t a3);
void sub_1434f32e0(int16_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void *sub_1434f3880(void *a1, void *a2);
int32_t sub_1434f3890(struct class_146415950 *a1, struct s_1434f3890_1 *a2);
int32_t sub_1434f3aa0(struct class_146415950 *a1, void *a2);
int32_t sub_1434f3c00(struct class_146415950 *a1, void *a2);
int32_t sub_1434f3c80(struct class_146415950 *a1);
int32_t sub_1434f3d10(struct class_146415950 *a1, void *a2);
void sub_1434f3e70(struct class_146415950 *a1, void *a2);
int32_t sub_1434f3f50(struct class_146415950 *a1);
void sub_1434f3fc0(struct class_146415950 *a1);

#ifdef __cplusplus
}
#endif
