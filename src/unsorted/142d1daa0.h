#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142d1daa0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1daa0_1) == 28, "");

struct s_142d1daa0_1;

extern const uint8_t g_146370010[];

void sub_142d1daa0(uint64_t a1, struct s_142d1daa0_1 *a2);

#ifdef __cplusplus
}
#endif
