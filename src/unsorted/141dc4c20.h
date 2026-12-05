#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141dc4c20_0 {
    uint8_t _pad_0x0[84];
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[35];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[32];
    uint32_t f0xc0_32;
    uint16_t f0xc4_16;
    uint8_t _pad_0xc6[234];
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dc4c20_0) == 436, "");

struct s_141dc4c20_0;

extern const v256_t g_146173da0;
extern const v256_t g_146173de0;
extern const v256_t g_146173e00;
extern const v256_t g_146173e20;
extern const v256_t g_146173e40;
extern const v256_t g_146173e60;
extern const v256_t g_146173e80;

struct s_141dc4c20_0 *sub_141dc4c20(struct s_141dc4c20_0 *a1);

#ifdef __cplusplus
}
#endif
