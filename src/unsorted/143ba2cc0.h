#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ba2cc0_0 {
    uint8_t _pad_0x0[132];
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[52];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint8_t _pad_0xc0[4];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ba2cc0_0) == 200, "");

struct s_143ba2cc0_0;

uint128_t sub_143ba2cc0(struct s_143ba2cc0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
