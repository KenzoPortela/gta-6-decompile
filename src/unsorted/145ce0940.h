#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ce0940_0 {
    uint8_t _pad_0x0[29];
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[66];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[36];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[264];
    uint8_t f0x194_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ce0940_0) == 405, "");

struct s_145ce0940_0;

void sub_145ce0940(struct s_145ce0940_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
