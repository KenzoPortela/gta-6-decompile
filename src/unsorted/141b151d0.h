#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b151d0_0 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[12];
    uint32_t f0x1ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b151d0_0) == 432, "");

struct s_141b151d0_0;

void sub_141b151d0(struct s_141b151d0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
