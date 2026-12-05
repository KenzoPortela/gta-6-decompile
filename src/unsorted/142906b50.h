#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142906b50_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142906b50_0) == 64, "");

struct s_142906b50_0;

uint128_t sub_142906b50(struct s_142906b50_0 *a1);

#ifdef __cplusplus
}
#endif
