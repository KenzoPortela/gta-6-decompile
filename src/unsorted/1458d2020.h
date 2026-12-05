#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458d2020_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[19];
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t f0x74_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d2020_0) == 117, "");

struct s_1458d2020_0;

extern const v256_t g_146184e00;

struct s_1458d2020_0 *sub_1458d2020(struct s_1458d2020_0 *a1);

#ifdef __cplusplus
}
#endif
