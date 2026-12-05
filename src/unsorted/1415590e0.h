#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1415590e0_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[38];
    uint16_t f0x9e_16;
    uint16_t f0xa0_16;
    uint16_t f0xa2_16;
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415590e0_0) == 166, "");
struct s_1415590e0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[8];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[4];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[8];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            union { uint32_t f0x40_32; float f0x40_f32; };
            uint64_t f0x44_64;
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint8_t _pad_0x50[2];
            uint16_t f0x52_16;
            uint8_t _pad_0x54[8];
            uint64_t f0x5c_64;
            uint16_t f0x64_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
            uint8_t _pad1_0x64[1];
            uint8_t f0x65_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415590e0_32) == 102, "");

struct s_1415590e0_0;

extern const v256_t g_146162ae0;

void *sub_1415590e0(struct s_1415590e0_0 *a1);

#ifdef __cplusplus
}
#endif
