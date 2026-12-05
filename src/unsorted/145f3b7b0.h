#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f3b7b0_0 {
    uint8_t _pad_0x0[508];
    uint64_t f0x1fc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3b7b0_0) == 516, "");

struct s_145f3b7b0_0;

uint128_t sub_145f3b7b0(struct s_145f3b7b0_0 *a1);

#ifdef __cplusplus
}
#endif
