#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ab5490_1 s_1400016d0_33

struct s_141ab5490_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[84];
    uint8_t f0xd4_8;
    uint8_t _pad_0xd5[11];
    uint16_t f0xe0_16;
    uint8_t _pad_0xe2[2];
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint8_t f0xec_8;
    uint8_t _pad_0xed[83];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[16];
    uint8_t f0x158_8;
    uint8_t _pad_0x159[3];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab5490_0) == 352, "");
struct s_141ab5490_32 {
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[4];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[8];
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[72];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab5490_32) == 500, "");

struct s_141ab5490_0;
struct s_1400016d0_33;

void sub_141ab5490(struct s_141ab5490_0 *a1, struct s_141ab5490_1 *a2);

#ifdef __cplusplus
}
#endif
