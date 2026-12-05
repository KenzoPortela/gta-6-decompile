#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453e1810_1 s_1400016d0_33
#define s_1453e22c0_1 s_1400016d0_33
#define s_1453e2300_1 s_1400016d0_33
#define s_1453e1810_33 s_140d44ff0_0
#define s_1453e1810_34 s_140006c10_32
#define s_1453e1810_36 s_1403454d0_1
#define s_1453e1810_37 s_144216d10_1
#define s_1453e1810_39 s_140ac20f0_44
#define s_1453e2300_33 s_140295a80_34

struct s_1453e1810_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453e1810_32) == 32, "");
struct s_1453e1810_35 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[32];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453e1810_35) == 60, "");
struct s_1453e1810_38 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[16];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453e1810_38) == 128, "");
struct s_1453e2300_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[16];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[216];
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453e2300_32) == 330, "");

struct class_14646d390;
struct class_14646ee70;
struct class_1464711f0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

uint128_t sub_1453e1f00(void *a1, void *a2, void *a3, void *a4, uint8_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
