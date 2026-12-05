#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141da76e0_32 s_140006c10_32
#define s_141da76e0_33 s_140006c10_32

struct s_141da76e0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[16];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[159];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[8];
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da76e0_0) == 376, "");

struct s_141da76e0_0;

extern uint64_t g_1474558f0;

struct s_141da76e0_0 *sub_141da76e0(struct s_141da76e0_0 *a1);

#ifdef __cplusplus
}
#endif
