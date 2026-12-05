#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa1e20_0 s_140007b80_0
#define s_144aa1e20_33 s_142f38c30_34
#define s_144aa1e20_34 s_14000bb80_33
#define s_144aa1e20_35 s_1400535c0_34

struct s_144aa1e20_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa1e20_32) == 160, "");

struct s_140007b80_0;

void sub_144aa1e20(struct s_144aa1e20_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
