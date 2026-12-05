#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d6e6a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d6e6a0_0) == 32, "");

struct s_141d6e6a0_0;

void sub_141d6e6a0(struct s_141d6e6a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
