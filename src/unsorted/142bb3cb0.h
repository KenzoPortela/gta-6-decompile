#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142bb3cb0_0 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[2];
    uint8_t f0x26_8;
    uint8_t _pad_0x27[2];
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb3cb0_0) == 42, "");

struct s_142bb3cb0_0;

uint128_t sub_142bb3cb0(struct s_142bb3cb0_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
