#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443bb840_32 s_140001440_32

struct s_1443bb840_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443bb840_0) == 72, "");
struct s_1443bb840_16 {
    uint8_t _pad_0x0[5552];
    uint32_t f0x15b0_32;
    uint8_t _pad_0x15b4[16];
    uint64_t f0x15c4_64;
    uint32_t f0x15cc_32;
    uint8_t _pad_0x15d0[16];
    uint64_t f0x15e0_64;
    uint32_t f0x15e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443bb840_16) == 5612, "");

struct s_1443bb840_0;
struct s_1443bb840_16;

struct s_1443bb840_16 *sub_1443bb840(struct s_1443bb840_0 *a1);

#ifdef __cplusplus
}
#endif
