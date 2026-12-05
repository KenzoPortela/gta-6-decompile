#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455bd6a0_0 {
    uint8_t _pad_0x0[220];
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bd6a0_0) == 240, "");

struct s_1455bd6a0_0;

float sub_1455bd6a0(struct s_1455bd6a0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
