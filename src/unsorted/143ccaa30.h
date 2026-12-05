#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ccaa30_0 {
    uint8_t _pad_0x0[12648];
    uint64_t f0x3168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ccaa30_0) == 12656, "");

struct s_143ccaa30_0;

void *sub_143ccaa30(struct s_143ccaa30_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
