#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431f7500_32 s_1400016d0_33
#define s_1431f7500_33 s_1402018a0_1

struct s_1431f7500_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint64_t f0x5c_64;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[88];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[60];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[24];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[84];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[8];
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[8];
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint8_t f0x1c0_8;
    uint8_t _pad_0x1c1[3];
    union { uint32_t f0x1c4_32; float f0x1c4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431f7500_0) == 456, "");

struct s_1431f7500_0;

void sub_1431f7500(struct s_1431f7500_0 *a1);

#ifdef __cplusplus
}
#endif
