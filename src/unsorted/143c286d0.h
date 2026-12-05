#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c286d0_32 s_140001440_32
#define s_143c286d0_34 s_140003340_34

struct s_143c286d0_33 {
    uint8_t _pad_0x0[4200];
    uint64_t f0x1068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c286d0_33) == 4208, "");

void sub_143c286d0(uint8_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
