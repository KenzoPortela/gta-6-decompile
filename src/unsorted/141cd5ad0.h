#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cd5ad0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd5ad0_0) == 32, "");

struct s_141cd5ad0_0;

void sub_141cd5ad0(struct s_141cd5ad0_0 *a1);

#ifdef __cplusplus
}
#endif
