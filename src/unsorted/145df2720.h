#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145df2720_32 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint8_t _pad_0x168[8];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145df2720_32) == 372, "");

int32_t sub_145df2720(uint64_t a1);

#ifdef __cplusplus
}
#endif
