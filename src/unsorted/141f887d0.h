#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f887d0_1 s_1401eb240_34
#define s_141f887d0_0 s_140001440_32
#define s_141f887d0_32 s_140003c30_33
#define s_141f887d0_33 s_140116260_33
#define s_141f887d0_34 s_1400df830_33
#define s_141f887d0_36 s_1400b1780_35

struct s_141f887d0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f887d0_35) == 24, "");

struct s_140001440_32;
struct s_1401eb240_34;

int8_t sub_141f887d0(struct s_141f887d0_0 *a1, struct s_141f887d0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
