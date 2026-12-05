#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a0a560_3 s_140007b80_0

struct s_141a0a560_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint8_t _pad_0x24[16];
    uint16_t f0x34_16;
    uint8_t f0x36_8;
    uint8_t _pad_0x37[1];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[36];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[24];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0a560_0) == 145, "");

struct s_141a0a560_0;
struct s_140007b80_0;

struct s_141a0a560_0 *sub_141a0a560(struct s_141a0a560_0 *a1, void *a2, uint128_t a3, struct s_141a0a560_3 *a4);

#ifdef __cplusplus
}
#endif
