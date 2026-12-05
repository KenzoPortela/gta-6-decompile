#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fcf770_32 s_14003a110_32
#define s_144e25680_0 s_1400016d0_33

struct s_141fcf770_2 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fcf770_2) == 72, "");

struct s_141fcf770_2;
struct s_1400016d0_33;

void sub_141fcf770(uint64_t a1, struct s_144e25680_0 *a2, struct s_141fcf770_2 *a3);

#ifdef __cplusplus
}
#endif
