#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455b9140_0 {
    uint8_t _pad_0x0[136];
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b9140_0) == 156, "");

struct s_1455b9140_0;

uint128_t sub_1455b9140(struct s_1455b9140_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
