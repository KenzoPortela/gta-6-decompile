#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f18040_0 {
    uint8_t _pad_0x0[2];
    uint64_t f0x2_64;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f18040_0) == 24, "");

struct s_145f18040_0;

void sub_145f18040(struct s_145f18040_0 *a1);

#ifdef __cplusplus
}
#endif
