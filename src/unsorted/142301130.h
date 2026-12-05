#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142301130_1 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142301130_1) == 264, "");

struct s_142301130_1;

void sub_142301130(uint64_t a1, struct s_142301130_1 *a2);

#ifdef __cplusplus
}
#endif
