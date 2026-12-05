#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b8f9a0_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[71];
    uint32_t f0x50_32;
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b8f9a0_0) == 88, "");

struct s_142b8f9a0_0;

uint128_t sub_142b8f9a0(struct s_142b8f9a0_0 *a1, uint32_t a2, float a3);

#ifdef __cplusplus
}
#endif
