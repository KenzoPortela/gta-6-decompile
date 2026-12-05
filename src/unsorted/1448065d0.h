#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448065d0_1 s_144806590_1
#define s_144806590_1 s_140007b80_0

struct s_1448065d0_0 {
    uint8_t _pad_0x0[20];
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448065d0_0) == 36, "");

struct s_1448065d0_0;
struct s_140007b80_0;

uint128_t sub_1448065d0(struct s_1448065d0_0 *a1, struct s_1448065d0_1 *a2);

#ifdef __cplusplus
}
#endif
