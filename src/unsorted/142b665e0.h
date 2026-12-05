#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b665e0_0 {
    uint8_t _pad_0x0[635];
    uint8_t f0x27b_8;
    uint8_t _pad_0x27c[792];
    uint32_t f0x594_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b665e0_0) == 1432, "");

struct s_142b665e0_0;

void sub_142b665e0(struct s_142b665e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
