#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141984f30_0 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141984f30_0) == 296, "");

struct s_141984f30_0;

void sub_141984f30(struct s_141984f30_0 *a1);

#ifdef __cplusplus
}
#endif
