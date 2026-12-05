#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144a19940_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1137];
    uint8_t f0x545_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a19940_0) == 1350, "");

struct s_144a19940_0;

void sub_144a19940(struct s_144a19940_0 *a1);

#ifdef __cplusplus
}
#endif
