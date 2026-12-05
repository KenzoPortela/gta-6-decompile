#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c28720_32 s_140001440_32
#define s_143c28720_34 s_140003340_34

struct s_143c28720_33 {
    uint8_t _pad_0x0[4200];
    uint64_t f0x1068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c28720_33) == 4208, "");

void sub_143c28720(uint8_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
