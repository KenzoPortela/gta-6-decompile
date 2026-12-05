#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438e77a0_32 s_140060340_1
#define s_1438e7ad0_32 s_140218480_32
#define s_1438e7ad0_33 s_1400044d0_32

struct s_1438e77a0_0 {
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
    union { uint32_t f0x228_32; float f0x228_f32; };
    union { uint32_t f0x22c_32; float f0x22c_f32; };
    union { uint32_t f0x230_32; float f0x230_f32; };
    union { uint32_t f0x234_32; float f0x234_f32; };
    union { uint32_t f0x238_32; float f0x238_f32; };
    uint32_t f0x23c_32;
    uint8_t _pad_0x240[72];
    uint8_t f0x288_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e77a0_0) == 649, "");
struct s_1438e77a0_1 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[60];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e77a0_1) == 100, "");
struct s_1438e7ad0_1 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[28];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e7ad0_1) == 56, "");

struct s_1438e77a0_0;
struct s_1438e77a0_1;
struct s_1438e7ad0_1;

extern const uint8_t g_14651c2c0[];

float sub_1438e77a0(struct s_1438e77a0_0 *a1, struct s_1438e77a0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9);
void sub_1438e7ad0(void *a1, struct s_1438e7ad0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7);
float sub_1438e8080(float a1, uint128_t a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9);
int32_t sub_1438e8640(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
