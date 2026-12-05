#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438e43b0_1 s_1400016d0_33
#define s_1438e4670_2 s_1400016d0_33
#define s_1438e48f0_0 s_1400016d0_33
#define s_1438e4c80_0 s_1400016d0_33
#define s_1438e4670_34 s_14002cd70_0
#define s_1438e4670_36 s_14002eb40_35
#define s_1438e4670_35 s_140038650_32
#define s_1438e3e30_0 s_1402c8c70_0
#define s_1438e5300_0 s_1402c8c70_0
#define s_1438e3d70_0 s_140014c20_0
#define s_1438e3e30_1 s_1400044d0_32
#define s_1438e3e30_2 s_140de2240_33
#define s_1438e4210_1 s_1400044d0_32
#define s_1438e4210_2 s_1400d0d50_35
#define s_1438e4210_3 s_1400044d0_32
#define s_1438e43b0_32 s_140007210_32
#define s_1438e43b0_33 s_140007210_32
#define s_1438e43b0_34 s_140007210_32
#define s_1438e4670_32 s_140007210_32
#define s_1438e4670_33 s_140007210_32
#define s_1438e4670_37 s_140007210_32
#define s_1438e48f0_32 s_140007210_32
#define s_1438e48f0_33 s_140007210_32
#define s_1438e4c80_32 s_140007210_32

struct s_1438e4210_0 {
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[40];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e4210_0) == 84, "");
struct s_1438e43b0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[16];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e43b0_0) == 44, "");
struct s_1438e5300_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[8];
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e5300_2) == 62, "");

struct class_1465121d0;
struct s_140014c20_0;
struct s_1402c8c70_0;
struct s_1400044d0_32;
struct s_140de2240_33;
struct s_1438e4210_0;
struct s_1400044d0_32;
struct s_1400d0d50_35;
struct s_1400044d0_32;
struct s_1438e43b0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1402c8c70_0;
struct s_1438e5300_2;

uint128_t sub_1438e3d70(struct s_1438e3d70_0 *a1, void *a2);
int8_t sub_1438e3dc0(uint8_t a1, uint8_t a2, void *a3, float a4);
float sub_1438e3e30(struct s_1438e3e30_0 *a1, struct s_1438e3e30_1 *a2, struct s_1438e3e30_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint32_t a9);
void sub_1438e3f50(void *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint32_t a6);
void sub_1438e3fc0(float a1, float a2, void *a3, void *a4, uint64_t a5, uint32_t a6);
void sub_1438e4020(float a1, float a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
void sub_1438e4070(float a1, void *a2, void *a3, float a4, uint64_t a5);
void sub_1438e40c0(float a1, float a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9);
void sub_1438e4120(float a1, float a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7);
void sub_1438e41a0(float a1, float a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8);
void sub_1438e4210(struct s_1438e4210_0 *a1, struct s_1438e4210_1 *a2, struct s_1438e4210_2 *a3, struct s_1438e4210_3 *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8);
void sub_1438e43b0(struct s_1438e43b0_0 *a1, struct s_1438e43b0_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6);
void sub_1438e4670(void *a1, void *a2, struct s_1438e4670_2 *a3);
uint64_t sub_1438e48f0(struct s_1438e48f0_0 *a1, void *a2);
void sub_1438e4ba0(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
uint64_t sub_1438e4c80(struct s_1438e4c80_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4);
void sub_1438e5300(struct s_1438e5300_0 *a1, struct class_1465121d0 *a2, struct s_1438e5300_2 *a3);

#ifdef __cplusplus
}
#endif
