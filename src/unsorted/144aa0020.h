#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa0020_32 s_1400016d0_33
#define s_144aa0020_0 s_140007b80_0

struct s_144aa0020_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[3196];
    uint32_t f0xcb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa0020_33) == 3256, "");

struct s_140007b80_0;

void sub_144aa0020(struct s_144aa0020_0 *a1, uint8_t a2, float a3);

#ifdef __cplusplus
}
#endif
