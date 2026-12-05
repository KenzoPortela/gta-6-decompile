#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fe12c0_0 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[8];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe12c0_0) == 296, "");

struct s_141fe12c0_0;

uint128_t sub_141fe12c0(struct s_141fe12c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
