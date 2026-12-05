#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14591e5d0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint32_t f0x39_32;
    uint8_t f0x3d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14591e5d0_0) == 62, "");

struct s_14591e5d0_0;

void sub_14591e5c0(uint64_t a1, struct s_14591e5d0_0 *a2);
struct s_14591e5d0_0 *sub_14591e5d0(struct s_14591e5d0_0 *a1);

#ifdef __cplusplus
}
#endif
