#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455bd620_0 {
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bd620_0) == 220, "");

struct s_1455bd620_0;

float sub_1455bd620(struct s_1455bd620_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
