#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b1d6f0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b1d6f0_0) == 52, "");

struct s_141b1d6f0_0;

void sub_141b1d6f0(struct s_141b1d6f0_0 *a1);

#ifdef __cplusplus
}
#endif
