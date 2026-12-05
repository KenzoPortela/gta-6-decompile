#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144345340_33 s_140025f40_2
#define s_144345340_34 s_140025f40_2

struct s_144345340_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144345340_32) == 104, "");

float sub_144345340(float a1);

#ifdef __cplusplus
}
#endif
