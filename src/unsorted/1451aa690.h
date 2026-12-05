#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451aa6e0_0 s_143391880_0
#define s_1451aa8d0_0 s_143391880_0
#define s_1451aaaf0_0 s_143391880_0
#define s_1451aada0_0 s_143391880_0
#define s_1451ab0a0_0 s_143391880_0
#define s_1451ab0a0_32 s_143391880_1
#define s_1451aa690_32 s_140003730_35
#define s_1451aa6e0_1 s_1451aa690_32
#define s_1451ab0a0_1 s_1451aa690_32
#define s_1451aa6e0_33 s_140003340_34
#define s_1451aa6e0_34 s_140395ba0_33
#define s_1451aada0_32 s_1451aa6e0_35
#define s_1451ab0a0_33 s_1451aa6e0_35
#define s_1451aa6e0_37 s_1400019e0_34
#define s_1451aa6e0_38 s_1400019e0_34
#define s_1451aa8d0_33 s_140003730_35
#define s_1451aa8d0_35 s_1400019e0_34
#define s_1451aaaf0_32 s_140001550_33
#define s_1451aaaf0_33 s_143393640_33
#define s_1451aaaf0_34 s_1400019e0_34
#define s_1451aada0_33 s_1400019e0_34
#define s_1451ab0a0_34 s_140003c30_33
#define s_1451ab0a0_35 s_14018d860_34
#define s_1451ab0a0_36 s_140396510_33
#define s_1451ab0a0_38 s_140655c00_0

struct s_1451aa690_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451aa690_0) == 16, "");
struct s_1451aa6e0_32 {
    uint8_t _pad_0x0[1156];
    union { uint32_t f0x484_32; float f0x484_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451aa6e0_32) == 1160, "");
struct s_1451aa6e0_35 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[152];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[80];
    uint64_t f0x150_64;
    uint16_t f0x158_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451aa6e0_35) == 346, "");
struct s_1451aa6e0_36 {
    uint8_t _pad_0x0[594];
    uint16_t f0x252_16;
    uint16_t f0x254_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451aa6e0_36) == 598, "");
struct s_1451aa8d0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451aa8d0_34) == 32, "");
#define s_1451aa8d0_32 class_14653e240
#define s_1451ab0a0_37 class_146545940

struct s_1451aa690_0;
struct s_143391880_0;
struct s_140003730_35;
struct s_143391880_0;
struct s_143391880_0;
struct s_143391880_0;
struct s_143391880_0;
struct s_140003730_35;

void sub_1451aa690(struct s_1451aa690_0 *a1);
void sub_1451aa6e0(struct s_1451aa6e0_0 *a1, struct s_1451aa6e0_1 *a2);
void sub_1451aa8d0(struct s_1451aa8d0_0 *a1, uint32_t a2);
uint64_t sub_1451aaae0(uint32_t a1);
void sub_1451aaaf0(struct s_1451aaaf0_0 *a1, uint32_t a2);
uint64_t sub_1451aad90(uint32_t a1);
void sub_1451aada0(struct s_1451aada0_0 *a1);
void sub_1451ab0a0(struct s_1451ab0a0_0 *a1, struct s_1451ab0a0_1 *a2);
uint64_t sub_1451ab4a0(uint32_t a1);
uint64_t sub_1451ab4b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
