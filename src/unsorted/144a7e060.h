#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144a7e060_32 {
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[144];
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a7e060_32) == 376, "");

void sub_144a7e060(void *a1);

#ifdef __cplusplus
}
#endif
