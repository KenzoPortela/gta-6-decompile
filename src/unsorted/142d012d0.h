#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d012d0_32 s_1406bc8a0_32
#define s_142d012d0_33 s_140047cc0_0

struct s_142d012d0_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[120];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[2];
    uint16_t f0xaa_16;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[2];
    uint16_t f0xba_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d012d0_35) == 188, "");
#define s_142d012d0_34 class_146628a10

void sub_142d012d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
