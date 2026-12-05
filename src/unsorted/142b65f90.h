#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b65f90_32 s_140003340_34

struct s_142b65f90_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[808];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[392];
    uint64_t f0x4d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b65f90_0) == 1240, "");

struct s_142b65f90_0;

void sub_142b65f90(struct s_142b65f90_0 *a1);

#ifdef __cplusplus
}
#endif
