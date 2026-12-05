#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14179e740_32 s_1406c4de0_33

struct s_14179e740_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[67];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[20];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[2];
    uint16_t f0xca_16;
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179e740_0) == 205, "");

struct class_146682670;

void sub_14179e740(struct class_146682670 *a1);

#ifdef __cplusplus
}
#endif
