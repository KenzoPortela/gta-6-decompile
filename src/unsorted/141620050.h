#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141620050_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620050_0) == 36, "");

struct s_141620050_0;

uint128_t sub_141620050(struct s_141620050_0 *a1);

#ifdef __cplusplus
}
#endif
