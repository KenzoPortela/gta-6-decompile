#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1447d3060_0 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[60];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447d3060_0) == 204, "");

struct s_1447d3060_0;

uint128_t sub_1447d3060(struct s_1447d3060_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
