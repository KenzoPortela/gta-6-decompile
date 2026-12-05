#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1427cbda0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[7];
            uint64_t f0x30_64;
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
            uint64_t f0x48_64;
            uint16_t f0x50_16;
            uint16_t f0x52_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[48];
            uint32_t f0x38_32;
            uint8_t _pad1_0x3c[20];
            uint32_t f0x50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427cbda0_1) == 84, "");

struct s_1427cbda0_1;

void sub_1427cbda0(uint32_t a1, struct s_1427cbda0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
