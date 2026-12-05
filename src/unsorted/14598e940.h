#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14598e940_0 {
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[8];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[80];
    uint64_t f0x220_64;
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14598e940_0) == 560, "");

struct s_14598e940_0;

void sub_14598e940(struct s_14598e940_0 *a1);

#ifdef __cplusplus
}
#endif
