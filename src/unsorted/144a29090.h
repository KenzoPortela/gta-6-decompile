#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a29090_2 s_1400016d0_33
#define s_144a29090_32 s_140007210_32
#define s_144a29090_33 s_14004d3c0_1

struct s_144a29090_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a29090_0) == 32, "");

struct s_144a29090_0;
struct s_1400016d0_33;

uint128_t sub_144a29090(struct s_144a29090_0 *a1, void *a2, struct s_144a29090_2 *a3);

#ifdef __cplusplus
}
#endif
