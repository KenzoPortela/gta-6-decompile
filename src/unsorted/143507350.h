#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143507350_2 s_1400016d0_33
#define s_143507350_33 s_1403e5690_33

struct s_143507350_0 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[156];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143507350_0) == 244, "");
struct s_143507350_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[671];
    uint8_t f0x2b0_8;
    uint8_t _pad_0x2b1[127];
    uint32_t f0x330_32;
    uint8_t f0x334_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143507350_32) == 821, "");

struct s_143507350_0;
struct s_1400016d0_33;

float sub_143507350(struct s_143507350_0 *a1, void *a2, struct s_143507350_2 *a3);

#ifdef __cplusplus
}
#endif
