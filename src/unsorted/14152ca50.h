#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14152ca60_0 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t f0x95_8;
    uint8_t _pad_0x96[2];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
    uint16_t f0xb2_16;
    uint16_t f0xb4_16;
    uint8_t _pad_0xb6[74];
    uint32_t f0x100_32;
    uint8_t f0x104_8;
    uint8_t f0x105_8;
    uint8_t f0x106_8;
    uint8_t _pad_0x107[9];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ca60_0) == 276, "");

struct s_14152ca60_0;

void sub_14152ca50(struct s_14152ca60_0 *a1);
uint64_t sub_14152ca60(struct s_14152ca60_0 *a1);

#ifdef __cplusplus
}
#endif
