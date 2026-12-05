#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422ddfd0_0 {
    uint8_t _pad_0x0[1008];
    uint64_t f0x3f0_64;
    uint8_t _pad_0x3f8[196];
    uint32_t f0x4bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ddfd0_0) == 1216, "");

struct s_1422ddfd0_0;

void sub_1422ddfd0(struct s_1422ddfd0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
