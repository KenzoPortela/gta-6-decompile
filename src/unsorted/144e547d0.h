#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144e547d0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[960];
    uint32_t f0x3d0_32;
    uint32_t f0x3d4_32;
    uint64_t f0x3d8_64;
    uint8_t _pad_0x3e0[120];
    uint32_t f0x458_32;
    uint32_t f0x45c_32;
    uint64_t f0x460_64;
    uint8_t _pad_0x468[512];
    uint32_t f0x668_32;
    uint32_t f0x66c_32;
    uint64_t f0x670_64;
    uint8_t _pad_0x678[512];
    uint32_t f0x878_32;
    uint32_t f0x87c_32;
    uint64_t f0x880_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e547d0_0) == 2184, "");

struct s_144e547d0_0;

void sub_144e547d0(struct s_144e547d0_0 *a1);

#ifdef __cplusplus
}
#endif
