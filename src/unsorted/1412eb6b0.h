#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1412eb6e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[20];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[16];
            uint64_t f0x4c_64;
            uint8_t _pad_0x54[36];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint16_t f0xbc_16;
            uint8_t _pad_0xbe[2];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[16];
            uint32_t f0xd4_32;
            uint64_t f0xd8_64;
            uint8_t _pad_0xe0[8];
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[20];
            uint64_t f0x100_64;
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[4];
            uint32_t f0x110_32;
            uint64_t f0x114_64;
            uint8_t _pad_0x11c[16];
            uint64_t f0x12c_64;
            uint8_t _pad_0x134[36];
            uint32_t f0x158_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[221];
            uint64_t f0xdd_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412eb6e0_0) == 348, "");

struct s_1412eb6e0_0;

struct s_1412eb6e0_0 *sub_1412eb6b0(void);
struct s_1412eb6e0_0 *sub_1412eb6e0(struct s_1412eb6e0_0 *a1);

#ifdef __cplusplus
}
#endif
