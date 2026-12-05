#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ed6d10_0 {
    uint8_t _pad_0x0[2016];
    uint64_t f0x7e0_64;
    uint32_t f0x7e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed6d10_0) == 2028, "");

struct s_145ed6d10_0;

uint128_t sub_145ed6d10(struct s_145ed6d10_0 *a1);

#ifdef __cplusplus
}
#endif
