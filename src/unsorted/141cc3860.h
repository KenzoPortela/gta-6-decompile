#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cc3860_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc3860_0) == 24, "");

struct s_141cc3860_0;

void *sub_141cc3860(struct s_141cc3860_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
