#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142d75100_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d75100_0) == 28, "");

struct s_142d75100_0;

void sub_142d75100(struct s_142d75100_0 *a1, uint64_t a2, uint128_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
