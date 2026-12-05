#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14515d910_32 {
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64;
    uint64_t f0x328_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515d910_32) == 816, "");

void *sub_14515d910(uint32_t a1);

#ifdef __cplusplus
}
#endif
