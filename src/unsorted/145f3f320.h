#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f3f320_1 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3f320_1) == 48, "");

struct s_145f3f320_1;

void sub_145f3f320(uint64_t a1, struct s_145f3f320_1 *a2);

#ifdef __cplusplus
}
#endif
