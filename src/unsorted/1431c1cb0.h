#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431c1e00_32 s_1431c1c00_32
#define s_1431c1d90_32 s_1431c1c00_33
#define s_1431c1cb0_32 s_140001440_32
#define s_1431c1d10_32 s_140001440_32

struct s_1431c1ee0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c1ee0_0) == 20, "");
#define s_1431c1d90_0 class_1463d5fc0
#define s_1431c1e00_0 class_1463d5fc0

struct class_1463d5fc0;
struct s_1431c1ee0_0;

float sub_1431c1d90(struct class_1463d5fc0 *a1);
uint128_t sub_1431c1e00(struct class_1463d5fc0 *a1);
float sub_1431c1ee0(struct s_1431c1ee0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
