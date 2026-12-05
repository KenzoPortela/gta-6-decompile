#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f87f90_32 s_140007210_32
#define s_141f87f90_33 s_140001440_32

struct s_141f87f90_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[271];
    uint8_t f0x13f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f87f90_0) == 320, "");

struct s_141f87f90_0;

void sub_141f87f90(struct s_141f87f90_0 *a1);

#ifdef __cplusplus
}
#endif
