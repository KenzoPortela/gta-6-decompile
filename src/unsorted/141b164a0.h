#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b164a0_0 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[40];
    uint8_t f0x1a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b164a0_0) == 417, "");

struct s_141b164a0_0;

void sub_141b164a0(struct s_141b164a0_0 *a1);

#ifdef __cplusplus
}
#endif
