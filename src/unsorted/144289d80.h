#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144289d80_1 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144289d80_1) == 160, "");

struct s_144289d80_1;

void sub_144289d80(uint64_t a1, struct s_144289d80_1 *a2);

#ifdef __cplusplus
}
#endif
