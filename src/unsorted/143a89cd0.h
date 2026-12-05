#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143a89cd0_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[16];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[88];
    uint64_t f0xc4_64;
    uint8_t _pad_0xcc[4];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a89cd0_0) == 228, "");

struct s_143a89cd0_0;

extern const v256_t g_146176ac0;
extern const v256_t g_146176ae0;
extern const v256_t g_146176b00;
extern const v256_t g_146176b40;

uint128_t sub_143a89cd0(struct s_143a89cd0_0 *a1);

#ifdef __cplusplus
}
#endif
