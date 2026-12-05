#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ff41a0_0 s_1405184c0_0
#define s_141ff41a0_32 s_1405184c0_32
#define s_141ff41a0_34 s_140088aa0_34

struct s_141ff41a0_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff41a0_33) == 2352, "");

struct s_1405184c0_0;

void sub_141ff41a0(struct s_141ff41a0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
