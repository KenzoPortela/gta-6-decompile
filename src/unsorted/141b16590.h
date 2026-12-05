#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b16590_0 {
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b16590_0) == 296, "");

struct s_141b16590_0;

void sub_141b16590(struct s_141b16590_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
