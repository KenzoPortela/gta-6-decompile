#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d4a510_2 s_14010ff10_33

struct s_141d4a510_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint16_t f0x44_16;
    uint16_t f0x46_16;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint16_t f0x84_16;
    uint16_t f0x86_16;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint32_t f0xc0_32;
    uint16_t f0xc4_16;
    uint16_t f0xc6_16;
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint32_t f0x100_32;
    uint16_t f0x104_16;
    uint16_t f0x106_16;
    uint8_t _pad_0x108[48];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[4];
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint8_t _pad_0x154[8];
    uint64_t f0x15c_64;
    uint32_t f0x164_32;
    uint64_t f0x168_64;
    uint8_t _pad_0x170[64];
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[128];
    uint64_t f0x240_64;
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d4a510_0) == 588, "");
struct s_141d4a510_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint64_t f0x1c_64;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[15];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[14624];
    uint64_t f0x3978_64;
    uint64_t f0x3980_64;
    uint32_t f0x3988_32;
    uint16_t f0x398c_16;
    uint8_t _pad_0x398e[90];
    uint64_t f0x39e8_64;
    uint64_t f0x39f0_64;
    uint32_t f0x39f8_32;
    uint8_t _pad_0x39fc[8];
    uint32_t f0x3a04_32;
    uint64_t f0x3a08_64;
    uint64_t f0x3a10_64;
    uint8_t f0x3a18_8;
    uint8_t _pad_0x3a19[3];
    uint32_t f0x3a1c_32;
    uint8_t _pad_0x3a20[64];
    uint32_t f0x3a60_32;
    uint8_t _pad_0x3a64[532];
    uint64_t f0x3c78_64;
    uint8_t _pad_0x3c80[336];
    uint64_t f0x3dd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d4a510_1) == 15832, "");

struct s_141d4a510_0;
struct s_141d4a510_1;
struct s_14010ff10_33;

void sub_141d4a510(struct s_141d4a510_0 *a1, struct s_141d4a510_1 *a2, struct s_141d4a510_2 *a3);

#ifdef __cplusplus
}
#endif
