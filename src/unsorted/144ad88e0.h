#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144ad88e0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad88e0_1) == 72, "");

struct s_144ad88e0_1;

void sub_144ad88e0(uint64_t a1, struct s_144ad88e0_1 *a2);

#ifdef __cplusplus
}
#endif
