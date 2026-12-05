#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ab15d0_0 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[2048];
    uint32_t f0xa18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ab15d0_0) == 2588, "");

struct s_142ab15d0_0;

void *sub_142ab15d0(struct s_142ab15d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
