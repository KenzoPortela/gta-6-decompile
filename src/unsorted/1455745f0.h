#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455745f0_2 s_1400016d0_33

struct s_1455745f0_0 {
    uint8_t _pad_0x0[2900];
    union { uint32_t f0xb54_32; float f0xb54_f32; };
    union { uint32_t f0xb58_32; float f0xb58_f32; };
    uint8_t _pad_0xb5c[24];
    union { uint32_t f0xb74_32; float f0xb74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455745f0_0) == 2936, "");
struct s_1455745f0_1 {
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[40];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455745f0_1) == 280, "");

struct s_1455745f0_0;
struct s_1455745f0_1;
struct s_1400016d0_33;

void sub_1455745f0(struct s_1455745f0_0 *a1, struct s_1455745f0_1 *a2, struct s_1455745f0_2 *a3, float a4);

#ifdef __cplusplus
}
#endif
