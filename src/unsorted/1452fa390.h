#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452fa3c0_32 s_1400016d0_33
#define s_1452fb470_32 s_1400016d0_33
#define s_1452fb440_0 s_140406f40_0
#define s_1452fa3c0_0 s_1452fa390_0
#define s_1452fb3c0_0 s_1452fa390_0
#define s_1452fb470_0 s_1452fa390_0
#define s_1452fa3c0_33 s_140001440_32
#define s_1452fa3c0_34 s_14515db60_34
#define s_1452fa3c0_35 s_140003ab0_36
#define s_1452fa3c0_37 s_140003c30_33

struct s_1452fa390_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[12];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[696];
            union { uint32_t f0x2d0_32; float f0x2d0_f32; };
            uint8_t f0x2d4_8;
            uint8_t _pad_0x2d5[3];
            union { uint32_t f0x2d8_32; float f0x2d8_f32; };
            union { uint32_t f0x2dc_32; float f0x2dc_f32; };
            uint8_t _pad_0x2e0[4];
            union { uint32_t f0x2e4_32; float f0x2e4_f32; };
            union { uint32_t f0x2e8_32; float f0x2e8_f32; };
            union { uint32_t f0x2ec_32; float f0x2ec_f32; };
            uint32_t f0x2f0_32;
            uint32_t f0x2f4_32;
            uint64_t f0x2f8_64;
            uint32_t f0x300_32;
            uint32_t f0x304_32;
            uint32_t f0x308_32;
            uint8_t f0x30c_8;
            uint8_t f0x30d_8;
            uint8_t f0x30e_8;
            uint8_t _pad_0x30f[1];
            uint8_t f0x310_8;
            uint8_t f0x311_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[740];
            uint64_t f0x2e4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452fa390_0) == 786, "");
struct s_1452fa3c0_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t f0x1a_8;
            uint8_t f0x1b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[25];
            uint16_t f0x19_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[26];
            uint16_t f0x1a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452fa3c0_36) == 28, "");

struct s_1452fa390_0;
struct s_1452fa390_0;
struct s_1452fa390_0;
struct s_140406f40_0;
struct s_1452fa390_0;

int8_t sub_1452fa390(struct s_1452fa390_0 *a1, uint128_t a2);
void sub_1452fa3c0(struct s_1452fa3c0_0 *a1, uint128_t a2);
float sub_1452fb3c0(struct s_1452fb3c0_0 *a1);
uint64_t sub_1452fb440(struct s_1452fb440_0 *a1);
int32_t sub_1452fb470(struct s_1452fb470_0 *a1);

#ifdef __cplusplus
}
#endif
