#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420ab930_16 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[36];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ab930_16) == 140, "");

struct s_1420ab930_16;

struct s_1420ab930_16 *sub_1420ab930(void);

#ifdef __cplusplus
}
#endif
