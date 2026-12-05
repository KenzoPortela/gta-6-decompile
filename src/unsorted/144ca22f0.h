#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144ca22f0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ca22f0_1) == 160, "");

struct s_144ca22f0_1;

void sub_144ca22f0(uint64_t a1, struct s_144ca22f0_1 *a2);

#ifdef __cplusplus
}
#endif
