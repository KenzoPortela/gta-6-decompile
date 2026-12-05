#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440eac60_32 s_1400016d0_33
#define s_1440eac60_0 s_14049c2d0_0

struct s_1440eac60_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440eac60_1) == 17, "");

struct s_14049c2d0_0;
struct s_1440eac60_1;

void sub_1440eac60(struct s_1440eac60_0 *a1, struct s_1440eac60_1 *a2);

#ifdef __cplusplus
}
#endif
