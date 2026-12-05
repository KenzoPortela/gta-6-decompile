#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143dcc7a0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[244];
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dcc7a0_0) == 257, "");

struct s_143dcc7a0_0;

struct s_143dcc7a0_0 *sub_143dcc7a0(struct s_143dcc7a0_0 *a1);

#ifdef __cplusplus
}
#endif
