#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145edae30_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[22];
    uint64_t f0x3e_64;
    uint8_t _pad_0x46[26];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint32_t f0x88_32;
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[131];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[380];
    uint32_t f0x290_32;
    uint16_t f0x294_16;
    uint8_t _pad_0x296[10];
    uint32_t f0x2a0_32;
    uint8_t f0x2a4_8;
    uint8_t _pad_0x2a5[59];
    uint32_t f0x2e0_32;
    uint8_t _pad_0x2e4[4];
    uint64_t f0x2e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145edae30_0) == 752, "");

struct s_145edae30_0;

struct s_145edae30_0 *sub_145edae30(struct s_145edae30_0 *a1);

#ifdef __cplusplus
}
#endif
