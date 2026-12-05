#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440fa440_0 s_1400016d0_33
#define s_1440fa440_1 s_1400016d0_33
#define s_1440f9c40_0 s_140341430_0
#define s_1440f9d90_0 s_140341430_0
#define s_1440f9ee0_0 s_140341430_0
#define s_1440f9c40_32 s_1400019e0_34
#define s_1440f9c40_33 s_140001440_34
#define s_1440f9d90_32 s_1400019e0_34
#define s_1440f9d90_33 s_140001440_34
#define s_1440f9ee0_1 s_142d04400_32
#define s_1440f9ee0_32 s_1400019e0_34
#define s_1440f9ee0_33 s_140001440_34
#define s_1440fa030_1 s_1405bff80_32
#define s_1440fa030_32 s_1400019e0_34
#define s_1440fa030_33 s_1400019e0_34
#define s_1440fa030_34 s_140003fc0_0
#define s_1440fa030_37 s_140001440_34
#define s_1440fa030_38 s_1400019e0_34
#define s_1440fa440_32 s_141028b50_32
#define s_1440fa440_33 s_140086830_45
#define s_1440fa440_36 s_14000bb40_32
#define s_140d22bb0_2 s_1404e9720_34
#define s_145072400_1 s_1404e9720_34

struct s_1440f9c40_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f9c40_1) == 24, "");
struct s_1440f9d90_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f9d90_1) == 32, "");
struct s_1440fa440_35 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440fa440_35) == 4232, "");
#define s_1440fa440_34 class_1463e5de0
#define s_1440fa030_35 class_1464eb8b0
#define s_1440fa030_36 class_146628a10
#define s_1440fa530_32 class_146628a10
#define s_1440fa700_32 class_146628a10
#define s_1440fa7c0_32 class_146628a10

struct s_1404e9720_34;
struct s_140d24360_0;
struct s_140341430_0;
struct s_1440f9c40_1;
struct s_140341430_0;
struct s_1440f9d90_1;
struct s_140341430_0;
struct s_142d04400_32;
struct s_1405bff80_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1404e9720_34;
#define s_1454ba4b0_1 class_1464de9c0
struct class_1464de9c0;

uint64_t sub_1440f9c40(struct s_1440f9c40_0 *a1, struct s_1440f9c40_1 *a2, uint8_t a3, uint32_t a4);
uint64_t sub_1440f9d90(struct s_1440f9d90_0 *a1, struct s_1440f9d90_1 *a2, uint8_t a3, uint32_t a4);
uint64_t sub_1440f9ee0(struct s_1440f9ee0_0 *a1, struct s_1440f9ee0_1 *a2, uint8_t a3, uint32_t a4);
void sub_1440fa030(struct s_1440fa440_0 *a1, struct s_1440fa030_1 *a2);
int32_t sub_1440fa440(struct s_1440fa440_0 *a1, struct s_1440fa440_1 *a2);
uint64_t sub_1440fa530(struct s_140d24360_0 *a1, struct s_140d22bb0_2 *a2);
struct s_1454ba4b0_1 *sub_1440fa670(struct s_140d24360_0 *a1, struct s_140d22bb0_2 *a2);
void *sub_1440fa700(struct s_145072400_1 *a1);
uint64_t sub_1440fa7c0(struct s_140d24360_0 *a1, struct s_140d22bb0_2 *a2);

#ifdef __cplusplus
}
#endif
