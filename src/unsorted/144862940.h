#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144862940_0 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144862940_0) == 132, "");

struct s_144862940_0;

uint64_t sub_144862940(struct s_144862940_0 *a1, uint32_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
