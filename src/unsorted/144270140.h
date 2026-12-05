#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144270140_0 s_140007f80_0
#define s_1442701c0_0 s_140007f80_0
#define s_1442701c0_32 s_144270140_32
#define s_1442701c0_33 s_1411ae720_33

struct s_144270140_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144270140_32) == 64, "");

struct class_1465bfb50;

void sub_144270140(struct class_1465bfb50 *a1);
float sub_1442701c0(struct class_1465bfb50 *a1, void *a2);

#ifdef __cplusplus
}
#endif
