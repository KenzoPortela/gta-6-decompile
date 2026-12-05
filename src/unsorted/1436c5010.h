#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436c50c0_32 s_1400016d0_33
#define s_1436c50c0_36 s_1400016d0_33
#define s_1436c5310_1 s_1400016d0_33
#define s_1436c5750_0 s_1400016d0_33
#define s_1436c5aa0_2 s_1400016d0_33
#define s_1436c53a0_2 s_1411d2f50_2
#define s_1436c50c0_1 s_141549a90_1
#define s_1436c50c0_33 s_1400b2cf0_36
#define s_1436c50c0_34 s_142842e40_42
#define s_1436c50c0_35 s_140361870_35
#define s_1436c53a0_32 s_140001440_32
#define s_1436c53f0_32 s_140001440_32
#define s_1436c53f0_33 s_1401af390_32
#define s_1436c53f0_35 s_140001440_32
#define s_1436c53f0_37 s_1436c53f0_36
#define s_1436c53f0_38 s_1402cd640_33
#define s_1436c56f0_32 s_1401148f0_33
#define s_1436c56f0_33 s_14006a130_0
#define s_1436c5750_32 s_1408e81b0_32
#define s_1436c5750_33 s_1404b1080_1
#define s_1436c5750_34 s_1400cbc00_35
#define s_1436c5750_36 s_1400ce820_33
#define s_1436c5750_37 s_140003730_35
#define s_1436c5750_38 s_140590360_32
#define s_1436c5750_39 s_140051d40_34
#define s_1436c5750_40 s_1400cbc00_38
#define s_1411d2f50_1 s_1401af510_1
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

struct s_1436c50c0_37 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[10];
    uint8_t f0x3a_8;
    uint8_t _pad_0x3b[125];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[10];
    uint8_t f0xc6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c50c0_37) == 199, "");
struct s_1436c53f0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c53f0_1) == 64, "");
struct s_1436c53f0_34 {
    uint8_t _pad_0x0[12600];
    uint32_t f0x3138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c53f0_34) == 12604, "");
struct s_1436c53f0_36 {
    uint8_t _pad_0x0[1608];
    union { uint32_t f0x648_32; float f0x648_f32; };
    uint8_t _pad_0x64c[60];
    uint64_t f0x688_64;
    uint8_t _pad_0x690[1257];
    uint8_t f0xb79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c53f0_36) == 2938, "");
struct s_1436c5750_35 {
    uint8_t _pad_0x0[3648];
    uint64_t f0xe40_64;
    uint8_t _pad_0xe48[8];
    uint64_t f0xe50_64;
    uint64_t f0xe58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c5750_35) == 3680, "");
struct s_1436c59f0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[1596];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[2040];
    uint8_t f0xe50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c59f0_32) == 3665, "");
#define s_1436c59f0_0 class_14649cf00
#define s_1436c5aa0_0 class_14649cf00

struct class_14649cf00;
struct s_1401af510_1;
struct s_1400beae0_2;
struct s_141549a90_1;
struct s_1400016d0_33;
struct s_1411d2f50_2;
struct s_1436c53f0_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1404e9720_34;

extern const uint8_t g_14649cf00[];

int32_t sub_1436c56f0(uint32_t a1, uint8_t a2);
int32_t sub_1436c5750(struct s_1436c5750_0 *a1, void *a2);
int8_t sub_1436c59f0(struct class_14649cf00 *a1, uint32_t a2, uint8_t a3);
int8_t sub_1436c5aa0(struct class_14649cf00 *a1, uint32_t a2, struct s_1436c5aa0_2 *a3);

#ifdef __cplusplus
}
#endif
