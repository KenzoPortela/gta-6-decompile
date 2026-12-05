#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438e5d50_0 s_1402c8c70_0
#define s_1438e6380_0 s_143826fa0_37
#define s_1438e6e40_0 s_143826fa0_37
#define s_1438e62e0_0 s_1438e38b0_0
#define s_1438e6470_1 s_1400d0d50_35

struct s_1438e5d50_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[24];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[9];
    uint8_t f0x3d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e5d50_2) == 62, "");
struct s_1438e6470_0 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e6470_0) == 44, "");
struct s_1438e6e40_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[12];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[9];
    uint8_t f0x3d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e6e40_2) == 62, "");

struct class_1465118d0;
struct class_1465121d0;
struct s_1402c8c70_0;
struct s_1438e5d50_2;
struct s_1438e38b0_0;
struct s_143826fa0_37;
struct s_1438e6470_0;
struct s_1400d0d50_35;
struct s_143826fa0_37;
struct s_1438e6e40_2;

void sub_1438e5d50(struct s_1438e5d50_0 *a1, struct class_1465118d0 *a2, struct s_1438e5d50_2 *a3, float a4, uint32_t a5, uint32_t a6);
void sub_1438e62e0(struct s_1438e62e0_0 *a1, struct class_1465118d0 *a2, void *a3, void *a4, uint64_t a5);
uint128_t sub_1438e6380(struct s_1438e6380_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11);
void sub_1438e6470(struct s_1438e6470_0 *a1, struct s_1438e6470_1 *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint64_t a9);
uint128_t sub_1438e6ce0(float a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6);
void sub_1438e6d30(float a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6);
void sub_1438e6de0(float a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6);
uint64_t sub_1438e6e40(struct s_1438e6e40_0 *a1, struct class_1465121d0 *a2, struct s_1438e6e40_2 *a3, float a4, uint8_t a5, uint32_t a6);
void sub_1438e7450(void *a1, float a2, float a3, uint8_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
