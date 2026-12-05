#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143bfbdc0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[648];
    uint16_t f0x298_16;
    uint8_t _pad_0x29a[38];
    uint8_t f0x2c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bfbdc0_0) == 705, "");

struct s_143bfbdc0_0;

int8_t sub_143bfbdc0(struct s_143bfbdc0_0 *a1);

#ifdef __cplusplus
}
#endif
