#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142bc55a0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc55a0_0) == 16, "");

struct s_142bc55a0_0;

void sub_142bc55a0(struct s_142bc55a0_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
