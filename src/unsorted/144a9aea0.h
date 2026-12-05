#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a9aea0_32 s_1400016d0_33
#define s_144a9aea0_0 s_140007b80_0
#define s_144a9aea0_35 s_1416df670_35

struct s_144a9aea0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[792];
    uint64_t f0x348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a9aea0_33) == 848, "");
struct s_144a9aea0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a9aea0_34) == 36, "");

struct s_140007b80_0;

void sub_144a9aea0(struct s_144a9aea0_0 *a1);

#ifdef __cplusplus
}
#endif
