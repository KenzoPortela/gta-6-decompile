#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142bd3530_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bd3530_0) == 32, "");

struct s_142bd3530_0;

void sub_142bd3530(struct s_142bd3530_0 *a1);
void sub_142bd3560(void);
void sub_142bd3660(void);

#ifdef __cplusplus
}
#endif
