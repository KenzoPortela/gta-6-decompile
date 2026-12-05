#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144372b10_32 s_1400189b0_35
#define s_144372b10_33 s_1400189b0_35

struct s_144372b10_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144372b10_0) == 136, "");

struct s_144372b10_0;

void sub_144372b10(struct s_144372b10_0 *a1);

#ifdef __cplusplus
}
#endif
