#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1451c9990_0 {
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64;
    uint8_t f0x2a8_8;
    uint8_t _pad_0x2a9[23];
    uint64_t f0x2c0_64;
    uint8_t f0x2c8_8;
    uint8_t _pad_0x2c9[23];
    uint64_t f0x2e0_64;
    uint8_t f0x2e8_8;
    uint8_t _pad_0x2e9[23];
    uint64_t f0x300_64;
    uint8_t f0x308_8;
    uint8_t _pad_0x309[23];
    uint64_t f0x320_64;
    uint8_t f0x328_8;
    uint8_t _pad_0x329[23];
    uint32_t f0x340_32;
    uint32_t f0x344_32;
    uint8_t f0x348_8;
    uint8_t _pad_0x349[23];
    uint64_t f0x360_64;
    uint8_t f0x368_8;
    uint8_t _pad_0x369[23];
    uint64_t f0x380_64;
    uint8_t f0x388_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451c9990_0) == 905, "");

struct class_146681ab0;
struct s_1451c9990_0;

uint128_t sub_1451c9970(void *a1, uint128_t a2, uint32_t a3);
void sub_1451c9990(struct s_1451c9990_0 *a1);

#ifdef __cplusplus
}
#endif
