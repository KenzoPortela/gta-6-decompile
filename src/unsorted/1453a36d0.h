#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453a36d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a36d0_0) == 40, "");

struct s_1453a36d0_0;

void *sub_1453a36d0(struct s_1453a36d0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
