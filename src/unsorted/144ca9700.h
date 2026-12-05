#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144ca9700_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ca9700_1) == 80, "");

struct s_144ca9700_1;

void sub_144ca9700(uint64_t a1, struct s_144ca9700_1 *a2);

#ifdef __cplusplus
}
#endif
