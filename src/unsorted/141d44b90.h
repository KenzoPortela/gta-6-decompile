#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d44b90_0 {
    uint8_t _pad_0x0[42];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[36];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d44b90_0) == 224, "");

struct s_141d44b90_0;

struct s_141d44b90_0 *sub_141d44b90(struct s_141d44b90_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
