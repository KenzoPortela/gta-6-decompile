#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142bd0d30_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bd0d30_32) == 72, "");

void *sub_142bd0d30(uint64_t a1);

#ifdef __cplusplus
}
#endif
