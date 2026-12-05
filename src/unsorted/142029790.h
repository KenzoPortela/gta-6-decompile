#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142029790_0 s_1400016d0_33
#define s_142029790_33 s_14000e2a0_37

struct s_142029790_32 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142029790_32) == 4288, "");

struct s_1400016d0_33;

void sub_142029790(struct s_142029790_0 *a1, float a2, void *a3);

#ifdef __cplusplus
}
#endif
