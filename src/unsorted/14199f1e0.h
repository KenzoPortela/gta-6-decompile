#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14199f1e0_0 {
    uint8_t _pad_0x0[8040];
    uint64_t f0x1f68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199f1e0_0) == 8048, "");

struct s_14199f1e0_0;

uint128_t sub_14199f1e0(struct s_14199f1e0_0 *a1);

#ifdef __cplusplus
}
#endif
