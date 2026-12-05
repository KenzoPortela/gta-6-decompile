#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1452503d0_0 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[548];
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452503d0_0) == 660, "");

struct s_1452503d0_0;

void *sub_1452503d0(struct s_1452503d0_0 *a1);

#ifdef __cplusplus
}
#endif
