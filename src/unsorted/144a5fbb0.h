#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a5fbb0_1 s_14000e2a0_36
#define s_144a5fbb0_2 s_140581360_0
#define s_144a5fbb0_32 s_140088aa0_34
#define s_144a5fd60_33 s_140377240_1
#define s_144a5fd60_35 s_140001440_34
#define s_144a5fd60_36 s_140073760_0
#define s_144a5fd60_37 s_14006a8a0_0

struct s_144a5fd60_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint64_t f0x14_64;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint64_t f0x2c_64;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint64_t f0x44_64;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint64_t f0x5c_64;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint64_t f0x74_64;
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            union { uint32_t f0x90_32; float f0x90_f32; };
            uint32_t f0x94_32;
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint8_t f0xb4_8;
            uint8_t f0xb5_8;
            uint8_t f0xb6_8;
            uint8_t _pad_0xb7[1];
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint8_t f0xc0_8;
            uint8_t _pad_0xc1[3];
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[140];
            uint64_t f0x8c_64;
            uint8_t _pad1_0x94[16];
            uint64_t f0xa4_64;
            uint8_t _pad1_0xac[8];
            uint16_t f0xb4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a5fd60_0) == 204, "");
struct s_144a5fd60_32 {
    uint8_t _pad_0x0[21];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[282];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[12];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[32];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[16];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[96];
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[992];
    uint16_t f0x5d0_16;
    uint8_t _pad_0x5d2[6];
    uint16_t f0x5d8_16;
    uint8_t _pad_0x5da[270];
    uint16_t f0x6e8_16;
    uint8_t _pad_0x6ea[6];
    uint32_t f0x6f0_32;
    uint8_t _pad_0x6f4[12];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[992];
    uint32_t f0xae8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a5fd60_32) == 2796, "");
struct s_144a5fd60_34 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[5];
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a5fd60_34) == 27, "");

struct s_14000e2a0_36;
struct s_140581360_0;
struct s_144a5fd60_0;
#define s_144dc7dd0_0 class_1461f7650
struct class_1461f7650;

int8_t sub_144a5fbb0(void *a1, struct s_144a5fbb0_1 *a2, struct s_144a5fbb0_2 *a3, void *a4);
void *sub_144a5fd60(struct s_144a5fd60_0 *a1, struct s_144dc7dd0_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
