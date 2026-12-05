#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414aa8e0_0 s_1400016d0_33
#define s_1414aa8e0_1 s_1400016d0_33
#define s_1414aa8e0_32 s_140001200_32
#define s_1414aa8e0_33 s_1400bf940_32
#define s_1414aa8e0_35 s_1401a3360_32
#define s_141246180_2 s_1400065c0_32

struct s_1414aa8e0_3 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[11];
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[28];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa8e0_3) == 92, "");
#define s_1414aa8e0_34 class_1463e5de0

struct s_1400065c0_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1414aa8e0_3;

extern uint32_t g_148765abc;

void sub_1414aa8e0(struct s_1414aa8e0_0 *a1, struct s_1414aa8e0_1 *a2, struct s_141246180_2 *a3, struct s_1414aa8e0_3 *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
