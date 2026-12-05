#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144050590_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144050590_0) == 68, "");

struct s_144050590_0;

void sub_144050590(struct s_144050590_0 *a1);
void sub_1440506a0(uint64_t a1, struct s_144050590_0 *a2);

#ifdef __cplusplus
}
#endif
