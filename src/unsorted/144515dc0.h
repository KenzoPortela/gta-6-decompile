#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144515dc0_32 s_140001440_32
#define s_144515dc0_34 s_140050480_35

struct s_144515dc0_33 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144515dc0_33) == 4264, "");

void sub_144515dc0(uint8_t a1);

#ifdef __cplusplus
}
#endif
