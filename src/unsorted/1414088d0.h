#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414088d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[2];
            uint16_t f0x3a_16;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[2];
            uint16_t f0x4a_16;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[2];
            uint16_t f0x5a_16;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[2];
            uint16_t f0x6a_16;
            uint8_t _pad_0x6c[12];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[2];
            uint16_t f0x82_16;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[2];
            uint16_t f0xa2_16;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[2];
            uint16_t f0xb2_16;
            uint8_t _pad_0xb4[12];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[2];
            uint16_t f0xca_16;
            uint8_t _pad_0xcc[12];
            uint64_t f0xd8_64;
            uint8_t _pad_0xe0[2];
            uint16_t f0xe2_16;
            uint8_t _pad_0xe4[4];
            uint64_t f0xe8_64;
            uint8_t _pad_0xf0[2];
            uint16_t f0xf2_16;
            uint8_t _pad_0xf4[4];
            uint64_t f0xf8_64;
            uint8_t _pad_0x100[2];
            uint16_t f0x102_16;
            uint8_t _pad_0x104[4];
            uint64_t f0x108_64;
            uint8_t _pad_0x110[2];
            uint16_t f0x112_16;
            uint8_t _pad_0x114[4];
            uint64_t f0x118_64;
            uint8_t _pad_0x120[2];
            uint16_t f0x122_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[146];
            uint16_t f0x92_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414088d0_0) == 292, "");

struct s_1414088d0_0;

void sub_1414088d0(struct s_1414088d0_0 *a1);

#ifdef __cplusplus
}
#endif
