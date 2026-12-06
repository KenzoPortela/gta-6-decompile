#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142de6330_32 s_140001440_32
#define s_142de6330_33 s_140007210_32
#define s_142de6330_34 s_1400019e0_34

struct s_142de6330_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142de6330_0) == 16, "");

struct s_142de6330_0;

uint64_t sub_142de6330(struct s_142de6330_0 *a1);

#ifdef __cplusplus
}
#endif
