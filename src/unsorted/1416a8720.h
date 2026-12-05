#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416a8720_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[7];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[7];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[7];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[7];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[7];
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint64_t f0xb0_64;
            uint8_t f0xb8_8;
            uint8_t _pad_0xb9[7];
            uint64_t f0xc0_64;
            uint16_t f0xc8_16;
            uint16_t f0xca_16;
            uint8_t _pad_0xcc[4];
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint64_t f0xd8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[180];
            uint32_t f0xc8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a8720_0) == 224, "");

struct s_1416a8720_0;

void sub_1416a8720(struct s_1416a8720_0 *a1);

#ifdef __cplusplus
}
#endif
