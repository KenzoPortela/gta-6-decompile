#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420fde10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420fde10_0) == 32, "");

struct s_1420fde10_0;

uint64_t sub_1420fde10(struct s_1420fde10_0 *a1, float a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
