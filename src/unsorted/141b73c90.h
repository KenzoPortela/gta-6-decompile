#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b73c90_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[1];
    uint32_t f0x19_32;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint16_t f0x2c_16;
    uint8_t _pad_0x2e[2];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b73c90_0) == 69, "");

struct s_141b73c90_0;

double sub_141b73c90(struct s_141b73c90_0 *a1);

#ifdef __cplusplus
}
#endif
