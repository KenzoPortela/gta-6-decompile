#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143826fa0_0 s_1400016d0_33
#define s_143826fa0_35 s_1400016d0_33
#define s_143827680_0 s_1400016d0_33
#define s_1438277f0_0 s_1400016d0_33
#define s_143826fa0_32 s_140104bc0_38
#define s_143826fa0_33 s_140003c30_33
#define s_143826fa0_36 s_1402c6290_90
#define s_143827680_32 s_140049ac0_32
#define s_143827680_34 s_1401bc110_34

struct s_143826fa0_34 {
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143826fa0_34) == 792, "");
struct s_143826fa0_37 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[24];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143826fa0_37) == 96, "");
struct s_1438272e0_0 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[650];
    uint16_t f0x2cd0_16;
    uint8_t f0x2cd2_8;
    uint8_t _pad_0x2cd3[69];
    uint16_t f0x2d18_16;
    uint8_t f0x2d1a_8;
    uint8_t _pad_0x2d1b[1];
    uint16_t f0x2d1c_16;
    uint8_t f0x2d1e_8;
    uint8_t _pad_0x2d1f[153];
    uint16_t f0x2db8_16;
    uint8_t f0x2dba_8;
    uint8_t _pad_0x2dbb[21];
    uint16_t f0x2dd0_16;
    uint8_t f0x2dd2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438272e0_0) == 11731, "");
struct s_143827680_33 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[36];
    union { uint32_t f0x90_32; float f0x90_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143827680_33) == 148, "");

struct class_1465121d0;
struct s_1438272e0_0;

uint64_t sub_143826fa0(struct class_1465121d0 *a1, float a2, float a3);
float sub_1438272e0(struct s_1438272e0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);
uint128_t sub_143827610(struct class_1465121d0 *a1, uint128_t a2);
void sub_143827680(struct class_1465121d0 *a1, void *a2, void *a3);
float sub_1438277d0(float a1);
int8_t sub_1438277f0(struct class_1465121d0 *a1);

#ifdef __cplusplus
}
#endif
