#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143457fc0_0 {
    uint8_t _pad_0x0[1984];
    uint32_t f0x7c0_32;
    uint32_t f0x7c4_32;
    uint8_t f0x7c8_8;
    uint8_t _pad_0x7c9[613];
    uint8_t f0xa2e_8;
    uint8_t _pad_0xa2f[209];
    uint32_t f0xb00_32;
    uint32_t f0xb04_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143457fc0_0) == 2824, "");

struct s_143457fc0_0;

void sub_143457fc0(struct s_143457fc0_0 *a1);

#ifdef __cplusplus
}
#endif
