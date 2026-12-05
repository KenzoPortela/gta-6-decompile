#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14322b940_0 {
    uint8_t _pad_0x0[196];
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[627];
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14322b940_0) == 828, "");

struct s_14322b940_0;

uint128_t sub_14322b940(struct s_14322b940_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
