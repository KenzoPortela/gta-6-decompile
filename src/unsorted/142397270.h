#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142397270_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[192];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[24];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[264];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[4];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[8];
    uint64_t f0x220_64;
    uint64_t f0x228_64;
    uint32_t f0x230_32;
    uint8_t _pad_0x234[4];
    uint8_t f0x238_8;
    uint8_t _pad_0x239[7];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[4];
    uint64_t f0x248_64;
    uint64_t f0x250_64;
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142397270_0) == 608, "");

struct s_142397270_0;

void sub_142397270(struct s_142397270_0 *a1);

#ifdef __cplusplus
}
#endif
