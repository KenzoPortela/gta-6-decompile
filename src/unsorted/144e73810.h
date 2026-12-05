#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144e73820_0 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e73820_0) == 212, "");

struct s_144e73820_0;

void sub_144e73810(void *a1);
void sub_144e73820(struct s_144e73820_0 *a1);

#ifdef __cplusplus
}
#endif
