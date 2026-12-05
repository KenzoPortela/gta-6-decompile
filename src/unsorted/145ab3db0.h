#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ab3db0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ab3db0_0) == 40, "");

struct s_145ab3db0_0;

struct s_145ab3db0_0 *sub_145ab3db0(struct s_145ab3db0_0 *a1);
uint128_t sub_145ab3de0(void);

#ifdef __cplusplus
}
#endif
