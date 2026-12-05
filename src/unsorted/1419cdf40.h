#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419cdf40_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[108];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419cdf40_32) == 120, "");

void *sub_1419cdf40(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
