#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f3f590_1 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[80];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3f590_1) == 144, "");

struct s_145f3f590_1;

void sub_145f3f590(uint64_t a1, struct s_145f3f590_1 *a2);

#ifdef __cplusplus
}
#endif
