#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143558370_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[136];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143558370_0) == 184, "");

struct s_143558370_0;

uint128_t sub_143558370(struct s_143558370_0 *a1);

#ifdef __cplusplus
}
#endif
