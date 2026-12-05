#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141dc7750_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dc7750_32) == 68, "");

extern uint8_t g_14840dc68[];

void sub_141dc7750(uint32_t a1);

#ifdef __cplusplus
}
#endif
