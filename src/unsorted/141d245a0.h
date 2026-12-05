#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d245a0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d245a0_0) == 96, "");

struct s_141d245a0_0;

void sub_141d245a0(struct s_141d245a0_0 *a1);

#ifdef __cplusplus
}
#endif
