#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143bf28d0_32 {
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[4];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bf28d0_32) == 424, "");

void *sub_143bf28d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
