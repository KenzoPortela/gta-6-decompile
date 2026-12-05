#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a9c9d0_0 s_140007b80_0
#define s_144a9c9d0_32 s_140001440_32
#define s_144a9c9d0_34 s_1406f1cc0_33

struct s_144a9c9d0_33 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a9c9d0_33) == 224, "");

struct s_140007b80_0;

void sub_144a9c9d0(struct s_144a9c9d0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
