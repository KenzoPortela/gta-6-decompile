#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144513000_1 s_140007b80_0
#define s_144513000_32 s_140001440_32

struct s_144513000_33 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144513000_33) == 4256, "");

struct s_140007b80_0;

void sub_144513000(uint8_t a1, struct s_144513000_1 *a2);

#ifdef __cplusplus
}
#endif
