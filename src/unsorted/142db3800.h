#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142db3800_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[22223];
    uint32_t f0x56e0_32;
    uint64_t f0x56e4_64;
    uint8_t _pad_0x56ec[2124];
    uint32_t f0x5f38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db3800_0) == 24380, "");

struct s_142db3800_0;

void sub_142db3800(struct s_142db3800_0 *a1);

#ifdef __cplusplus
}
#endif
