#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b571f0_32 s_140040120_33
#define s_141b571f0_33 s_1400262f0_0

struct s_141b571f0_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b571f0_0) == 208, "");

struct s_141b571f0_0;

void sub_141b571f0(struct s_141b571f0_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
