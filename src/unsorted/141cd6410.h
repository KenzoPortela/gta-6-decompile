#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cd6410_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t f0x6_8;
    uint8_t _pad_0x7[25];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[15];
    uint32_t f0x50_32;
    uint16_t f0x54_16;
    uint8_t f0x56_8;
    uint8_t _pad_0x57[25];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[28];
    uint32_t f0xa0_32;
    uint16_t f0xa4_16;
    uint8_t f0xa6_8;
    uint8_t _pad_0xa7[25];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[28];
    uint32_t f0xf0_32;
    uint16_t f0xf4_16;
    uint8_t f0xf6_8;
    uint8_t _pad_0xf7[25];
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd6410_0) == 292, "");

struct s_141cd6410_0;

void sub_141cd6410(struct s_141cd6410_0 *a1);

#ifdef __cplusplus
}
#endif
