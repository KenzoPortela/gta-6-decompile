#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c18b90_0 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[24];
    uint16_t f0xd8_16;
    uint8_t _pad_0xda[22];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c18b90_0) == 288, "");

struct s_141c18b90_0;

uint64_t sub_141c18b90(struct s_141c18b90_0 *a1);

#ifdef __cplusplus
}
#endif
