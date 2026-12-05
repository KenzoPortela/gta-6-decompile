#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143208f80_0 {
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[7408];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143208f80_0) == 7864, "");

struct s_143208f80_0;

int8_t sub_143208f80(struct s_143208f80_0 *a1);

#ifdef __cplusplus
}
#endif
