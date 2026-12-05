#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1415f4bf0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[44];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[12];
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[16];
            uint64_t f0x68_64;
            uint8_t _pad_0x70[16];
            uint16_t f0x80_16;
            uint8_t _pad_0x82[8];
            uint16_t f0x8a_16;
            uint16_t f0x8c_16;
            uint8_t f0x8e_8;
            uint8_t _pad_0x8f[1];
            uint32_t f0x90_32;
            uint64_t f0x94_64;
            uint32_t f0x9c_32;
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[16];
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
            uint64_t f0xc4_64;
            uint64_t f0xcc_64;
            uint32_t f0xd4_32;
            uint64_t f0xd8_64;
            uint16_t f0xe0_16;
            uint16_t f0xe2_16;
            uint16_t f0xe4_16;
            uint16_t f0xe6_16;
            uint64_t f0xe8_64;
            uint8_t _pad_0xf0[32];
            uint64_t f0x110_64;
            uint16_t f0x118_16;
            uint8_t f0x11a_8;
            uint16_t f0x11b_16;
            uint8_t f0x11d_8;
            uint8_t f0x11e_8;
            uint16_t f0x11f_16;
            uint8_t f0x121_8;
            uint16_t f0x122_16;
            uint32_t f0x124_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint16_t f0x6c_16;
            uint16_t f0x6e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4bf0_0) == 296, "");
struct s_1415f4bf0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4bf0_32) == 32, "");
struct s_1415f4bf0_36 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4bf0_36) == 24, "");
#define s_1415f4bf0_33 class_146628a10
#define s_1415f4bf0_34 class_146628a10
#define s_1415f4bf0_35 class_146628a10

struct s_1415f4bf0_0;

float sub_1415f4bf0(struct s_1415f4bf0_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
