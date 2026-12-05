#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c8c100_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[84];
    uint64_t f0x98_64;
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[3];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[16];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8c100_0) == 185, "");

struct s_141c8c100_0;

extern const v256_t g_146171e60;
extern const v256_t g_146171e80;

struct s_141c8c100_0 *sub_141c8c100(struct s_141c8c100_0 *a1);

#ifdef __cplusplus
}
#endif
