#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dc9460_32 s_14036b6e0_35

struct s_141dc9460_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[1];
    uint16_t f0x9a_16;
    uint16_t f0x9c_16;
    uint16_t f0x9e_16;
    uint16_t f0xa0_16;
    uint16_t f0xa2_16;
    uint16_t f0xa4_16;
    uint16_t f0xa6_16;
    uint16_t f0xa8_16;
    uint16_t f0xaa_16;
    uint16_t f0xac_16;
    uint16_t f0xae_16;
    uint16_t f0xb0_16;
    uint16_t f0xb2_16;
    uint16_t f0xb4_16;
    uint16_t f0xb6_16;
    uint16_t f0xb8_16;
    uint16_t f0xba_16;
    uint16_t f0xbc_16;
    uint16_t f0xbe_16;
    uint16_t f0xc0_16;
    uint16_t f0xc2_16;
    uint16_t f0xc4_16;
    uint16_t f0xc6_16;
    uint16_t f0xc8_16;
    uint16_t f0xca_16;
    uint8_t _pad_0xcc[324];
    uint64_t f0x210_64;
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dc9460_0) == 544, "");

struct s_141dc9460_0;

extern const v256_t g_1462fec80;
extern const v256_t g_1462feca0;

uint64_t sub_141dc9460(struct s_141dc9460_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
