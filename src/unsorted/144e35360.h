#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e35360_32 s_140001550_32
#define s_144e35360_33 s_144e35360_16

struct s_144e35360_16 {
    uint8_t _pad_0x0[4580];
    uint32_t f0x11e4_32;
    uint64_t f0x11e8_64;
    uint64_t f0x11f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e35360_16) == 4600, "");

void sub_144e35360(uint64_t a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
