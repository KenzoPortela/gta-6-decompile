#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144519ee0_32 s_1400016d0_33
#define s_144519ee0_1 s_140007b80_0
#define s_144519ee0_34 s_140026960_0

struct s_144519ee0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144519ee0_33) == 16, "");

struct s_140007b80_0;

void sub_144519ee0(void *a1, struct s_144519ee0_1 *a2);

#ifdef __cplusplus
}
#endif
