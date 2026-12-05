#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ba7aa0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[152];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[152];
    uint64_t f0x148_64;
    uint8_t _pad_0x150[152];
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ba7aa0_0) == 496, "");

struct s_145ba7aa0_0;

void *sub_145ba7aa0(struct s_145ba7aa0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
