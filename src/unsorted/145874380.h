#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145874380_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[36];
            uint32_t f0x38_32;
            uint64_t f0x3c_64;
            uint8_t _pad_0x44[16];
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint8_t _pad_0x60[112];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[32];
            uint32_t f0xf4_32;
            uint8_t _pad_0xf8[32];
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[20];
            uint32_t f0x130_32;
            uint8_t _pad_0x134[36];
            uint32_t f0x158_32;
            uint64_t f0x15c_64;
            uint8_t _pad_0x164[16];
            uint32_t f0x174_32;
            uint64_t f0x178_64;
            uint8_t _pad_0x180[112];
            uint32_t f0x1f0_32;
            uint8_t _pad_0x1f4[32];
            uint32_t f0x214_32;
            uint8_t _pad_0x218[32];
            uint32_t f0x238_32;
            uint8_t _pad_0x23c[52];
            uint32_t f0x270_32;
            uint64_t f0x274_64;
            uint8_t _pad_0x27c[4];
            uint32_t f0x280_32;
            uint32_t f0x284_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[635];
            uint32_t f0x27b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145874380_0) == 648, "");

struct s_145874380_0;

struct s_145874380_0 *sub_145874380(struct s_145874380_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
