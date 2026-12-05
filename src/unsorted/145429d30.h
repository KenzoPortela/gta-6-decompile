#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145429d30_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145429d30_32) == 24, "");

void *sub_145429d30(void *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
