#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141acb940_32 s_140025f40_2

struct s_141acb940_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[18];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acb940_0) == 32, "");

struct s_141acb940_0;

uint128_t sub_141acb940(struct s_141acb940_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
