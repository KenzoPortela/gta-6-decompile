#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142596a10_0 {
    uint8_t _pad_0x0[92240];
    uint64_t f0x16850_64;
    uint32_t f0x16858_32;
    uint32_t f0x1685c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142596a10_0) == 92256, "");

struct s_142596a10_0;

void sub_142596a10(struct s_142596a10_0 *a1);

#ifdef __cplusplus
}
#endif
