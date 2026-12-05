#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418e6d10_32 {
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e6d10_32) == 512, "");

void *sub_1418e6d10(uint32_t a1);

#ifdef __cplusplus
}
#endif
