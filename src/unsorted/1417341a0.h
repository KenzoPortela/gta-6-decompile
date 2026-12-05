#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417341a0_0 s_1400016d0_33
#define s_1417341a0_1 s_1400016d0_33
#define s_1417341a0_32 s_1400bf940_32
#define s_1417341a0_34 s_1401a3360_32
#define s_141246180_2 s_1400065c0_32

struct s_1417341a0_3 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t _pad_0x8[44];
            uint16_t f0x34_16;
            uint8_t f0x36_8;
            uint8_t _pad_0x37[1];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[8];
            uint32_t f0x44_32;
            uint8_t _pad_0x48[8];
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417341a0_3) == 88, "");
#define s_1417341a0_33 class_1463e5de0

struct s_1400065c0_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1417341a0_3;

void sub_1417341a0(struct s_1417341a0_0 *a1, struct s_1417341a0_1 *a2, struct s_141246180_2 *a3, struct s_1417341a0_3 *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
