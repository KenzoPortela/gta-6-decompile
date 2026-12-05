#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14185fac0_33 s_140001440_34

struct s_14185fac0_32 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[1612];
    uint32_t f0x6a0_32;
    uint8_t f0x6a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185fac0_32) == 1701, "");

void sub_14185fac0(uint64_t a1);

#ifdef __cplusplus
}
#endif
