#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14286c960_33 s_140069d60_32
#define s_14286c960_34 s_140001440_34
#define s_14286c960_35 s_1400ca9a0_35
#define s_1405057d0_0 s_1400016d0_33

struct s_14286c960_32 {
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286c960_32) == 504, "");

struct s_1400016d0_33;

void sub_14286c960(struct s_1405057d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
