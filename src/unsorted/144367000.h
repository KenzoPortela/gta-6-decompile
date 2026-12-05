#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144367000_32 s_140001550_32
#define s_144367000_33 s_140003a10_33

struct s_144367000_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[32];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[48];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144367000_0) == 216, "");

struct s_144367000_0;

extern const v256_t g_14617bd80;
extern const v256_t g_14617bda0;

void sub_144367000(struct s_144367000_0 *a1, void *a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint64_t a15);

#ifdef __cplusplus
}
#endif
