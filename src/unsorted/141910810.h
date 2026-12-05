#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141910810_32 s_1400016d0_33
#define s_141910810_34 s_140323c20_32
#define s_141910810_35 s_14022a990_33
#define s_141910810_37 s_140003730_35
#define s_141910810_38 s_140007210_32
#define s_141910960_35 s_141910960_34
#define s_141910960_36 s_141910960_34

struct s_141910810_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141910810_33) == 48, "");
struct s_141910810_36 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[16];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141910810_36) == 116, "");
struct s_141910960_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[303];
    uint8_t f0x137_8;
    uint8_t _pad_0x138[888];
    uint16_t f0x4b0_16;
    uint8_t _pad_0x4b2[318];
    uint64_t f0x5f0_64;
    uint8_t _pad_0x5f8[88];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[296];
    uint64_t f0x780_64;
    uint8_t _pad_0x788[64];
    uint32_t f0x7c8_32;
    uint8_t _pad_0x7cc[4];
    uint64_t f0x7d0_64;
    uint8_t _pad_0x7d8[704];
    uint8_t f0xa98_8;
    uint8_t _pad_0xa99[4];
    uint8_t f0xa9d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141910960_34) == 2718, "");
#define s_141910810_39 class_1463cbb20
#define s_141910960_32 class_1463cbb20
#define s_141910960_33 class_1463cbb20
#define s_141910960_0 class_1466605f0

struct class_1466605f0;

void sub_141910960(struct class_1466605f0 *a1);

#ifdef __cplusplus
}
#endif
