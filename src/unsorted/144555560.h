#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144555560_32 s_140001440_34

struct s_144555560_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144555560_0) == 32, "");
struct s_144555560_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[144];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[20];
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144555560_33) == 292, "");

struct s_144555560_0;

uint64_t sub_144555560(struct s_144555560_0 *a1);

#ifdef __cplusplus
}
#endif
