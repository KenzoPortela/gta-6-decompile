#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142e0f0b0_1 {
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[2];
    uint16_t f0x1c2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e0f0b0_1) == 452, "");

struct s_142e0f0b0_1;

void sub_142e0f0b0(uint64_t a1, struct s_142e0f0b0_1 *a2);

#ifdef __cplusplus
}
#endif
