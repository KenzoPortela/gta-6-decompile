#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d31b00_32 s_140003fc0_36
#define s_143d31b00_33 s_140014c20_0

struct s_143d31b00_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[288];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint64_t f0x148_64;
    uint8_t _pad_0x150[144];
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint64_t f0x1e8_64;
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint64_t f0x1f8_64;
    uint32_t f0x200_32;
    uint32_t f0x204_32;
    uint64_t f0x208_64;
    uint32_t f0x210_32;
    uint32_t f0x214_32;
    uint64_t f0x218_64;
    uint32_t f0x220_32;
    uint32_t f0x224_32;
    uint64_t f0x228_64;
    uint8_t _pad_0x230[232];
    uint64_t f0x318_64;
    uint8_t _pad_0x320[20];
    uint32_t f0x334_32;
    uint8_t _pad_0x338[12];
    uint32_t f0x344_32;
    uint8_t _pad_0x348[4];
    uint32_t f0x34c_32;
    uint8_t _pad_0x350[8];
    uint32_t f0x358_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d31b00_0) == 860, "");

struct s_143d31b00_0;

void sub_143d31b00(struct s_143d31b00_0 *a1);

#ifdef __cplusplus
}
#endif
