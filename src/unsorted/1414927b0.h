#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414927b0_0 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint64_t f0x12c_64;
    uint32_t f0x134_32;
    uint8_t _pad_0x138[80];
    uint64_t f0x188_64;
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[16];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[32];
    uint32_t f0x1d8_32;
    uint64_t f0x1dc_64;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[80];
    uint32_t f0x23c_32;
    uint8_t _pad_0x240[8];
    uint64_t f0x248_64;
    uint32_t f0x250_32;
    uint8_t _pad_0x254[16];
    uint64_t f0x264_64;
    uint32_t f0x26c_32;
    uint8_t _pad_0x270[16];
    uint16_t f0x280_16;
    uint64_t f0x282_64;
    uint8_t f0x28a_8;
    uint64_t f0x28b_64;
    uint8_t f0x293_8;
    uint32_t f0x294_32;
    uint8_t f0x298_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414927b0_0) == 665, "");

struct s_1414927b0_0;

extern const v256_t g_146179a80;

struct s_1414927b0_0 *sub_1414927b0(struct s_1414927b0_0 *a1);

#ifdef __cplusplus
}
#endif
