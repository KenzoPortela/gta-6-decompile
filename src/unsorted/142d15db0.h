#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d15db0_32 s_14001b020_1

struct s_142d15db0_0 {
    uint8_t _pad_0x0[988];
    uint32_t f0x3dc_32;
    uint64_t f0x3e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d15db0_0) == 1000, "");

struct s_142d15db0_0;

void sub_142d15db0(struct s_142d15db0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
