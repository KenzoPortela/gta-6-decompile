#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1412880a0_0 {
    uint8_t _pad_0x0[1808];
    uint64_t f0x710_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412880a0_0) == 1816, "");

struct s_1412880a0_0;

void sub_1412880a0(struct s_1412880a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
