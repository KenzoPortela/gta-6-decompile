#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fff710_32 {
    uint8_t _pad_0x0[193];
    uint8_t f0xc1_8;
    uint8_t _pad_0xc2[962];
    uint32_t f0x484_32;
    uint8_t _pad_0x488[4];
    uint8_t f0x48c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fff710_32) == 1165, "");

struct s_1402b5780_2;

void sub_141fff710(struct s_1402b5780_2 *a1);

#ifdef __cplusplus
}
#endif
