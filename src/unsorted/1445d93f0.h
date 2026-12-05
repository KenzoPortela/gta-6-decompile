#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1445d93f0_0 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t _pad_0x22[38];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d93f0_0) == 88, "");

struct s_1445d93f0_0;

void sub_1445d93f0(struct s_1445d93f0_0 *a1);

#ifdef __cplusplus
}
#endif
