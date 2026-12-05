#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa1320_0 s_140007b80_0
#define s_144aa1320_32 s_140001440_32

struct s_144aa1320_33 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa1320_33) == 208, "");

struct s_140007b80_0;

void sub_144aa1320(struct s_144aa1320_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
