#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440fbfc0_0 {
    uint8_t _pad_0x0[3168];
    uint64_t f0xc60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440fbfc0_0) == 3176, "");

struct s_1440fbfc0_0;

uint128_t sub_1440fbfc0(struct s_1440fbfc0_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
