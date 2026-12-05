#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1437a17b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437a17b0_0) == 120, "");

struct s_1437a17b0_0;

void *sub_1437a17b0(struct s_1437a17b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
