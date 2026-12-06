#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144a63350_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a63350_0) == 16, "");

struct s_144a63350_0;

uint64_t sub_144a63350(struct s_144a63350_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
