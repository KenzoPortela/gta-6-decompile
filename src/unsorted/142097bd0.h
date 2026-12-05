#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142097bd0_0 {
    uint8_t _pad_0x0[8472];
    uint64_t f0x2118_64;
    uint32_t f0x2120_32;
    uint8_t _pad_0x2124[12];
    uint32_t f0x2130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142097bd0_0) == 8500, "");

struct s_142097bd0_0;

void sub_142097bd0(struct s_142097bd0_0 *a1);

#ifdef __cplusplus
}
#endif
