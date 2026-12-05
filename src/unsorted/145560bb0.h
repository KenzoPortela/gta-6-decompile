#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145560bb0_0 {
    uint8_t _pad_0x0[92448];
    uint64_t f0x16920_64;
    uint64_t f0x16928_64;
    uint8_t _pad_0x16930[4];
    uint32_t f0x16934_32;
    uint16_t f0x16938_16;
    uint16_t f0x1693a_16;
    uint8_t _pad_0x1693c[4];
    uint64_t f0x16940_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145560bb0_0) == 92488, "");

struct s_145560bb0_0;

void sub_145560bb0(struct s_145560bb0_0 *a1);

#ifdef __cplusplus
}
#endif
