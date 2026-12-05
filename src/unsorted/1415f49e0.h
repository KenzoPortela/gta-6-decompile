#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415f49e0_32 s_140001550_33

struct s_1415f49e0_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[8];
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[12];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[24];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[49];
    uint8_t f0x11d_8;
    uint8_t _pad_0x11e[1];
    uint8_t f0x11f_8;
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f49e0_0) == 289, "");
struct s_1415f49e0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[52];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[8];
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint64_t f0x5c_64;
            uint8_t _pad_0x64[4];
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            uint32_t f0x7c_32;
            uint8_t f0x80_8;
            uint8_t f0x81_8;
            uint8_t f0x82_8;
            uint8_t f0x83_8;
            uint8_t _pad_0x84[1];
            uint8_t f0x85_8;
            uint8_t f0x86_8;
            uint8_t f0x87_8;
            uint8_t f0x88_8;
            uint8_t f0x89_8;
            uint8_t f0x8a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[114];
            uint16_t f0x82_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f49e0_1) == 139, "");
#define s_1415f49e0_33 class_146628a10

struct s_1415f49e0_0;
struct s_1415f49e0_1;

void sub_1415f49e0(struct s_1415f49e0_0 *a1, struct s_1415f49e0_1 *a2);

#ifdef __cplusplus
}
#endif
