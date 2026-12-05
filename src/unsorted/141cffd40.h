#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cffd40_2 s_1409b0d70_34
#define s_141cffd40_32 s_1400019e0_34

struct s_141cffd40_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[4];
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[4];
            uint64_t f0xe0_64;
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[4];
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[4];
            uint64_t f0xf8_64;
            uint32_t f0x100_32;
            uint8_t _pad_0x104[4];
            uint32_t f0x108_32;
            uint16_t f0x10c_16;
            uint8_t _pad_0x10e[2];
            uint32_t f0x110_32;
            uint8_t f0x114_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[244];
            uint64_t f0x100_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cffd40_0) == 277, "");

struct s_141cffd40_0;
struct s_1409b0d70_34;

void sub_141cffd40(struct s_141cffd40_0 *a1, void *a2, struct s_141cffd40_2 *a3);

#ifdef __cplusplus
}
#endif
