#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440eaaf0_32 s_1400016d0_33
#define s_1440eaaf0_0 s_14049c2d0_0

struct s_1440eaaf0_1 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440eaaf0_1) == 233, "");

struct s_14049c2d0_0;
struct s_1440eaaf0_1;

void sub_1440eaaf0(struct s_1440eaaf0_0 *a1, struct s_1440eaaf0_1 *a2);

#ifdef __cplusplus
}
#endif
