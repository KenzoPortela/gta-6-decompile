#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d16f90_32 s_1400525e0_33
#define s_143d16f90_33 s_140051d40_35

struct s_143d16f90_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[624];
    uint32_t f0x2a8_32;
    uint32_t f0x2ac_32;
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d16f90_0) == 696, "");

struct s_143d16f90_0;

void sub_143d16f90(struct s_143d16f90_0 *a1);

#ifdef __cplusplus
}
#endif
