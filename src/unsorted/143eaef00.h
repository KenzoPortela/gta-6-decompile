#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143eaef00_0 s_140007b80_0
#define s_143eaef00_32 s_140001440_32
#define s_143eaef00_34 s_1403e9490_38

struct s_143eaef00_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eaef00_33) == 72, "");

struct s_140007b80_0;

void sub_143eaef00(struct s_143eaef00_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
