#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143a20db0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a20db0_32) == 44, "");

struct class_1462e6510;

void sub_143a20db0(uint64_t a1, struct class_1462e6510 *a2);

#ifdef __cplusplus
}
#endif
