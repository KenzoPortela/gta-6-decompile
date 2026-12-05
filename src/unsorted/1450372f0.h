#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450372f0_32 s_140221bf0_33
#define s_1450374a0_1 s_140221bf0_33
#define s_145037590_0 s_140221bf0_33
#define s_1450376f0_3 s_140221bf0_33
#define s_1450372f0_33 s_140222490_0
#define s_1450374a0_2 s_140a6eb60_34

struct s_145037590_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[484];
    uint64_t f0x1f8_64;
    uint8_t _pad_0x200[8];
    uint64_t f0x208_64;
    uint32_t f0x210_32;
    uint8_t f0x214_8;
    uint8_t f0x215_8;
    uint8_t _pad_0x216[10];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint8_t f0x22c_8;
    uint8_t f0x22d_8;
    uint8_t _pad_0x22e[10];
    uint64_t f0x238_64;
    uint32_t f0x240_32;
    uint8_t f0x244_8;
    uint8_t f0x245_8;
    uint8_t _pad_0x246[10];
    uint64_t f0x250_64;
    uint32_t f0x258_32;
    uint8_t f0x25c_8;
    uint8_t f0x25d_8;
    uint8_t _pad_0x25e[10];
    uint64_t f0x268_64;
    uint32_t f0x270_32;
    uint8_t f0x274_8;
    uint8_t f0x275_8;
    uint8_t _pad_0x276[10];
    uint64_t f0x280_64;
    uint32_t f0x288_32;
    uint8_t f0x28c_8;
    uint8_t f0x28d_8;
    uint8_t _pad_0x28e[10];
    uint64_t f0x298_64;
    uint32_t f0x2a0_32;
    uint8_t f0x2a4_8;
    uint8_t f0x2a5_8;
    uint8_t _pad_0x2a6[6];
    uint32_t f0x2ac_32;
    uint8_t _pad_0x2b0[16];
    uint64_t f0x2c0_64;
    uint32_t f0x2c8_32;
    uint64_t f0x2cc_64;
    uint64_t f0x2d4_64;
    uint32_t f0x2dc_32;
    uint8_t _pad_0x2e0[12];
    uint32_t f0x2ec_32;
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[4];
    uint32_t f0x2f8_32;
    uint8_t _pad_0x2fc[12];
    uint32_t f0x308_32;
    uint32_t f0x30c_32;
    uint8_t _pad_0x310[16];
    uint8_t f0x320_8;
    uint8_t _pad_0x321[43];
    uint16_t f0x34c_16;
    uint8_t _pad_0x34e[1958];
    uint32_t f0xaf4_32;
    uint8_t _pad_0xaf8[68];
    uint8_t f0xb3c_8;
    uint8_t _pad_0xb3d[3];
    union { uint32_t f0xb40_32; float f0xb40_f32; };
    uint32_t f0xb44_32;
    uint8_t _pad_0xb48[28];
    uint32_t f0xb64_32;
    uint8_t _pad_0xb68[76];
    uint32_t f0xbb4_32;
    uint8_t _pad_0xbb8[30];
    uint8_t f0xbd6_8;
    uint8_t _pad_0xbd7[1];
    uint8_t f0xbd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145037590_1) == 3033, "");
#define s_1450372f0_0 class_1461dcb20
#define s_1450374a0_0 class_1461dcb20

struct class_1461dcb20;
struct s_140221bf0_33;
struct s_140a6eb60_34;
struct s_140221bf0_33;
struct s_145037590_1;
struct s_140221bf0_33;

int8_t sub_145037590(struct s_145037590_0 *a1, struct s_145037590_1 *a2);
float sub_145037920(uint32_t a1);

#ifdef __cplusplus
}
#endif
