#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14527f5f0_0 {
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[20];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14527f5f0_0) == 144, "");

struct s_14527f5f0_0;

uint128_t sub_14527f5f0(struct s_14527f5f0_0 *a1, uint128_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
