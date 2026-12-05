#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141680e70_32 {
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64;
    uint64_t f0x3a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141680e70_32) == 944, "");

void *sub_141680e70(uint32_t a1);

#ifdef __cplusplus
}
#endif
