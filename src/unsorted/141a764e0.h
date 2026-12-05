#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a764e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[44];
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[44];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[44];
            uint64_t f0xe8_64;
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[4];
            uint64_t f0xf8_64;
            uint32_t f0x100_32;
            uint8_t _pad_0x104[28];
            uint32_t f0x120_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[26];
            uint16_t f0x1a_16;
            uint8_t _pad1_0x1c[14];
            uint16_t f0x2a_16;
            uint8_t _pad1_0x2c[54];
            uint16_t f0x62_16;
            uint8_t _pad1_0x64[14];
            uint16_t f0x72_16;
            uint8_t _pad1_0x74[54];
            uint16_t f0xaa_16;
            uint8_t _pad1_0xac[14];
            uint16_t f0xba_16;
            uint8_t _pad1_0xbc[54];
            uint16_t f0xf2_16;
            uint8_t _pad1_0xf4[14];
            uint16_t f0x102_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a764e0_0) == 292, "");

struct s_141a764e0_0;

struct s_141a764e0_0 *sub_141a764e0(struct s_141a764e0_0 *a1);

#ifdef __cplusplus
}
#endif
