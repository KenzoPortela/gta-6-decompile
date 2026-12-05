#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143aa4140_2 s_1400016d0_33
#define s_143aa1910_0 s_140302130_0
#define s_143aa1b50_0 s_140302130_0
#define s_143aa2f70_32 s_14045dcd0_32
#define s_143aa31f0_33 s_14045dcd0_32
#define s_143aa3820_32 s_14045dcd0_32
#define s_143aa38c0_32 s_14045dcd0_32
#define s_143aa3980_32 s_14045dcd0_32
#define s_143aa3b80_32 s_14045dcd0_32
#define s_143aa4740_35 s_14045dcd0_32
#define s_143aa1d50_0 s_14098c0e0_0
#define s_143aa1ce0_0 s_141066200_0
#define s_143aa1eb0_0 s_141066200_0
#define s_143aa1fe0_0 s_141066200_0
#define s_143aa2180_0 s_141066200_0
#define s_143aa2a30_0 s_141cf29c0_0
#define s_143aa2a40_0 s_142073fd0_32
#define s_143aa1910_32 s_140302130_32
#define s_143aa1b50_32 s_14020b580_0
#define s_143aa1d50_32 s_140becc00_33
#define s_143aa1f20_0 s_1400f9e50_32
#define s_143aa1fe0_32 s_14020a340_34
#define s_143aa2180_32 s_14098c0e0_32
#define s_143aa2290_0 s_1400ea7f0_43
#define s_143aa2290_32 s_140014c60_34
#define s_143aa2420_32 s_143a94310_1
#define s_143aa2960_0 s_1400601e0_33
#define s_143aa2a40_32 s_1412da9b0_32
#define s_143aa2d50_32 s_140001550_32
#define s_143aa2d50_33 s_140003fc0_33
#define s_143aa2d50_34 s_140003a10_33
#define s_143aa2d50_35 s_140003a10_33
#define s_143aa31f0_32 s_1409fca80_32
#define s_143aa31f0_34 s_14001b020_1
#define s_143aa3c10_0 s_140003fc0_0
#define s_143aa3c10_1 s_1400155c0_1
#define s_143aa4140_0 s_1413a1940_33
#define s_143aa42d0_32 s_1400682f0_33
#define s_143aa45d0_32 s_140040120_33
#define s_143aa45d0_33 s_140040120_33
#define s_143aa4740_34 s_1409fca80_32
#define s_143aa4740_36 s_141150770_45
#define s_143aa4740_37 s_140001440_34
#define s_14098c0e0_0 s_1400f9e50_32
#define s_144079490_0 s_1400f2190_33

struct s_143aa2bb0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[10207];
    uint32_t f0x2800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa2bb0_0) == 10244, "");
struct s_143aa2bb0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[10207];
    uint32_t f0x2800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa2bb0_1) == 10244, "");
struct s_143aa4030_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa4030_0) == 42, "");
struct s_143aa4030_2 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[52];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[59];
    uint8_t f0x83_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa4030_2) == 132, "");
struct s_143aa42d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[117280];
    uint8_t f0x1ca60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa42d0_0) == 117345, "");
struct s_143aa4740_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[1404];
            uint8_t f0x588_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa4740_32) == 1417, "");
struct s_143aa4740_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa4740_33) == 16, "");
#define s_143aa4140_32 class_1463e5de0
#define s_143aa2cf0_0 class_146527878
#define s_143aa2f70_0 class_146527878
#define s_143aa31f0_0 class_146527878
#define s_143aa3820_0 class_146527878
#define s_143aa38c0_0 class_146527878
#define s_143aa3980_0 class_146527878
#define s_143aa3b80_0 class_146527878
#define s_143aa45d0_0 class_146527878
#define s_143aa4740_0 class_146527878

struct class_146527878;
struct s_1401f5e20_0;
struct s_140302130_0;
struct s_140302130_0;
struct s_140302130_0;
struct s_141066200_0;
struct s_1400f9e50_32;
struct s_141066200_0;
struct s_1400f9e50_32;
struct s_141066200_0;
struct s_141066200_0;
struct s_1400ea7f0_43;
struct s_1400601e0_33;
struct s_141cf29c0_0;
struct s_142073fd0_32;
struct s_143aa2bb0_0;
struct s_143aa2bb0_1;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_143aa4030_0;
struct s_143aa4030_2;
struct s_1413a1940_33;
struct s_1400016d0_33;
struct s_1400f2190_33;

extern const uint8_t g_146527878[];
extern const uint8_t g_146528548[];
extern uint8_t g_14924d5c0[];
extern uint8_t g_14924d5d0[];
extern uint8_t g_14924d710[];
extern uint32_t g_14924f450;

uint64_t sub_143aa1870(uint128_t a1, uint128_t a2);
int32_t sub_143aa18a0(uint16_t a1, uint16_t a2, void *a3);
int32_t sub_143aa1910(struct s_143aa1910_0 *a1, uint32_t a2, void *a3);
int8_t class_146526e00__vf1(uint64_t a1, uint32_t a2);
void *class_146526e00__vf2(uint64_t a1, void *a2);
void sub_143aa1b10(struct s_1401f5e20_0 *a1);
float sub_143aa1b20(struct s_140302130_0 *a1);
uint128_t sub_143aa1b50(struct s_143aa1b50_0 *a1, uint8_t a2);
int32_t sub_143aa1cc0(uint8_t a1);
void sub_143aa1ce0(struct s_143aa1ce0_0 *a1);
void sub_143aa1d50(struct s_143aa1d50_0 *a1);
void sub_143aa1eb0(struct s_143aa1eb0_0 *a1);
int32_t sub_143aa1f20(struct s_143aa1f20_0 *a1);
uint64_t sub_143aa1fe0(struct s_143aa1fe0_0 *a1, uint32_t a2);
uint64_t sub_143aa2180(struct s_143aa2180_0 *a1, uint32_t a2);
uint64_t sub_143aa2290(struct s_143aa2290_0 *a1, uint32_t a2);
void sub_143aa2960(struct s_143aa2960_0 *a1);
int32_t sub_143aa2a30(struct s_143aa2a30_0 *a1);
void sub_143aa2a40(struct s_143aa2a40_0 *a1);
void sub_143aa2b40(uint32_t a1);
void sub_143aa2b70(struct s_144079490_0 *a1, void *a2, void *a3);
struct s_143aa2bb0_0 *sub_143aa2bb0(struct s_143aa2bb0_0 *a1, struct s_143aa2bb0_1 *a2);
void sub_143aa2d50(void *a1);
void sub_143aa2f20(void);
uint64_t sub_143aa3870(uint16_t a1, void *a2, int32_t a3);
uint64_t sub_143aa3930(void *a1, uint16_t a2, int32_t a3);
uint64_t sub_143aa3c10(struct s_143aa3c10_0 *a1, struct s_143aa3c10_1 *a2, void *a3);
int32_t sub_143aa4030(struct s_143aa4030_0 *a1, struct s_143aa4140_2 *a2, struct s_143aa4030_2 *a3, void *a4);
void *sub_143aa4140(struct s_143aa4140_0 *a1, uint16_t a2, struct s_143aa4140_2 *a3);

#ifdef __cplusplus
}
#endif
