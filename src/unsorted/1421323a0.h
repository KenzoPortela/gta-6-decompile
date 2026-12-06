#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421323a0_16 s_140f06460_71
#define s_1421323a0_32 s_140001440_32
#define s_1421323a0_34 s_140f06460_71
#define s_144db7a60_0 s_140214df0_32

struct s_1421323a0_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421323a0_33) == 7864, "");

struct s_140214df0_32;

extern uint32_t g_149fefa64;

void sub_1421323a0(struct s_144db7a60_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
