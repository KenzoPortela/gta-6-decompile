#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420bf3f0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[224];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint16_t f0x104_16;
    uint8_t _pad_0x106[46];
    uint64_t f0x134_64;
    uint8_t _pad_0x13c[4];
    uint64_t f0x140_64;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[224];
    uint64_t f0x230_64;
    uint64_t f0x238_64;
    uint32_t f0x240_32;
    uint16_t f0x244_16;
    uint8_t _pad_0x246[46];
    uint64_t f0x274_64;
    uint8_t _pad_0x27c[4];
    uint64_t f0x280_64;
    uint64_t f0x288_64;
    uint16_t f0x290_16;
    uint16_t f0x292_16;
    uint8_t f0x294_8;
    uint32_t f0x295_32;
    uint16_t f0x299_16;
    uint8_t _pad_0x29b[21];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bf3f0_32) == 696, "");

void *sub_1420bf3f0(uint32_t a1, uint32_t a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
