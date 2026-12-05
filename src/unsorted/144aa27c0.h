#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa27c0_32 s_140080cb0_32

struct s_144aa27c0_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1152];
    uint32_t f0x554_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa27c0_33) == 1368, "");

void sub_144aa27c0(void *a1, float a2);

#ifdef __cplusplus
}
#endif
