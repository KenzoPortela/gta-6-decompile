#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141244dc0_32 s_14021f5d0_32
#define s_141244dc0_34 s_140006c10_32

struct s_141244dc0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141244dc0_33) == 36, "");

void sub_141244dc0(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
