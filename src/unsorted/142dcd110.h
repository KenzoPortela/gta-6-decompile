#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142dcd110_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dcd110_1) == 40, "");

struct s_142dcd110_1;

void sub_142dcd110(uint64_t a1, struct s_142dcd110_1 *a2);

#ifdef __cplusplus
}
#endif
