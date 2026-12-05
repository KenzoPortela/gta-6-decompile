#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458adeb0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[2];
    uint16_t f0x72_16;
    uint8_t _pad_0x74[12];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[2];
    uint16_t f0x8a_16;
    uint8_t _pad_0x8c[12];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[2];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[4];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[48];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[2];
    uint16_t f0x102_16;
    uint8_t _pad_0x104[324];
    uint64_t f0x248_64;
    uint8_t _pad_0x250[2];
    uint16_t f0x252_16;
    uint8_t _pad_0x254[12];
    uint64_t f0x260_64;
    uint8_t _pad_0x268[2];
    uint16_t f0x26a_16;
    uint8_t _pad_0x26c[12];
    uint64_t f0x278_64;
    uint8_t _pad_0x280[2];
    uint16_t f0x282_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458adeb0_0) == 644, "");

struct s_1458adeb0_0;

void sub_1458adeb0(struct s_1458adeb0_0 *a1);

#ifdef __cplusplus
}
#endif
