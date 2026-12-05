#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b6b6b0_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[357];
    uint8_t f0x1b1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6b6b0_0) == 434, "");

struct s_141b6b6b0_0;

extern uint32_t g_149df77d0;

void sub_141b6b6b0(struct s_141b6b6b0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
