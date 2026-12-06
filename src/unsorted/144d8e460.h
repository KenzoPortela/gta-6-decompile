#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144d8e460_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[144];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[216];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[8];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[4];
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[24];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[4];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[76];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[8];
    uint64_t f0x220_64;
    uint8_t _pad_0x228[8];
    uint64_t f0x230_64;
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8e460_0) == 576, "");

struct s_144d8e460_0;

uint64_t sub_144d8e460(struct s_144d8e460_0 *a1);

#ifdef __cplusplus
}
#endif
