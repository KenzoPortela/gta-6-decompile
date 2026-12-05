#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414aa210_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[16];
            uint64_t f0x2c_64;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[32];
            uint64_t f0x58_64;
            uint8_t _pad_0x60[24];
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint8_t _pad_0x98[8];
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint8_t _pad_0xf8[8];
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint64_t f0x108_64;
            uint8_t _pad_0x110[8];
            uint64_t f0x118_64;
            uint8_t f0x120_8;
            uint8_t _pad_0x121[7];
            uint64_t f0x128_64;
            uint32_t f0x130_32;
            uint8_t _pad_0x134[4];
            uint32_t f0x138_32;
            uint64_t f0x13c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[306];
            uint16_t f0x132_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa210_0) == 324, "");

struct s_1414aa210_0;

struct s_1414aa210_0 *sub_1414aa210(struct s_1414aa210_0 *a1);

#ifdef __cplusplus
}
#endif
