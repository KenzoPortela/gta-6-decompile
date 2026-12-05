#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428ede90_0 s_140668cc0_0
#define s_140668cc0_0 s_140007b80_0

struct s_1428ede90_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428ede90_1) == 32, "");

struct s_140007b80_0;
struct s_1428ede90_1;

uint128_t sub_1428ede90(struct s_1428ede90_0 *a1, struct s_1428ede90_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
