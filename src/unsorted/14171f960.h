#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14171f960_32 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171f960_32) == 496, "");

void *sub_14171f960(uint32_t a1);

#ifdef __cplusplus
}
#endif
