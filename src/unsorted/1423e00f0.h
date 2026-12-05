#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423e00f0_33 s_140006c10_32

struct s_1423e00f0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[22];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423e00f0_0) == 108, "");
struct s_1423e00f0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423e00f0_32) == 40, "");

struct s_1423e00f0_0;

extern v256_t g_147530fc0;

int8_t sub_1423e00f0(struct s_1423e00f0_0 *a1);

#ifdef __cplusplus
}
#endif
