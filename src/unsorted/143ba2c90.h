#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ba2c90_0 {
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[56];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ba2c90_0) == 196, "");

struct s_143ba2c90_0;

uint128_t sub_143ba2c90(struct s_143ba2c90_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
