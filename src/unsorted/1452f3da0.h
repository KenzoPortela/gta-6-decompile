#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1452f3da0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[63];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[20];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f3da0_0) == 108, "");

struct s_1452f3da0_0;

float sub_1452f3da0(struct s_1452f3da0_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
