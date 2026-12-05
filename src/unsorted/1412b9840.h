#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1412b9840_0 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[19];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[44];
    uint64_t f0x74_64;
    uint8_t _pad_0x7c[20];
    uint32_t f0x90_32;
    uint16_t f0x94_16;
    uint8_t _pad_0x96[106];
    uint16_t f0x100_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b9840_0) == 258, "");

struct s_1412b9840_0;

uint128_t sub_1412b9840(struct s_1412b9840_0 *a1);

#ifdef __cplusplus
}
#endif
