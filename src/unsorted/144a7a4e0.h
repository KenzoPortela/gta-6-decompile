#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a7a4e0_32 s_140006000_32

struct s_144a7a4e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a7a4e0_0) == 16, "");

struct s_144a7a4e0_0;

int8_t sub_144a7a4e0(struct s_144a7a4e0_0 *a1, uint64_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
