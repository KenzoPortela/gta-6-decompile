#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444eda30_0 s_140007b80_0
#define s_1444eda30_32 s_140001440_32
#define s_1444eda30_34 s_140ad11c0_0

struct s_1444eda30_33 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444eda30_33) == 4256, "");

struct s_140007b80_0;

void sub_1444eda30(struct s_1444eda30_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
