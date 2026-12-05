#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f3e150_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3e150_1) == 72, "");

struct s_145f3e150_1;

void sub_145f3e150(uint64_t a1, struct s_145f3e150_1 *a2);

#ifdef __cplusplus
}
#endif
