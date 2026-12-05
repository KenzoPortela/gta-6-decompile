#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c954a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[168];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c954a0_0) == 185, "");

struct s_143c954a0_0;

void sub_143c954a0(struct s_143c954a0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
