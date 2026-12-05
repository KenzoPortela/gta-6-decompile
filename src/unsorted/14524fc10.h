#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14524fc10_1 s_1402529b0_3
#define s_14524fc10_32 s_140252dd0_32
#define s_14524fc10_33 s_144dd4ec0_0
#define s_14524fc10_34 s_140225b60_1
#define s_14524fc10_36 s_140001550_33
#define s_14524fc10_37 s_1400065c0_32

struct s_14524fc10_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524fc10_35) == 24, "");

struct s_1402529b0_3;

void sub_14524fc10(void *a1, struct s_14524fc10_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
