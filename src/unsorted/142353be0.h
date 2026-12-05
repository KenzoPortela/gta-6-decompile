#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142353be0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142353be0_1) == 44, "");

struct s_142353be0_1;

void sub_142353be0(uint64_t a1, struct s_142353be0_1 *a2);

#ifdef __cplusplus
}
#endif
