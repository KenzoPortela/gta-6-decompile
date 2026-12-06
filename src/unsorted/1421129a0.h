#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1421129a0_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421129a0_3) == 48, "");

struct s_1421129a0_3;

extern uint64_t g_149e48468;

void *class_146335e10__vf5(uint64_t a1, uint64_t a2, uint64_t a3, struct s_1421129a0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
