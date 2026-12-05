#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144050110_1 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[2];
    uint16_t f0x72_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144050110_1) == 116, "");

struct s_144050110_1;

void sub_144050110(uint64_t a1, struct s_144050110_1 *a2);

#ifdef __cplusplus
}
#endif
