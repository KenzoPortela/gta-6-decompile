#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f3e0e0_1 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3e0e0_1) == 160, "");

struct s_145f3e0e0_1;

void sub_145f3e0e0(uint64_t a1, struct s_145f3e0e0_1 *a2);

#ifdef __cplusplus
}
#endif
