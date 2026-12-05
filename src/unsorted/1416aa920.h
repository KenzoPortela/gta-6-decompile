#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416aa920_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[16];
            uint16_t f0x2c_16;
            uint8_t _pad_0x2e[50];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[2];
            uint16_t f0x6a_16;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[20];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[2];
            uint16_t f0xaa_16;
            uint8_t _pad_0xac[4];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint64_t f0xb8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[114];
            uint16_t f0x8a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416aa920_0) == 192, "");

struct s_1416aa920_0;

void sub_1416aa920(struct s_1416aa920_0 *a1);

#ifdef __cplusplus
}
#endif
