#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d57210_0 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[33];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[32];
    uint64_t f0x4c_64;
    uint8_t _pad_0x54[104];
    uint64_t f0xbc_64;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[20];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d57210_0) == 312, "");

struct s_141d57210_0;

extern const v256_t g_146182980;
extern const v256_t g_1461829c0;
extern const v256_t g_1461829e0;
extern const v256_t g_146182a40;

struct s_141d57210_0 *sub_141d57210(struct s_141d57210_0 *a1);

#ifdef __cplusplus
}
#endif
