#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141893a00_0 s_1400016d0_33
#define s_141893a00_32 s_14014e5e0_32

struct s_141893a00_33 {
    uint8_t _pad_0x0[1624];
    uint64_t f0x658_64;
    uint8_t _pad_0x660[4];
    uint32_t f0x664_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141893a00_33) == 1640, "");

struct s_1400016d0_33;

void sub_1418939f0(uint64_t a1);
void sub_141893a00(struct s_141893a00_0 *a1);

#ifdef __cplusplus
}
#endif
