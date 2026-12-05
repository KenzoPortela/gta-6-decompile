#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f3f9bc_1 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3f9bc_1) == 128, "");

struct s_145f3f9bc_1;

void sub_145f3f9bc(uint64_t a1, struct s_145f3f9bc_1 *a2);

#ifdef __cplusplus
}
#endif
