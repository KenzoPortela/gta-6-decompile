#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144db86a0_0 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[1];
    uint8_t f0x45_8;
    uint8_t f0x46_8;
    uint8_t _pad_0x47[1];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144db86a0_0) == 76, "");

struct s_144db86a0_0;

float sub_144db86a0(struct s_144db86a0_0 *a1, uint128_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
