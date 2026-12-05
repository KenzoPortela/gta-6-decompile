#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d95f90_32 s_1400016d0_33

struct s_145d95f90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[276];
    uint32_t f0x124_32;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d95f90_0) == 304, "");

struct s_145d95f90_0;

void sub_145d95f90(struct s_145d95f90_0 *a1);

#ifdef __cplusplus
}
#endif
