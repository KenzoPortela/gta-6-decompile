#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ebe2f0_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[140];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
    uint8_t _pad_0xa2[22];
    uint64_t f0xb8_64;
    uint16_t f0xc0_16;
    uint8_t _pad_0xc2[22];
    uint64_t f0xd8_64;
    uint16_t f0xe0_16;
    uint8_t _pad_0xe2[22];
    uint64_t f0xf8_64;
    uint16_t f0x100_16;
    uint8_t _pad_0x102[22];
    uint64_t f0x118_64;
    uint16_t f0x120_16;
    uint8_t _pad_0x122[22];
    uint64_t f0x138_64;
    uint16_t f0x140_16;
    uint8_t _pad_0x142[38];
    uint64_t f0x168_64;
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ebe2f0_0) == 372, "");

struct s_145ebe2f0_0;

struct s_145ebe2f0_0 *sub_145ebe2f0(struct s_145ebe2f0_0 *a1);

#ifdef __cplusplus
}
#endif
