#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438e38b0_1 s_1400016d0_33
#define s_1438e3c70_2 s_1400016d0_33
#define s_1438e38b0_32 s_140007210_32
#define s_1438e38b0_33 s_140007210_32
#define s_1438e38b0_34 s_140007210_32
#define s_1438e3c70_33 s_141bf8bb0_40

struct s_1438e38b0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[40];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint32_t f0x84_32;
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e38b0_0) == 149, "");
#define s_1438e3c70_32 class_1463e5de0

struct class_146510ac0;
struct s_1438e38b0_0;

void sub_1438e38b0(struct s_1438e38b0_0 *a1, struct class_146510ac0 *a2, void *a3, void *a4, uint64_t a5);
uint128_t sub_1438e3bd0(void *a1, void *a2, void *a3);
uint128_t sub_1438e3c20(void *a1, void *a2, void *a3);
void sub_1438e3c70(void *a1, void *a2, struct class_146510ac0 *a3);
uint128_t sub_1438e3d10(void *a1, void *a2);
uint128_t sub_1438e3d40(uint128_t a1);

#ifdef __cplusplus
}
#endif
