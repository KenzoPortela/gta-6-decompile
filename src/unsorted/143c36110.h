#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c36110_0 s_140007b80_0
#define s_143c36110_32 s_140001440_32
#define s_143c36110_34 s_1400b2cf0_35

struct s_143c36110_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[112];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c36110_33) == 140, "");

struct s_140007b80_0;

void sub_143c36110(struct s_143c36110_0 *a1);

#ifdef __cplusplus
}
#endif
