#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f3e200_1 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3e200_1) == 168, "");

struct s_145f3e200_1;

void sub_145f3e200(uint64_t a1, struct s_145f3e200_1 *a2);

#ifdef __cplusplus
}
#endif
