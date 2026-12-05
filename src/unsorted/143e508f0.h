#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e508f0_0 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[2];
    uint16_t f0x162_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e508f0_0) == 356, "");

struct s_143e508f0_0;

void sub_143e508f0(struct s_143e508f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
