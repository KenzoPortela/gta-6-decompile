#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bb6da0_32 s_1400bb5d0_32
#define s_144bb6da0_33 s_1400bb5d0_32

struct s_144bb6da0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[112];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[12];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[240];
    uint8_t f0x198_8;
    uint8_t f0x199_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb6da0_0) == 410, "");

struct s_144bb6da0_0;

float sub_144bb6da0(struct s_144bb6da0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
