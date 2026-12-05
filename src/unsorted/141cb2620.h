#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cb2620_32 s_140001440_32
#define s_141cb2620_34 s_1400668b0_32

struct s_141cb2620_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb2620_33) == 72, "");

int8_t sub_141cb2620(void *a1);

#ifdef __cplusplus
}
#endif
