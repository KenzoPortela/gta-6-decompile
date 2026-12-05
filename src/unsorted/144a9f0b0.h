#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a9f0b0_0 s_140007b80_0
#define s_144a9f0b0_32 s_140001440_32
#define s_144a9f0b0_33 s_14000bb80_33

struct s_144a9f0b0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[103];
    uint8_t f0x6f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a9f0b0_34) == 112, "");

struct s_140007b80_0;

void sub_144a9f0b0(struct s_144a9f0b0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
