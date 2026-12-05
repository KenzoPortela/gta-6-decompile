#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143708810_0 {
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[12];
    uint64_t f0x190_64;
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[17];
    uint64_t f0x1ad_64;
    uint8_t _pad_0x1b5[27];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[8];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[25];
    uint64_t f0x1fd_64;
    uint8_t _pad_0x205[27];
    uint64_t f0x220_64;
    uint8_t _pad_0x228[357];
    uint64_t f0x38d_64;
    uint8_t _pad_0x395[27];
    uint64_t f0x3b0_64;
    uint8_t _pad_0x3b8[8];
    uint32_t f0x3c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143708810_0) == 964, "");
struct s_143708810_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[17];
    uint64_t f0x2d_64;
    uint8_t _pad_0x35[27];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[25];
    uint64_t f0x7d_64;
    uint8_t _pad_0x85[27];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[357];
    uint64_t f0x20d_64;
    uint8_t _pad_0x215[27];
    uint64_t f0x230_64;
    uint8_t _pad_0x238[8];
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143708810_1) == 580, "");

struct s_143708810_0;
struct s_143708810_1;

void sub_143708810(struct s_143708810_0 *a1, struct s_143708810_1 *a2);

#ifdef __cplusplus
}
#endif
