#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144ad8b90_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad8b90_0) == 16, "");

struct s_144ad8b90_0;

extern uint8_t g_14a92eae2[];

void sub_144ad8b90(struct s_144ad8b90_0 *a1);

#ifdef __cplusplus
}
#endif
