#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456fd180_0 s_1400016d0_33
#define s_1456fd180_1 s_1400016d0_33
#define s_1456fd250_0 s_1400016d0_33
#define s_1456fd250_1 s_1400016d0_33
#define s_1456fce50_0 s_1400f1680_0
#define s_1456fcdb0_0 s_140cb2960_0
#define s_1456fd4f0_0 s_140cb4600_2
#define s_1456fda40_0 s_140cb4600_2
#define s_1456fce10_0 s_140014c60_34
#define s_1456fcf40_32 s_1456fcf40_16
#define s_1456fcfd0_32 s_1401b6170_1
#define s_1456fd080_0 s_1400f0f10_33
#define s_1456fd180_33 s_140003c30_33
#define s_1456fd250_32 s_1405286b0_34
#define s_1456fd4f0_1 s_1400155c0_1
#define s_1456fd6a0_0 s_140003fc0_0
#define s_1456fd880_0 s_140003fc0_0
#define s_140082c90_0 s_1400016d0_33
#define s_140082c90_2 s_1400016d0_33

struct s_1456fcdb0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456fcdb0_32) == 104, "");
struct s_1456fce50_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456fce50_32) == 104, "");
struct s_1456fce50_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456fce50_33) == 104, "");
struct s_1456fcf40_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456fcf40_16) == 72, "");
struct s_1456fcfd0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456fcfd0_1) == 36, "");
struct s_1456fd040_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456fd040_0) == 41, "");
struct s_1456fd0d0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[5];
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456fd0d0_0) == 42, "");
struct s_1456fd180_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456fd180_2) == 24, "");
struct s_1456fd180_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456fd180_32) == 16, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140cb2960_0;
struct s_140014c60_34;
struct s_1400f1680_0;
struct s_1456fcfd0_1;
struct s_1456fd040_0;
struct s_1400f0f10_33;
struct s_1456fd0d0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1456fd180_2;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140cb4600_2;
struct s_1400155c0_1;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140cb4600_2;

extern uint32_t g_149dc55c0;

void sub_1456fcd10(struct s_1456fd4f0_0 *a1, uint32_t a2, void *a3);
void sub_1456fcdb0(struct s_1456fcdb0_0 *a1, uint64_t a2);
void sub_1456fce10(struct s_1456fce10_0 *a1);
void *sub_1456fce50(struct s_1456fce50_0 *a1, void *a2);
void sub_1456fcf40(struct s_1456fce50_0 *a1, void *a2, void *a3, uint32_t a4);
void sub_1456fcfd0(uint128_t a1, struct s_1456fcfd0_1 *a2);
int64_t sub_1456fcff0(float a1, uint32_t a2, uint32_t a3);
float sub_1456fd010(uint8_t a1);
void sub_1456fd040(struct s_1456fd040_0 *a1);
void sub_1456fd080(struct s_1456fd080_0 *a1);
int8_t sub_1456fd090(struct s_140082c90_0 *a1, struct s_140082c90_2 *a2, float a3);
void sub_1456fd0d0(struct s_1456fd0d0_0 *a1, uint8_t a2, uint128_t a3);
int32_t sub_1456fd180(struct s_1456fd180_0 *a1, struct s_1456fd180_1 *a2, struct s_1456fd180_2 *a3, uint128_t a4, uint8_t a5);
int32_t sub_1456fd250(struct s_1456fd250_0 *a1, struct s_1456fd250_1 *a2, uint32_t a3);
void sub_1456fd4f0(struct s_1456fd4f0_0 *a1, struct s_1456fd4f0_1 *a2, void *a3);
void sub_1456fd6a0(struct s_1456fd6a0_0 *a1, uint32_t a2);
void sub_1456fd880(struct s_1456fd880_0 *a1);
void sub_1456fda40(struct s_1456fda40_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
