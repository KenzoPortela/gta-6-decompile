#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b8fab0_0 {
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b8fab0_0) == 76, "");

struct s_142b8fab0_0;

uint128_t sub_142b8fab0(struct s_142b8fab0_0 *a1, uint32_t a2, float a3);

#ifdef __cplusplus
}
#endif
