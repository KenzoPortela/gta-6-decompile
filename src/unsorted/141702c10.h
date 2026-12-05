#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141702c60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[24];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[24];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[24];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[24];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[24];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[24];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[24];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[24];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[24];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[24];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[24];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[36];
    uint64_t f0x228_64;
    uint64_t f0x230_64;
    uint64_t f0x238_64;
    uint32_t f0x240_32;
    uint8_t f0x244_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141702c60_0) == 581, "");

struct s_141702c60_0;

struct s_141702c60_0 *sub_141702c10(uint64_t a1, uint64_t a2, uint128_t a3);
struct s_141702c60_0 *sub_141702c60(struct s_141702c60_0 *a1, uint64_t a2, uint64_t a3, float a4);

#ifdef __cplusplus
}
#endif
