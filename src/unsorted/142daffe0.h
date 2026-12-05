#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142daffe0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142daffe0_32) == 16, "");

void sub_142daffe0(void *a1, uint32_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
