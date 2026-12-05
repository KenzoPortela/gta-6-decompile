#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414716f0_32 s_140005030_32
#define s_1414716f0_33 s_140005030_32
#define s_1414716f0_34 s_140005030_32
#define s_1414716f0_35 s_140005030_32
#define s_1414716f0_36 s_140005030_32
#define s_1414716f0_37 s_140005030_32

struct s_1414716f0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[8];
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[8];
            uint32_t f0x74_32;
            uint8_t _pad_0x78[4];
            uint16_t f0x7c_16;
            uint8_t _pad_0x7e[2];
            uint8_t f0x80_8;
            uint8_t f0x81_8;
            uint16_t f0x82_16;
            uint16_t f0x84_16;
            uint8_t _pad_0x86[2];
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint8_t f0x90_8;
            uint8_t _pad_0x91[7];
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint16_t f0xa4_16;
            uint8_t _pad_0xa6[18];
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint64_t f0x130_64;
            uint64_t f0x138_64;
            uint64_t f0x140_64;
            uint64_t f0x148_64;
            uint64_t f0x150_64;
            uint64_t f0x158_64;
            uint32_t f0x160_32;
            uint8_t _pad_0x164[9];
            uint64_t f0x16d_64;
            uint8_t f0x175_8;
            uint8_t _pad_0x176[10];
            uint64_t f0x180_64;
            uint8_t _pad_0x188[136];
            uint8_t f0x210_8;
            uint8_t _pad_0x211[7];
            uint32_t f0x218_32;
            uint8_t _pad_0x21c[4];
            uint32_t f0x220_32;
            uint32_t f0x224_32;
            uint32_t f0x228_32;
            uint8_t f0x22c_8;
            uint8_t f0x22d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint16_t f0x80_16;
            uint8_t _pad1_0x82[6];
            uint64_t f0x88_64;
            uint8_t _pad1_0x90[224];
            uint32_t f0x170_32;
            uint8_t f0x174_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414716f0_0) == 558, "");

struct s_1414716f0_0;

uint64_t sub_1414716f0(struct s_1414716f0_0 *a1);

#ifdef __cplusplus
}
#endif
