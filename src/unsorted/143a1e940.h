#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a1e940_32 s_143a1dce0_32
#define s_143a1e940_33 s_140008a30_3
#define s_143a1e940_34 s_1416d35a0_36
#define s_143a1e940_35 s_140025f40_2
#define s_143a1e940_36 s_140008a30_3
#define s_143a1e940_37 s_140060340_1

struct s_143a1e940_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t _pad_0x20[12];
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint8_t _pad_0x30[12];
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t _pad_0x40[32];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[16];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            union { uint32_t f0x9c_32; float f0x9c_f32; };
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            uint8_t _pad_0xa8[4];
            union { uint32_t f0xac_32; float f0xac_f32; };
            uint8_t _pad_0xb0[4];
            uint8_t f0xb4_8;
            uint8_t f0xb5_8;
            uint8_t _pad_0xb6[10];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[56];
            uint8_t f0x100_8;
            uint8_t _pad_0x101[11];
            uint32_t f0x10c_32;
            uint8_t f0x110_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[140];
            uint64_t f0x8c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a1e940_0) == 273, "");
struct s_143a1e940_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a1e940_2) == 32, "");

struct s_143a1e940_0;
struct s_143a1e940_2;

uint64_t sub_143a1e940(struct s_143a1e940_0 *a1, void *a2, struct s_143a1e940_2 *a3);

#ifdef __cplusplus
}
#endif
