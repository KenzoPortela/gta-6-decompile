#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141858dc0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141858dc0_0) == 56, "");

struct s_141858dc0_0;

void sub_141858dc0(struct s_141858dc0_0 *a1, void *a2, uint64_t a3, uint32_t a4);
void sub_141858df0(uint64_t a1, fn_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
