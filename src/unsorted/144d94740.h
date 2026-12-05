#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144d94740_1 {
    uint8_t _pad_0x0[672];
    uint32_t f0x2a0_32;
    uint32_t f0x2a4_32;
    uint64_t f0x2a8_64;
    uint32_t f0x2b0_32;
    uint32_t f0x2b4_32;
    uint64_t f0x2b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d94740_1) == 704, "");

struct s_144d94740_1;

void sub_144d94740(uint64_t a1, struct s_144d94740_1 *a2);

#ifdef __cplusplus
}
#endif
