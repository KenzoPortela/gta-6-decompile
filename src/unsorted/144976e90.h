#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144976e90_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[280];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144976e90_32) == 292, "");

void sub_144976e90(void *a1, int64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
