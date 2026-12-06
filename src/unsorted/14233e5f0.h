#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14233e5f0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[232];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[8];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14233e5f0_1) == 328, "");

struct s_14233e5f0_1;

uint64_t sub_14233e5f0(uint64_t a1, struct s_14233e5f0_1 *a2);

#ifdef __cplusplus
}
#endif
